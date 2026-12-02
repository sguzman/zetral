# HP-03.62.153 — Fixed-frequency sign oscillation does not save indicator smoothing

Date: 2026-12-02. Status: explicit signed analytic smoothing kernel
falsified by a real Laplace saddle; the result does not cover faster or
frequency-dependent oscillation.

## Question

Can sign changes cancel the far-shift tail obstruction in HP-03.62.152
while retaining exponential Fourier decay? Test the even kernel

    k_(epsilon,omega)(y)
      = exp(-cosh(2y/epsilon)) cos(omega*y),
    0<epsilon<1, omega>0,

against the single theta translate `phi=w`. Its Fourier transform is the
average of two frequency shifts of the transform of
`exp(-cosh(2y/epsilon))`; contour shifting inside
`|Im y|<epsilon*pi/4` gives exponential decay at every rate below
`epsilon*pi/4`. Thus its multiplier would strictly lower a saturated
vertical indicator.

## Tail calculation

The theta expansion in Hedenmalm Eq. (1.2.3) gives the positive leading
asymptotic

    w(t) = 2*pi^2 exp(9t/2) exp(-pi exp(2t)) (1+o(1)),
    t -> +infinity.

Consider

    psi(x) = (w*k_(epsilon,omega))(x)
           = integral_R w(x-y) k_(epsilon,omega)(y) dy.

For the absolute envelope of the integrand in the region where both
arguments are positive and large, the exponential action is

    E_x(y) = A exp(2(x-y)) + B exp(2y/epsilon),
    A=pi, B=1/2.

It is strictly convex and has a unique minimum at

    y_*(x) = epsilon/(1+epsilon)*x
             + epsilon/(2(1+epsilon))*log(A*epsilon/B).

Put `R=exp(2x/(1+epsilon))`,

    a=A exp(-2*(y_*-epsilon*x/(1+epsilon))),
    b=B exp(2*(y_*-epsilon*x/(1+epsilon))/epsilon).

These are positive constants independent of `x`, satisfy `b=epsilon*a`,
and

    E_x(y_*) = D R,      D=a+b>0,
    E_x''(y_*) = 4R*(a+b/epsilon^2)>0.

The saddle width is therefore of order `R^(-1/2)`. The amplitude factor
`exp(9(x-y)/2)` varies by `1+O(R^(-1/2))` across that width. Along the
sequence `x_n` determined by `omega*y_*(x_n)=2*pi*n`, the oscillatory factor
is `cos(omega*y)=1+O(R_n^(-1))` on the saddle window. Laplace's method then
gives the nonzero leading term

    psi(x_n) = C_(epsilon,omega) exp(9*(x_n-y_*(x_n))/2)
               R_n^(-1/2) exp(-D R_n) (1+o(1)),
    C_(epsilon,omega)>0,
    R_n=exp(2*x_n/(1+epsilon)).

More explicitly, set `y=y_*+v/sqrt(R)`. The exponent becomes
`D*R + (H/2)*v^2 + O(v^3/sqrt(R))`, with
`H=4*(a+b/epsilon^2)>0`; the amplitude tends uniformly on bounded `v`
intervals to its positive value at `y_*`, after factoring out
`exp(9*(x-y_*)/2)`. The phase tends to one on the chosen sequence. Gaussian
domination on a growing central window gives the stated positive leading
term. Strict convexity gives a positive action gap outside that window. For
`y<=0`, `y` near or above `x_n`, and the negative tail of `w(x_n-y)`, the
action grows on a strictly faster scale. The theta-series remainder is also
smaller because its `n`th mode has `pi*n^2` in place of `pi` in the first
action term. These are the standard real Laplace-method remainder steps;
they should receive an independent review before being used as a formal
theorem.

Since `exp(2*x_n)=R_n^(1+epsilon)`, for every `c>0`,

    exp(c exp(2*x_n)) |psi(x_n)| -> infinity.

Thus `psi` belongs to no theta step. The oscillation does not cancel the
dominant saddle: its period is fixed while the saddle width shrinks like
`R_n^(-1/2)`, so along a sequence the phase is essentially constant and
positive throughout the contributing window.

## Disposition and limits

- This rejects one explicit signed, noncompact, exponentially
  Fourier-decaying smoothing kernel on the already-synthesized null vector
  `w`. It does not rule out signed kernels with oscillation frequency
  increasing toward the tail, multiple-carrier cancellation, or
  non-translation-invariant regularization.
- It does not produce a non-synthesized zero-jet element or change the
  conditional strict-indicator theorem .63.
- The constants and unique saddle follow by direct differentiation. The
  asymptotic uses the theta expansion and the real Laplace method; no
  numerical computation or RH assumption is involved. It is a manual
  candidate falsification, not Lean checked, independently human reviewed,
  or claimed novel.

References: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494](https://arxiv.org/abs/2606.17494), Eq. (1.2.3);
[NIST DLMF §2.3(iii), Laplace's method](https://dlmf.nist.gov/2.3#iii).
