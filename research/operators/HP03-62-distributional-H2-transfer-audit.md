# HP-03.62.72 — Audit of the distribution-to-`H2` transfer

Date: 2026-12-01. Status: independent manual audit of the functional-analytic
step in HP-03.62.69, under its stated assumptions.

## Claim audited

Assume `q in S'(R)` is supported in `[0,infinity)` and its `Fourier_pi`
transform is an ordinary continuous function `R(t)` with a global polynomial
bound. If `R(t)=O(exp(-a*t))` for `t>=1`, then `q=0`.

## Independent derivation

Choose an integer `M>N+1/2`, where `N` is a polynomial growth exponent, and
put

    k_M(v)=1_(v>=0) v^(M-1)e^(-v)/Gamma(M).

Direct integration yields

    Fourier_pi(k_M)(t)
      = Gamma(M)^(-1) integral_0^infinity v^(M-1)e^(-(1+i*pi*t)v)dv
      = (1+i*pi*t)^(-M).

This multiplier is smooth, has bounded derivatives of all orders, and never
vanishes on the real axis. Since both distribution supports lie in
`[0,infinity)`, addition is proper on their product: the inverse image of a
compact set under `(v,s) -> v+s`, restricted to the supports, is compact.
Thus `q*k_M` exists as a distribution, is supported in the same half-line,
and is tempered. The distributional convolution theorem gives

    Fourier_pi(q*k_M)=R(t)(1+i*pi*t)^(-M)=:S(t).

For `t<=-1`, `|S(t)|=O(|t|^(N-M))`; for `t>=1`, it is bounded by an
exponential times a polynomial. Hence `S in L2(R)`. Plancherel implies
`q*k_M` is an `L2` function. If it were zero, its Fourier transform `S`
would be zero; because the rational multiplier is nowhere zero, this would
force `R=0` as a distribution and therefore `q=0`. Thus nonzero `q` gives a
nonzero half-line-supported `L2` function.

For the transform convention `exp(-i*pi*t*v)`, its Fourier-Laplace transform
is holomorphic in the lower half-plane and has uniformly bounded horizontal
`L2` norms:

    || Fourier_pi(e^(pi*y*v)(q*k_M)(v)) ||_2
      <= ||q*k_M||_2,  y<0.

The half-line Paley-Wiener theorem therefore places the analytic extension in
`H2(C_-)`. A nonzero Hardy `H2` function has
`integral log|S(t)|/(1+t^2) dt > -infinity`; this follows by conformally
mapping to the disk and applying Jensen's formula. But the assumed
positive-ray exponential bound makes this integral `-infinity`, since
`log|S(t)| <= -a*t+O(log t)` for `t>=1`. Contradiction.

## Audit result and limits

No sign, support, multiplier, or integrability defect was found in .69's
abstract lemma. Its assumptions are material: a singular distributional
Fourier transform cannot be treated as the function `R(t)` above, and the
theta application still needs its separate absolute dilation inversion and
distributional integration-by-parts hypotheses. The `q=0` exception for
tempered original carriers is handled only by .70.

The half-plane Paley-Wiener correspondence is consistent with Carlsson and
Wittsten, *A note on holomorphic functions and the Fourier-Laplace transform*,
Math. Scand. 120 (2017), Theorem 3.7,
[DOI](https://doi.org/10.7146/math.scand.a-25612). No novelty claim, Lean
verification, or independent human review is made.
