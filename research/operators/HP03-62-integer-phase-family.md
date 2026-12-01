# HP-03.62.104 — Fixed integer reciprocal phases all miss `T_theta`

Date: 2026-12-01. Status: parameterized manual saddle argument for every
fixed integer `q>=2`, positive phase coefficient `c>0`; independent review
of uniform constants remains open.

## Question

For

    rho(s)=exp(-1/s+i*c/s^q)chi(s),  q>=2,

does the exact theta inverse have a sublinear-in-`R=exp(2x)` tail for every
fixed integer q, or can a higher reciprocal phase reach the `T_a` decay
threshold?

## Transform and zero jets

Let `B=pi/4`, choose `0<delta<=pi/8`, and let `chi` be smooth, equal to one
near zero and supported before delta. Define

    Q(lambda)=integral_0^delta rho(s)exp(i*lambda*(B-s))ds,
    F(lambda)=L_w(lambda)Q(lambda).

On the critical Fourier ray, `|exp(i*c/s^q)|=1`; hence the positive Laplace
envelope `exp(-1/s-Ts)` gives the same `exp(-c0*sqrt(T))` bound as HP-03.62.97.
The opposite ray is bounded by `exp(-(B-delta)T)`. Derivatives insert
bounded powers of `B-s`. Thus the established critical-line bounds for
`L_w` imply `F(i .)` is Schwartz. The product has the full Xi zero divisor.

## Accessible saddle for each fixed q

The first theta mode is

    I_1(R)=integral_0^delta exp(-1/s+i*c/s^q)chi(s)
                       exp(i*pi*R*exp(2*i*s))ds.

The real-axis theta modulus is `exp(-pi*R*sin(2s))`, so cutoff-transition
segments bounded away from zero are `O(exp(-c1*R))`, with no analytic
regularity requirement on `chi`.

Set `t=1/s`, `A=2*pi*R`, and

    theta_q=pi/(2*(q+1)),
    r=(A/(c*q))^(1/(q+1)).

The endpoint analytic tail has exponent

    -t+i*c*t^q+i*pi*R*(exp(2*i/t)-1).

The finite initial segment and connecting arc are exponentially small,
because `Im(exp(2*i/t))>0` in the sector from the positive axis to
`arg(t)=theta_q` when the fixed radius is sufficiently large. The outer arc
vanishes since `sin(q*arg(t))>=0` there and `exp(-t)` decays. Thus the
original contour deforms to the ray `t=exp(i*theta_q)u` through the endpoint
saddle.

For `t=exp(i*theta_q)r*v`, the leading exponent is

    (c*r^q)*exp(i*(pi-theta_q))*(v^q+q/v).

Indeed `q*theta_q=pi/2-theta_q`, and `A=c*q*r^(q+1)`. The real part is
negative and is maximized exactly where `v^q+q/v` is minimized. Its unique
positive minimum is at `v=1`, with value `q+1` and second derivative
`q*(q+1)>0`. The phase is constant along this ray at leading order, so the
Gaussian saddle coefficient is nonzero and the contour passes through it.

The exact theta exponential's next term is `O(R/t^2)`; on the saddle scale
this is `O(R^((q-1)/(q+1)))`, strictly below the leading
`R^(q/(q+1))`. The carrier factor `exp(-t)` and subsequent theta terms are
no larger. The perturbed saddle therefore remains simple and contributes

    log|I_1(R)|=-C_(q,c)*R^(q/(q+1))
                    +O(R^((q-1)/(q+1))+log R),

where

    C_(q,c)=(q+1)*c*cos(theta_q)*(2*pi/(c*q))^(q/(q+1)) > 0.

## Uniform higher-mode gap

For theta mode n, replace `R` by `n^2*R`. On the same rotated ray,

    |exp(i*c*t^q)|=exp(-c*cos(theta_q)*u^q),
    Im(exp(2*i/t)) >= 2*(cos(theta_q)-eta)/u,

for every fixed small `eta>0` once `u>=T0(eta,q)`. Thus the endpoint ray is
bounded by

    u^(-2)*exp(-c*cos(theta_q)*u^q
               -2*pi*(cos(theta_q)-eta)*n^2*R/u).

Optimizing gives

    |I_n(R)| <= poly(n,R)*exp(-C_(q,c,eta)*n^(2q/(q+1))*R^(q/(q+1)))
                 +O(exp(-c2*n^2*R)),

with `C_(q,c,eta) -> C_(q,c)` as `eta -> 0`. Since
`2^(2q/(q+1))>1`, choose eta small enough that the n=2 bound has a strict
exponent gap over the nonzero first-mode saddle. The remaining sum over n
converges with the same gap. Polynomial theta coefficients and the global
theta prefactor do not change the leading logarithmic rate. It follows that

    log|phi(x)|=-C_(q,c)*R^(q/(q+1))
                     +O(R^((q-1)/(q+1))+log R).

Because `q/(q+1)<1`, for every `a>0`, `exp(aR)|phi(x)|` is unbounded.
Thus this entire fixed-`q`, positive-`c` carrier family lies outside every
`T_a`. The zero-jet property alone does not give a synthesis counterexample.

## Cross-checks, literature, and limits

The saddle was recomputed in the original variable: the leading exponent
`i*c/s^q-A*s` has saddle
`s=(c*q/A)^(1/(q+1))*exp(-i*theta_q)` and the same action constant.
Special cases q=2 and q=3 agree with HP-03.62.102 and .103. The contour
method is the simple-saddle method in
[NIST DLMF §2.4(iv)](https://dlmf.nist.gov/2.4.iv); the theta expansion is
Hedenmalm, Eq. (1.2.3), [arXiv:2606.17494](https://arxiv.org/abs/2606.17494).

This is a manual asymptotic argument for fixed integer q and c>0. Uniformity
as q varies, negative c, noninteger q, arbitrary signed carriers, and exact
multi-carrier cancellation remain open. No numerical computation, Lean
proof, independent human review, novelty claim, RH proof, or Hilbert--Polya
operator is claimed. The mode-sum constants and contour arc estimates need
independent line-by-line audit.
