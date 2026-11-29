"""Independent mpmath replay of the N=2 primitive Weil norm.

The fixed trial vector is read from the archived Arb runner output. Primitive
correlations are integrated cell-by-cell with exact Fraction arithmetic at
rational shifts, then interpolated exactly on each mesh cell. The published
Weil explicit-formula expression is evaluated directly by mpmath quadrature.
This is a numerical cross-check, not an interval certificate.
"""
import re
import sys
from fractions import Fraction as F

import mpmath as mp
from sympy import primerange


def read_vectors(path):
    lines = open(path, encoding="utf-8").read().splitlines()
    out = {}
    for name in ("trial_real", "trial_imag"):
        line = next(s for s in lines if s.startswith(name + " "))
        out[name] = [F(re.search(r"\[([^ ]+) \+/-", token).group(1))
                     for token in line[len(name) + 1:].split("] ")]
    return out


def add(a, b):
    c = [F(0)] * max(len(a), len(b))
    for i, x in enumerate(a):
        c[i] += x
    for i, x in enumerate(b):
        c[i] += x
    return c


def mul(a, b):
    c = [F(0)] * (len(a) + len(b) - 1)
    for i, x in enumerate(a):
        for j, y in enumerate(b):
            c[i + j] += x * y
    return c


def shift(c, s):
    """Return coefficients of c(z+s), using exact binomial expansion."""
    from math import comb
    out = [F(0)] * len(c)
    for j, x in enumerate(c):
        for i in range(j + 1):
            out[i] += x * comb(j, i) * s ** (j - i)
    return out


def integ(c, a, b):
    return sum(x * (b ** (j + 1) - a ** (j + 1)) / (j + 1)
               for j, x in enumerate(c))


def primitive_cells(coeffs, N):
    h = F(1, 2**N)
    M = N * 2**N
    indices = [j for j in range(-M + 1, M) if j]
    vals = dict(zip(indices, coeffs))
    nodes = {k: vals.get(k, F(0)) for k in range(-M, M + 1)}
    nodes[0] = -sum(coeffs)
    cells, running = {}, F(0)
    for k in range(-M, M):
        left, right = nodes[k], nodes[k + 1]
        cells[k] = [running, left, (right - left) / (2 * h)]
        running += h * (left + right) / 2
    assert running == 0
    return h, cells


def correlation_at(cells, h, x):
    """Exact integral q(t)q(t-x) dt, splitting every cell intersection."""
    total = F(0)
    for i, qi in cells.items():
        il, ir = i * h, (i + 1) * h
        for j, qj in cells.items():
            jl, jr = j * h + x, (j + 1) * h + x
            left, right = max(il, jl), min(ir, jr)
            if left >= right:
                continue
            a = shift(qi, left - il)
            b = shift(qj, left - x - j * h)
            total += integ(mul(a, b), F(0), right - left)
    return total


def interpolate(samples, xs):
    """Exact Lagrange interpolation, coefficients in increasing powers."""
    out = [F(0)] * len(samples)
    for i, (xi, yi) in enumerate(zip(xs, samples)):
        basis = [F(1)]
        denom = F(1)
        for j, xj in enumerate(xs):
            if j == i:
                continue
            basis = mul(basis, [-xj, F(1)])
            denom *= xi - xj
        for k, c in enumerate(basis):
            out[k] += yi * c / denom
    return out


def build_correlation(cells, h, N):
    polys = {}
    mesh_cells = 2 * N * 2**N
    for ell in range(-mesh_cells, mesh_cells):
        xs = [F(r + 1, 7) * h for r in range(6)]
        vals = [correlation_at(cells, h, ell * h + x) for x in xs]
        polys[ell] = interpolate(vals, xs)
        # Degree five follows from integrating two quadratic pieces.
        check = F(1, 2) * h
        assert sum(c * check**i for i, c in enumerate(polys[ell])) == \
            correlation_at(cells, h, ell * h + check)
    return polys


def eval_poly(c, x):
    ans = mp.mpf("0")
    for a in reversed(c):
        ans = ans * x + mp.mpf(a.numerator) / a.denominator
    return ans


def weil_norm(polys, hrat, N):
    h = mp.mpf(hrat.numerator) / hrat.denominator
    mesh_cells = 2 * N * 2**N
    def phi(x):
        if x <= -2 * N or x >= 2 * N:
            return mp.mpf("0")
        ell = int(mp.floor(x / h))
        return eval_poly(polys[ell], x - ell * h)

    p0 = eval_poly(polys[0], mp.mpf("0"))
    total = mp.mpf("0")
    for ell in range(-mesh_cells, mesh_cells):
        a, b = ell * h, (ell + 1) * h
        total += mp.quad(lambda x: phi(x) * (mp.exp(x / 2) + mp.exp(-x / 2)), [a, b])
    total -= (mp.log(mp.pi) + mp.euler) * p0

    def exprel(z):
        return mp.expm1(z) / z if z else mp.mpf("1")

    def psi1(x):
        # The correlation is even, so phi(x)+phi(-x)=2 phi(x).
        p = polys[0]
        return 2 * sum(p[j] * x**(j - 1) for j in range(1, len(p)))

    def arch0(x):
        return mp.exp(-x / 2) * (-3 * p0 * exprel(-3 * x / 2) - psi1(x)) / (2 * exprel(-2 * x))

    total += mp.quad(arch0, [0, h])
    for ell in range(1, mesh_cells):
        a, b = ell * h, (ell + 1) * h
        total += mp.quad(lambda x: -mp.exp(-x / 2) * (phi(x) + phi(-x)) /
                         (1 - mp.exp(-2 * x)), [a, b])
    total -= p0 * mp.log(1 - mp.exp(-2 * h))

    # Prime powers n<exp(2N), grouped by their unique prime base.
    for p in primerange(2, int(mp.floor(mp.exp(2 * N))) + 1):
        n = p
        while mp.log(n) < 2 * N:
            L = mp.log(n)
            total -= mp.log(p) / mp.sqrt(n) * (phi(L) + phi(-L))
            n *= p
    return total


def main():
    path = sys.argv[1]
    mp.mp.dps = int(sys.argv[2]) if len(sys.argv) > 2 else 60
    vectors = read_vectors(path)
    results = []
    N = 2
    for name in ("trial_real", "trial_imag"):
        h, cells = primitive_cells(vectors[name], N)
        polynomials = build_correlation(cells, h, N)
        results.append(weil_norm(polynomials, h, N))
    answer = sum(results)
    print(f"independent_primitive_norm={mp.nstr(answer, 55)}")
    print("method=Fraction cell-overlap correlation; direct source-formula quadrature")
    print("status=high-precision numerical cross-check; not an interval certificate")


if __name__ == "__main__":
    main()
