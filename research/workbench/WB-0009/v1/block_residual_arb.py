"""Two-vector Arb instance for the B3-205 block residual theorem.

The existing B3-164 evaluator selects finite Ritz vectors from midpoint data
and rigorously recomputes its scalar residual. This wrapper reuses its
audited spline/Weil routines, fixes the two largest positive Ritz vectors as
decimal inputs, orthonormalizes their span with the Arb-enclosed exact Gram,
and evaluates the primitive second-moment matrix by Hermitian polarization.
"""
import runpy
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
source = ROOT / "research/workbench/WB-0009/v1/residual_localization_arb.py"
sys.argv = [str(source), "2", "100"]
ns = runpy.run_path(str(source))

arb, acb, mp = ns["arb"], ns["acb"], ns["mp"]
G, B = ns["G"], ns["B"]
d = ns["d"]
evals, evecs = ns["evals"], ns["evecs"]
W = ns["W"]
primitive_cells = ns["primitive_cells"]
autocorrelation = ns["autocorrelation"]
M, N = ns["M"], ns["N"]
ctx = ns["ctx"]

positive = sorted(
    (j for j in range(len(evals)) if mp.re(evals[j]) > mp.mpf("1e-8")),
    key=lambda j: mp.re(evals[j]), reverse=True,
)
if len(positive) < 2:
    raise ArithmeticError(f"expected two positive finite Ritz values, got {len(positive)}")

def fixed_vector(j):
    raw = [evecs[i, j] for i in range(d)]
    scale = max(abs(z) for z in raw)
    return [
        acb(mp.nstr(mp.re(z / scale), 50), mp.nstr(mp.im(z / scale), 50))
        for z in raw
    ]

def inner(A, x, y):
    return sum(
        (
            x[i].conjugate()
            * (A[i][j] if isinstance(A, list) else A[i, j])
            * y[j]
            for i in range(d)
            for j in range(d)
        ),
        acb(0),
    )

# The finite compressed operator is i G^{-1}B in this real spline basis.
H = [[acb(0, B[i, j]) for j in range(d)] for i in range(d)]
z1, z2 = fixed_vector(positive[0]), fixed_vector(positive[1])
n1sq = inner(G, z1, z1).real
if n1sq.lower() <= 0:
    raise ArithmeticError(f"first candidate has uncertified positive norm: {n1sq}")
v1 = [z / n1sq.sqrt() for z in z1]
beta = inner(G, v1, z2)
w2 = [z2[i] - v1[i] * beta for i in range(d)]
n2sq = inner(G, w2, w2).real
if n2sq.lower() <= 0:
    raise ArithmeticError(f"second Gram-Schmidt norm is not positive: {n2sq}")
v2 = [z / n2sq.sqrt() for z in w2]
V = [v1, v2]
g11_check = inner(G, v1, v1) - 1
g22_check = inner(G, v2, v2) - 1
g12_check = inner(G, v1, v2)
if not g11_check.contains(0) or not g22_check.contains(0) or not g12_check.contains(0):
    raise ArithmeticError(
        f"Arb Gram-Schmidt enclosure failed identity checks: {g11_check}, {g12_check}, {g22_check}"
    )

A11, A12 = inner(H, v1, v1), inner(H, v1, v2)
A22 = inner(H, v2, v2)
if not A11.imag.contains(0) or not A22.imag.contains(0):
    raise ArithmeticError(f"Ritz matrix diagonal failed Hermitian check: {A11}, {A22}")
a11, a22 = A11.real, A22.real
disc2 = (a11 - a22) ** 2 + 4 * (A12.real ** 2 + A12.imag ** 2)
if disc2.lower() <= 0:
    raise ArithmeticError(f"two-dimensional Ritz discriminant not positive: {disc2}")
disc = disc2.sqrt()
lambda_lo, lambda_hi = (a11 + a22 - disc) / 2, (a11 + a22 + disc) / 2

def primitive_form(v):
    qr = primitive_cells([z.real for z in v])
    qi = primitive_cells([z.imag for z in v])
    return (
        W(autocorrelation(qr), -2 * M, 2 * M)
        + W(autocorrelation(qi), -2 * M, 2 * M)
    )

q1 = primitive_form(v1)
q2 = primitive_form(v2)
qplus = primitive_form([v1[i] + v2[i] for i in range(d)])
qiplus = primitive_form([v1[i] + acb(0, 1) * v2[i] for i in range(d)])
m12_re = (qplus - q1 - q2) / 2
m12_im = -(qiplus - q1 - q2) / 2

# Trace of V^* C^2 V - A^2, using the Hermitian 2x2 polarization identity.
res2 = q1 + q2 - a11 ** 2 - a22 ** 2 - 2 * (A12.real ** 2 + A12.imag ** 2)
if res2.upper() <= 0:
    raise ArithmeticError(f"computed block residual square is nonpositive: {res2}")

# A fixed rational reciprocal band avoids zero and contains the selected
# Ritz spectrum only if the Arb enclosures prove the strict inclusion.
band_lo, band_hi = arb(1) / 40, arb(1) / 10
buffer_candidates = [
    (lambda_lo.lower() - band_lo.upper()).lower(),
    (band_hi.lower() - lambda_hi.upper()).lower(),
]
buffer = min(buffer_candidates)
print("candidate_ritz_values", mp.nstr(mp.re(evals[positive[0]]), 40), mp.nstr(mp.re(evals[positive[1]]), 40))
print("ritz_lambda_low", lambda_lo.str(40, radius=True))
print("ritz_lambda_high", lambda_hi.str(40, radius=True))
print("block_residual_squared", res2.str(40, radius=True))
print("target_reciprocal_band=[1/40,1/10]")
print("candidate_buffer", buffer.str(40, radius=True))
if buffer.lower() <= 0:
    raise ArithmeticError(
        f"Ritz interval not inside [1/40,1/10]: [{lambda_lo}, {lambda_hi}]"
    )
if res2.upper() >= (buffer.lower() ** 2):
    raise ArithmeticError(
        f"block residual does not beat squared band buffer: residual^2={res2}, buffer={buffer}"
    )

print("block_dimension=2")
print("gram_norm1_squared", n1sq.str(30, radius=True))
print("gram_schmidt_norm2_squared", n2sq.str(30, radius=True))
print("primitive_m11", q1.str(40, radius=True))
print("primitive_m22", q2.str(40, radius=True))
print("primitive_m12", acb(m12_re, m12_im).str(40, radius=True))
print("block_residual_upper", res2.upper().sqrt().str(40, radius=True))
print("target_reciprocal_band=[1/40,1/10]")
print("certified_buffer", buffer.str(40, radius=True))
print("buffer_squared", (buffer.lower() ** 2).str(40, radius=True))
print("rank_lower_bound=2 if RH and Suzuki global spectral correspondence hold")
print("inputs=finite arithmetic Gram and primitive-form evaluations only; no zero ordinates or zero counter")
