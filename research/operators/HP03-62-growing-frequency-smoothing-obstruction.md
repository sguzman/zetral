# HP-03.62.154 — Growing-frequency analytic smoothing still misses `T_theta`

Date: 2026-12-02. Status: the scale-dependent signed kernel is excluded on
the theta generator for `1/epsilon < q < 2/epsilon`. A separate lead audit
checks the saddle correction and all-mode comparison; fully quantified
remainder constants and human review remain absent.

## Question

Can oscillations whose local frequency grows into the positive tail cancel
the Laplace saddle that survived fixed-frequency modulation in .153, while
the kernel retains exponential Fourier decay? Consider

    k_(epsilon,q)(y)
      = exp(-cosh(2y/epsilon)) cos(exp(q*y)),
    0<epsilon<1, 1/epsilon < q < 2/epsilon.

This range makes the phase frequency at the real envelope saddle grow faster
than the inverse saddle width, but slower than the leading double-exponential
action.

## Fourier decay of the kernel

For a contour height `0<delta<epsilon*pi/4`,

    |exp(-cosh(2(x+i*delta)/epsilon))|
      = exp(-cosh(2x/epsilon) cos(2delta/epsilon)).

Also

    |cos(exp(q*(x+i*delta)))|
      <= exp(exp(q*x)*|sin(q*delta)|).

Because `q<2/epsilon`, the first exponent dominates the second as
`x -> +infinity`; as `x -> -infinity`, the cosh term decays double
exponentially while the phase factor stays bounded. Thus the shifted
integrand is in `L1(R)`. Contour shifting gives

    |widehat k_(epsilon,q)(t)| <= C_delta exp(-delta*|t|).

So this signed kernel still supplies the strict vertical-indicator gain
needed by HP-03.62.63. On the real axis its absolute value is bounded by
`exp(-cosh(2y/epsilon))`, so `k_(epsilon,q)` belongs to every fixed `T_a`
step when `epsilon<1`.

## Moving-saddle analysis on `w`

Use the first theta mode

    w(t) = 2*pi^2 exp(9t/2) exp(-pi exp(2t)) (1+o(1)),
    t -> +infinity,

from Hedenmalm Eq. (1.2.3). In

    Psi(x) = integral_R w(x-y) k_(epsilon,q)(y) dy,

the absolute first-mode envelope has action

    E_x(y)=pi exp(2(x-y)) + (1/2) exp(2y/epsilon).

Let `y_*(x)` be its unique real minimizer, as in .153, and set

    R = exp(2x/(1+epsilon)),
    P = exp(q*y_*(x)) = C_(epsilon,q) R^beta,
    beta=q*epsilon/2 in (1/2,1).

Writing `d_*=y_*-epsilon*x/(1+epsilon)`, the constants are
`a=pi*exp(-2d_*)`, `b=(1/2)*exp(2d_*/epsilon)=epsilon*a`,
`D=a+b`, and `H=4*(a+b/epsilon^2)`; all are positive and independent of
`x`.

With `u=y-y_*`, the unmodulated action expands as

    E_x(y_*+u)=D*R + (H/2)*R*u^2 + O(R*|u|^3),
    H>0, D>0.

The oscillatory factor is `exp(i P exp(q*u))` plus its conjugate. Its
complex saddle moves from `u=0` by

    u_c = i*q*P/(H*R) + O((P/R)^2 + 1/R).

Since `P/R=O(R^(beta-1))->0`, this displacement tends to zero. Substitution
into the phase gives

    -D*R + i*P - (q^2/(2H))*P^2/R + o(P^2/R)

for the leading exponential, with a Gaussian prefactor of order `R^(-1/2)`
and the theta amplitude `exp(9*(x-y_*)/2)`. Here
`P^2/R=O(R^(2*beta-1))=o(R)`: rapid local oscillation adds a subleading
decay term, but does not remove the order-`R` real saddle action. The saddle
phase is `P+o(P)` and has derivative asymptotic to
`q*epsilon/(1+epsilon)*P>0`; hence it crosses infinitely many multiples of
`2*pi`. Along a phase-aligned sequence `x_n`, the real part is nonzero and

    log |Psi(x_n)| = -D*R_n + o(R_n).

The real contour is shifted by `O(P/R)` through the nearby complex saddle.
Because `P/R->0`, both positive envelope terms retain positive real part
on the deformation. In the positive tail the envelope grows as
`exp(2y/epsilon)`, faster than the contour phase growth
`O((P/R)*exp(q*y))` since `q<2/epsilon`; the negative tail is controlled
by `exp(2*(x-y))`. The omitted negative exponential in `cosh(2y/epsilon)`
and the theta coefficient correction are `O(R^(-1))` at the saddle. The
lead audit in `HP03-62-growing-frequency-independent-audit.md` checks the
local saddle remainder and uses a uniform real-contour action bound for
every higher theta mode, rather than interchanging fixed-mode asymptotics
with the infinite sum.

Because `exp(2x_n)=R_n^(1+epsilon)`, for every `a>0`,

    exp(a*exp(2x_n)) |Psi(x_n)| -> infinity.

Therefore `Psi` belongs to no theta test step, although the multiplier has
strict exponential Fourier decay and the input `w` is itself in the
theta-translate span.

## Scope and next gate

- This falsifies one growing-frequency signed regularizer for
  `1/epsilon<q<2/epsilon`; separate notes treat `q<=1/epsilon` and the
  critical and supercritical cases. It does not settle several-carrier
  cancellation or non-translation-invariant smoothing.
- The Fourier-decay range ends at `q<2/epsilon` because beyond that the
  oscillatory factor can dominate the complex-shift decay of the kernel.
- It gives no nonsynthesized zero-jet vector and does not refute full
  spectral synthesis.
- The saddle expansion and contour bounds are manual. The lead audit is not
  Lean checked or independently human reviewed, and no novelty is claimed.

Literature: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494](https://arxiv.org/abs/2606.17494), Eq. (1.2.3);
[NIST DLMF §2.4(iv), saddle points](https://dlmf.nist.gov/2.4#iv).
