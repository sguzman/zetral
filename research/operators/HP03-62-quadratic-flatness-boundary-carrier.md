# HP-03.62.99 — The quadratic flat carrier also misses `T_theta`

Date: 2026-12-01. Status: explicit `p=2` saturated zero-jet carrier excluded
by a real Laplace saddle with an oscillatory Gaussian correction. The result
is manual and not an independent contour review.

## Question

For the carrier density `exp(-1/s^2)` approaching `Im z=-pi/4`, the quadratic
phase correction is unbounded at the real saddle, so HP-03.62.98 does not
apply. Does the displaced saddle cancel the leading theta tail or make it
decay fast enough for a test step?

## Zero jets and Fourier-line data

Let `B=pi/4`, `0<delta<=pi/8`, and choose smooth `chi` equal to one near
zero and supported away from `delta`. Put

    rho_2(s)=exp(-1/s^2)chi(s),
    Q_2(lambda)=integral_0^delta rho_2(s)exp(i lambda(B-s))ds,
    F_2(lambda)=L_w(lambda)Q_2(lambda).

The real Laplace saddle gives

    integral exp(-1/s^2-Ts)chi(s)ds
      = C T^(-2/3)exp(-3*2^(-2/3)T^(2/3))(1+o(1)), C>0.

Hence `Q_2(-iT)` has vertical indicator `B`, while multiplication by the
theta transform cancels `exp(BT)` and leaves stretched-exponential decay.
On the other ray `Q_2(iT)<=C exp(-(B-delta)T)`, so `F_2(i .)` is Schwartz.
It has the full Xi zero divisor with multiplicities because `F_2=L_w Q_2`.

## Displaced saddle without contour deformation

The inverse Fourier transform is

    phi_2(x)=integral_0^delta rho_2(s)w(x-i(B-s))ds.

Set `R=exp(2x)`, `Lambda=pi^(2/3)R^(2/3)`, and
`s=pi^(-1/3)R^(-1/3)t`. The first theta mode's exponent expands near its
real saddle `t=1` as

    -1/s^2+i*pi*R*exp(2i*s)
      = i*pi*R-Lambda*(t^(-2)+2t)
        -2i*sqrt(Lambda)*t^2+(4/3)t^3+O(Lambda^(-1/2)).

The real phase `h(t)=t^(-2)+2t` has its unique minimum `3` at `t=1`, with
`h''(1)=6`. The oscillatory term varies on the Gaussian scale, so replacing
it by its value at `t=1` would be invalid. Set instead
`t=1+u/sqrt(Lambda)`. On bounded `u` intervals the exponent becomes

    i*pi*R-3*Lambda-2i*sqrt(Lambda)
      -3u^2-4i*u+4/3+o(1).

The limiting Gaussian integral is nonzero and can be evaluated exactly:

    exp(4/3) integral_R exp(-3u^2-4i*u)du = sqrt(pi/3),

because completing the square contributes `exp(-4/3)`. Laplace localization
outside the `u` window is controlled by the strict minimum of `h`; the exact
real part of the exponent is `-s^(-2)-pi*R*sin(2s)`. Thus

    integral_0^delta rho_2(s)exp(i*pi*R*exp(2i*s))ds
      = C_0 R^(-2/3)
        exp(i*pi*R-3*pi^(2/3)R^(2/3)
               -2i*pi^(1/3)R^(1/3))(1+o(1)),  C_0 != 0.

This explicitly accounts for the off-real saddle shift; the leading
coefficient does not cancel.

For `n>=2`, `sin(2s)>=3s/2`. The real damping is bounded by the minimum of
`s^(-2)+(3*pi/2)n^2 R s`, which equals
`3((3*pi/4)n^2R)^(2/3)`. At `n=2` this exceeds the first-mode exponent by
the factor `3^(2/3)>1`; the remaining theta modes have a summable larger
gap. The coefficient correction `-3 exp(-2z)` is relative `O(R^-1)`, and
the support away from zero contributes `O(exp(-cR))`. Absolute termwise
integration is justified by `sin(2s)>=c s` near zero and the factor
`exp(-1/s^2)`.

Including the theta prefactor and coefficient gives

    phi_2(x)=C_1 R^(19/12)
       exp(i*pi*R-3*pi^(2/3)R^(2/3)
              -2i*pi^(1/3)R^(1/3))(1+o(1)),  C_1 != 0.

Since `2/3<1`, `exp(aR)|phi_2(x)| -> infinity` for every `a>0`; the inverse
is in no `T_a`.

## Scope and next test

This falsifies the specific cancellation concern for `p=2`. Together with
HP-03.62.98 it excludes all selected positive endpoint profiles
`exp(-1/s^p)` for `0<p<=2`. It does not cover `p>2`, complex or oscillatory
endpoint densities, or arbitrary compact analytic-functional carriers.
The analysis uses the exact theta series of Hedenmalm, Eq. (1.2.3),
[arXiv:2606.17494](https://arxiv.org/abs/2606.17494). The `p=2` Gaussian
completion was independently recalculated from the local expansion; no
numerical computation, Lean proof, RH assumption or novelty claim is used.

Next derive the saddle for `p>2`, where phase variation exceeds a Gaussian
width, and check whether the complex saddle's real action remains
`-C_p R^(p/(p+1))+o(R^(p/(p+1)))`. Any profile that cancels this term or
enters `T_theta` would falsify a blanket endpoint heuristic.
