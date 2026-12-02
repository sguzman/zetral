# HP-03.62.157 — Independent saddle audit in the exponential coordinate

Date: 2026-12-02. This independently checks the real-saddle scaling and
phase alignment in `HP03-62-subcritical-chirp-real-saddle.md` by using
`s=exp(2y/epsilon)` rather than the original `y` coordinate.

## Exact first-mode integral

Set `X=exp(2x)`, `R=X^(1/(1+epsilon))`, and
`alpha=q*epsilon/2`. In the first positive-tail theta mode, the substitution
`s=exp(2y/epsilon)` gives, up to the fixed factor
`(pi*epsilon/2)*exp(9x/2)`,

    integral_0^S s^(nu-1)*(2*pi-3*X^(-1)*s^epsilon)
       exp(-pi*X*s^(-epsilon)) exp(-(s+s^(-1))/2) cos(s^alpha) ds,
    nu=-9*epsilon/4,  S=exp(x/epsilon).

The saddle lies at `s=R*u0`, where

    u0=(2*pi*epsilon)^(1/(1+epsilon)),
    phi(u)=pi*u^(-epsilon)+u/2,
    phi'(u0)=0,
    D=phi(u0)=((1+epsilon)/epsilon)*(epsilon*pi)^(1/(1+epsilon))
                 *(1/2)^(epsilon/(1+epsilon)),
    phi''(u0)=(1+epsilon)/(2*u0)>0.

After `s=R*u`, the real action is exactly `R*phi(u)`. The omitted factor
`exp(-1/(2s))` is `1+O(R^(-1))` near `u0`; the coefficient correction
`3*X^(-1)*s^epsilon` is also `O(R^(-1))`. The amplitude is smooth and
nonzero at `u0`.

## Phase regimes

The saddle phase is

    P=R^alpha*u0^alpha.

The local Gaussian variable is `v=sqrt(R)*(u-u0)`, so

    s^alpha=P + alpha*u0^(alpha-1)*R^(alpha-1/2)*v
                 +O(R^(alpha-1)*v^2).

### `0<alpha<1/2`

Choose `R_j` by `P(R_j)=2*pi*j`. Pick `gamma` with
`0<gamma<1/2-alpha` and integrate locally on `|v|<=R^gamma`. The phase
variation is uniformly `o(1)` there, so `cos(s^alpha)=1+o(1)` throughout
the window. The Gaussian mass outside the window is negligible relative to
the full positive Laplace mass. Thus the first mode is asymptotic to its
unmodulated positive saddle contribution along this sequence.

### `alpha=1/2`

Now the local phase increment tends to
`lambda*v`, where `lambda=(1/2)*u0^(-1/2)`. Align `P(R_j)=2*pi*j` and choose
`0<gamma<1/6`; the quadratic phase remainder and cubic action remainder
are uniformly `o(1)` on `|v|<=R^gamma`. The normalized local Gaussian
integral tends to

    integral_R exp(-phi''(u0)*v^2/2)*cos(lambda*v) dv
       / integral_R exp(-phi''(u0)*v^2/2) dv
      = exp(-lambda^2/(2*phi''(u0))) > 0.

This is the same positive boundary factor as the calculation in `y`
coordinates: since `q=1/epsilon`, the coordinate change gives
`lambda=q*C_epsilon/sqrt(B_epsilon)` and the two Gaussian ratios agree.

## Error and mode controls

Strict convexity of `phi` gives a unique minimum. On a fixed neighborhood
of `u0`, Taylor's theorem yields a Gaussian lower bound; outside that
neighborhood there is a positive order-one action gap, and the two tails
are controlled by `u^(-epsilon)` and `u`, respectively. This justifies
discarding the complement of `|v|<=R^gamma` relative to the leading
Gaussian mass.

For `n>=2`, the real absolute-value bound replaces `pi` by `pi*n^2` in
`phi`; scaling `u` by `n^(2/(1+epsilon))` makes the minimum exactly
`D*n^(2/(1+epsilon))`. The polynomial mode coefficients are absorbed by
any fixed fraction of this exponential gap, uniformly in the sum. The
region `y>=x/2` has kernel tail `exp(-c*exp(x/epsilon))`, faster than
`exp(-D*R)` because `epsilon<1`.

This alternate-coordinate audit confirms the leading saddle scale, phase
alignment, and positive Gaussian boundary factor. It is a manual asymptotic
check, not Lean or human verification; fully explicit global constants for
the discarded tails remain absent. The result is scoped to this kernel and
input and does not settle synthesis.
