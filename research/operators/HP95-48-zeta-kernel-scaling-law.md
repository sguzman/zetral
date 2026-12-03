# HP-95.48 — Distributional scaling law for the zeta-weight kernel

Date: 2026-12-02. Status: rigorous weak-distribution asymptotic from the
classical second moment; no source-density or unique-continuation conclusion.

## Question

What local singular information follows rigorously for

    K = F^(-1)m,   m(t)=|zeta(1/2+i t)|^2,

the convolution kernel in the HP-95 dual separator equation?

Use `Ff(t)=integral f(x)e^(-itx)dx` and inverse factor `1/(2 pi)`. Since
`m` is even and has polynomial growth, it defines a tempered distribution
and so does `K`.

## Theorem (renormalized dilation limit)

As `epsilon` decreases to zero, in the strong topology of tempered
distributions,

    epsilon K(epsilon .) - log(1/epsilon) delta_0
       -> F^(-1)[ log(|t|/(2 pi)) + 2 gamma ],                 (1)

where `gamma` is Euler's constant. Equivalently, for every Schwartz
function `psi`,

    integral_R m(t/epsilon) psi(t) dt
      = log(1/epsilon) integral_R psi(t) dt
        + integral_R (log(|t|/(2 pi))+2 gamma) psi(t) dt + o_psi(1).

The logarithm is locally integrable at zero, so the right side is a
well-defined tempered distribution.

More quantitatively, fix any `theta<1` for which `E(T)=O(T^theta)` and
define

    R_epsilon = epsilon K(epsilon .) - log(1/epsilon)delta_0
                  - F^(-1)[log(|t|/(2 pi))+2 gamma].

Then for `0<epsilon<1`,

    |<R_epsilon,psi>|
       <= C_theta (epsilon^(1-theta)+epsilon^2)
          sup_x (1+|x|)^3 |psi'(x)|.                         (2)

In particular (2) is uniform on every bounded subset of `S` and proves
strong-dual convergence.

## Proof

The classical mean-square formula is

    M(T):=integral_0^T m(t)dt
      = T(log(T/(2 pi))+2 gamma-1)+E(T),

with `E(T)=O(T^theta)` for some `theta<1`. This error exponent is
unconditional; the proof uses only `theta<1`.

For `psi in S`, only its even part contributes. Write
`psi_e(t)=(psi(t)+psi(-t))/2`. Stieltjes integration by parts gives

    integral_R m(t/epsilon)psi(t)dt
      = 2 integral_0^infinity psi_e(epsilon t)dM(t)
      = -2 integral_0^infinity M(u/epsilon)psi_e'(u)du.

Insert the displayed main term for `M`. The logarithmic contribution is
`log(1/epsilon) integral_R psi`. Integrating the remaining
`u log(u/(2 pi))` term by parts contributes
`integral_R log(|u|/(2 pi)) psi(u)du`; the linear constant
`2 gamma-1` contributes `(2 gamma-1) integral_R psi`, and the extra `+1`
from differentiating `u log u` contributes one more `integral_R psi`.
Together these give the constant `2 gamma` in (1).

The error term is `-2 epsilon integral E(u/epsilon)psi_e'(u)du`. On
`u>=epsilon`, its absolute value is
`O(epsilon^(1-theta) integral_0^infinity u^theta|psi_e'(u)|du)`. On
`0<u<epsilon`, the defining expression for `E(T)` gives
`E(T)=O(T(1+|log T|))`, so this part is `O(epsilon^2 sup|psi'|)`.
Since `theta<1`, both integrals are bounded by the seminorm in (2).
Schwartz decay also validates the integrations and boundary terms. Since
`F[epsilon K(epsilon .)](t)=m(t/epsilon)` and `F[delta_0]=1`, the test
function identity is exactly (1).

## Consequence and limits

`K` is not a locally finite Radon measure. If it were, then for every
compactly supported smooth `phi`,

    <K,phi(. / epsilon)> -> K({0}) phi(0),

by dominated convergence for its total variation on a compact
neighborhood. But (1) gives
`<K,phi(. / epsilon)>=phi(0)log(1/epsilon)+O_phi(1)` whenever `phi(0)` is
nonzero, a contradiction. Thus the dual convolution kernel genuinely
requires distributional pairing; treating it as an ordinary locally
integrable kernel or measure would lose the diagonal singularity.

The result is a scaling limit only. It does not assert an exact local
expansion of `K` as a finite-part `1/|x|` kernel plus a regular remainder,
because the oscillatory part of `m` is not controlled pointwise by the
mean-square formula. It yields no lower bound for `m(t)` near its zeros,
no endpoint pairing with every `h in D_I`, no anti-locality theorem, no
source-density result, and no RH conclusion.

## Relevance to HP-95

For compactly supported `h in L2(I)`, the multiplier distribution satisfies
`T_m h=K*h` in tempered distributions. HP-95.15's dual equation is
therefore a convolution equation with a non-measure kernel having the
logarithmic dilation law (1). The next analytic gate is to determine
whether the renormalized remainder has enough local operator control to
define boundary pairings for the full weighted source domain; scaling
asymptotics alone do not provide that control.

Source for the mean-square formula and a sublinear unconditional error:
A. Ivić, “On Mean Value Results for the Riemann Zeta-Function in Short
Intervals,” §6, <https://hrj.episciences.org/164/pdf>. The derivation above
uses no best-known-exponent claim. This is a manual derivation from the
classical formula, not an independent human review, Lean proof, numerical
calculation, or novelty claim.
