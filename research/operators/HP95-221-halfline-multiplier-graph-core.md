# HP-95.221 — A graph-core theorem for sub-first-order Fourier multipliers

Date: 2026-12-05. Status: exact graph-core theorem for multipliers of order
at most one, applied to the zeta multiplier; no exact paired-range
conclusion beyond closure of images.

## Theorem

Let `m:R->C` be measurable and satisfy, for some `0<=s<=1`,

    |m(tau)| <= C(1+|tau|)^s.

Define

    X_m = {f in L2(0,infinity): m Fourier(f) in L2(R)},

where functions are extended by zero to `(-infinity,0)` and
`Fourier(f)(tau)=integral f(x)exp(-i tau x)dx`. Equip `X_m` with graph norm

    ||f||_(X_m) = ||f||_2 + ||m Fourier(f)||_2.

Then `H0^1(0,infinity)` is dense in `X_m` in this graph norm. In particular,
this holds for `m=Z`, `Z(tau)=zeta(1/2+i tau)`, using the critical-line
convexity bound with `s=3/8`.

## Proof

First, the growth hypothesis and Plancherel imply
`H0^1(0,infinity) subset X_m`, because the Sobolev derivative controls
`(1+|tau|) Fourier(f)` in `L2`.

Now take any `f in X_m`. Choose a nonnegative
`rho in C_c^infinity(-1,1)` with integral one. Set
`epsilon_n=1/n`, `delta_n=1/n^2` for `n>=2`, and

    f_n = rho_(delta_n) * f(.-epsilon_n),
    rho_delta(x)=delta^(-1)rho(x/delta).

The right translate is supported in `[epsilon_n,infinity)` and convolution
widens support by at most `delta_n`, so `f_n` vanishes below
`epsilon_n-delta_n>0`. Convolution with the smooth compactly supported
kernel makes `f_n` an `H1(R)` function; hence its restriction belongs to
`H0^1(0,infinity)`.

Its Fourier transform is

    Fourier(f_n)(tau)
      = exp(-i tau epsilon_n) Fourier(rho)(delta_n tau) Fourier(f)(tau).

The two scalar factors have modulus at most one and converge pointwise to
one. Dominated convergence with `|Fourier(f)|^2` gives convergence in
`L2`; dominated convergence with `|m Fourier(f)|^2` gives convergence of
the multiplier terms. Thus `||f_n-f||_(X_m) -> 0`.

## Consequence for the paired map

For `m=Z`, HP-95.220's graph-domain map `Atilde_L` is bounded on `X_Z`.
Therefore

    closure(Ran(A_L)) = closure(Ran(Atilde_L)),

where `A_L` is its restriction to `H0^1`. HP-95.219's approximate
solvability result is the special case `f=v0`. This equality concerns
closures only; it gives no closed-range property and no exact preimage.
In particular it does not decide whether
`ker(Atilde_L) intersect (v0+H0^1)` is nonempty.

The proof is a direct support-preserving graph approximation. It is not
Lean-checked or independently human-reviewed, and no novelty claim is made.
No operator, spectral correspondence, or RH implication follows.

**Next:** use the core theorem to study the homogeneous kernel and the exact
affine intersection, without confusing graph-core density with density inside
the kernel.
