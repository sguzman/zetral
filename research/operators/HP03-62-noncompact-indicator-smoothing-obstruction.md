# HP-03.62.152 — Fourier-indicator smoothing leaves the theta test space

Date: 2026-12-02. Status: a natural regularization route is ruled out for
an explicit member of the theta-null space; this is not a general
non-synthesis result.

## Question

Can one pass from the strict-indicator synthesis theorem HP-03.62.63 to the
critical case by convolving an arbitrary zero-jet function with an analytic
approximate identity? Such a kernel can have exponentially decaying Fourier
transform, which would lower a saturated quotient indicator. The required
test is whether this smoothing preserves `T_theta` on the relevant
nullspace.

Write `N={phi in T_theta: widehat phi vanishes at each Xi zero to at least
its analytic multiplicity}` and `S=closure span{w(.-t):t in R}` in
`T_theta`.

## A Fourier-smoothing kernel

For `0<epsilon<1`, normalize

    k_epsilon(x) = c_epsilon exp(-cosh(2x/epsilon)),
    integral_R k_epsilon(x) dx = 1.

Its derivatives decay like a polynomial in `exp(2|x|/epsilon)` times
`exp(-0.5 exp(2|x|/epsilon))`. Hence `k_epsilon` belongs to every fixed
theta step `T_a`, `0<a<pi`. For `|y|<epsilon*pi/4`,

    Re(cosh(2(x+i*y)/epsilon))
      = cosh(2x/epsilon) cos(2y/epsilon) > 0.

Shifting the Fourier contour by any such `y` gives, for each
`0<delta<epsilon*pi/4`,

    |widehat k_epsilon(t)| <= C_(epsilon,delta) exp(-delta |t|).

Therefore multiplication by `widehat k_epsilon` strictly lowers either
vertical exponential indicator of an entire quotient, by at least
`delta`. Algebraically this is the desired regularization for HP-03.62.63.

## Exact tail obstruction on a zero-jet vector

Choose a nonzero nonnegative `eta in C_c^infinity(R)` and set

    phi = w * eta.

The compact-parameter translate average places `phi` in the closed real
translate span `S`; its transform contains the factor `widehat w`, so `phi`
has every Xi zero with its full multiplicity. The theta expansion gives,
for some constants `A,c,X>0`,

    phi(x) >= c exp(-A exp(2x)),  x>=X.

Indeed the leading theta mode is a positive polynomial-exponential factor
times `exp(-pi exp(2x))`; restricting the convolution to a compact interval
where `eta` is positive gives the stated weaker lower bound.

Let `k` be any continuous nonnegative integrable function with positive
mass on intervals arbitrarily far to the right, and define
`psi=phi*k`. For any proposed step parameter `b>0`, choose an interval
`[s-delta,s+delta]` with mass `m>0` and
`A exp(-2(s-delta))<b`. For all sufficiently large `x`,

    psi(x) >= c*m exp(-A exp(-2(s-delta)) exp(2x)).

It follows that

    exp(b exp(2x)) psi(x) -> infinity.

Thus `psi` lies in no `T_b`, even though `phi` is already a synthesized
zero-jet vector. In particular, the positive analytic kernel `k_epsilon`,
despite its useful Fourier decay and membership in each theta step, does
not define a convolution regularizer on all of `T_theta` or even on all of
the zero-jet nullspace. The obstruction is the combination of the
unbounded translation support and the exact double-exponential tail weight;
small but fixed mass at a large shift lowers the tail coefficient.

## Falsification and scope

- The lower bound uses positivity. It does not rule out signed or complex
  kernels whose tails cancel, nor nonlinear/function-dependent smoothing.
- Compactly supported smooth convolution kernels avoid this tail mechanism,
  but their Fourier transforms have zero exponential indicator by the
  Paley–Wiener logarithmic-integral obstruction recorded in HP-03.62.66.
  They therefore do not lower a saturated quotient indicator by this
  method.
- For an individual compactly supported zero-jet function, convolution
  with `k_epsilon` can still lie in `T_theta`; the result above concerns
  extension to the full nullspace and blocks the universal approximate-
  identity argument.
- No non-synthesized zero-jet element is constructed. HP-03.62.63 and the
  full synthesis question are unchanged.

The estimates use the theta expansion from Hedenmalm, Eq. (1.2.3), and an
elementary contour shift. The tail lemma is a direct lower-bound argument.
Manual derivation only; no Lean proof, numerical experiment, independent
human review, or novelty claim. Source: Hedenmalm, *Spectral interpretation
of Riemann zeta zeros*, [arXiv:2606.17494](https://arxiv.org/abs/2606.17494).
