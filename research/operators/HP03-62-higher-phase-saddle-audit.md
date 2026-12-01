# HP-03.62.102 — Quadratic reciprocal phase: rotated-contour saddle

Date: 2026-12-01. Status: manual asymptotic argument for one explicit
oscillatory carrier; not an independent human or machine-checked proof.

## Question and carrier

For `B=pi/4`, `0<delta<=pi/8`, and a smooth cutoff `chi` equal to one near
zero and supported in `[0,delta)`, set

    rho(s)=exp(-1/s+i/s^2)chi(s),
    Q(lambda)=integral_0^delta rho(s)exp(i*lambda*(B-s))ds,
    F(lambda)=L_w(lambda)Q(lambda).

The question is whether the inverse theta average has a nonzero sublinear
tail, despite the strong endpoint oscillation.

## Fourier-line zero jets

On the critical Fourier ray, the modulus of `exp(i/s^2)` is one. The same
Laplace bound as the positive `exp(-1/s)` carrier gives

    integral_0^delta exp(-1/s-Ts) ds <= C exp(-c sqrt(T)).

After the indicator factor `exp(BT)` in `Q(-iT)`, this stretched-exponential
remainder dominates every fixed polynomial. The opposite ray is bounded by
`C exp(-(B-delta)T)`. Differentiation only inserts bounded powers of `B-s`.
Thus, using the stated critical-line bounds for `L_w` in the previous
boundary-carrier notes, `F(i .)` is Schwartz. Since `F` contains `L_w`, it
has every Xi zero with its full multiplicity. This is an analytic transform
property, not a spectral correspondence.

## Exact first-mode contour and saddle

Write `R=exp(2x)`. The first theta mode, apart from its lower-order theta
coefficient, is

    I_1(R)=integral_0^delta exp(-1/s+i/s^2)chi(s)
                       exp(i*pi*R*exp(2*i*s)) ds.

The exact real-axis modulus of the theta factor is
`exp(-pi*R*sin(2s))`. Therefore any part with `s>=s0>0` is
`O(exp(-cR))`; this holds for a merely smooth cutoff and needs no Gevrey
assumption.

For the endpoint set `t=1/s`, so `ds=-dt/t^2`. Choose `T0` large enough
that `chi(1/t)=1` for `t>=T0`. The bounded segment `1/delta<=t<=T0` is
`O(exp(-cR))`, again because `sin(2/t)` has a positive minimum there.
The remaining analytic integral is

    exp(i*pi*R) integral_T0^infinity t^(-2) exp(-t+i*t^2)
                          exp(i*pi*R*(exp(2*i/t)-1)) dt.

Rotate this tail to `t=exp(i*pi/6)u`. On the connecting arc
`t=T0*exp(i*theta)`, `0<=theta<=pi/6`, the imaginary part of `exp(2*i/t)`
is strictly positive for large fixed `T0`, so the arc is `O(exp(-cR))`.
The outer arc vanishes: `|exp(i*t^2)|<=1`, `exp(-t)` decays, and the last
factor tends to one. Hence the original contour has a nonzero contribution
on the ray through the candidate saddle; this explicitly resolves the
contour-intersection issue for this saddle.

Put `r=(pi*R)^(1/3)` and `u=r*v`. On the rotated ray the exact exponent
apart from `exp(i*pi*R)` is

    E_R(u)=-exp(i*pi/6)*u+i*exp(i*pi/3)*u^2
           +i*pi*R*(exp((1+i*sqrt(3))/u)-1).

Uniformly for `v` in compact subsets of `(0,infinity)`,

    E_R(r*v)=r^2*Phi(v)+r*Psi(v)+O(1),
    Phi(v)=((-sqrt(3)+i)/2)*(v^2+2/v),
    Psi(v)=-exp(i*pi/6)*v+(-sqrt(3)-i)/v^2.

Along the ray, `Re(Phi(v))=-(sqrt(3)/2)*(v^2+2/v)` has a unique strict
maximum at `v=1`; also `Im(Phi(v))=(1/2)*(v^2+2/v)`, so the phase is
stationary there as well. `Phi''(1)=3*(-sqrt(3)+i) != 0`. The order-r
perturbation moves the saddle by `O(1/r)` and contributes
`Re(Psi(1))*r=-(3*sqrt(3)/2)r`. The ray integral is therefore a standard
nondegenerate one-saddle Laplace/steepest-descent integral, with nonzero
Gaussian coefficient. Its prefactor is of order `r^-2` because
`t^-2 dt = r^-1*v^-2 dv` and the saddle width in `v` is `O(r^-1)`.

The tails of the rotated ray are controlled directly. For fixed sufficiently
large `T0` and `u>=T0`,

    Im(exp((1+i*sqrt(3))/u))
       = exp(1/u)*sin(sqrt(3)/u) >= (sqrt(3)-eta)/u,

with any prescribed small `eta>0` after increasing `T0`. Thus the modulus
is bounded by a constant times

    u^-2 * exp(-sqrt(3)*u^2/2 - pi*(sqrt(3)-eta)*R/u).

Its optimized exponential rate is `C_eta*R^(2/3)`, where `C_eta` tends to
`(3*sqrt(3)/2)*pi^(2/3)` as `eta` decreases to zero. This gives a strict
gap outside a fixed neighborhood of `v=1`; the small-u and large-u tails
are included in the same bound. Consequently

    log|I_1(R)|=-(3*sqrt(3)/2)*((pi*R)^(2/3)+(pi*R)^(1/3))
                 +O(log R).

The exact nonzero leading constant follows from the simple Gaussian saddle.
This is stronger than the formal leading `R^(2/3)` estimate in the previous
version of this note.

## Higher theta modes

For mode `n`, the same rotation replaces `R` by `n^2*R`. The ray bound
above gives, for fixed small `eta`,

    |I_n(R)| <= poly(n,R)*exp(-C_eta*n^(4/3)*R^(2/3))
                  + O(exp(-c*n^2*R)).

Choose `eta` so that `C_eta*2^(4/3) > (3*sqrt(3)/2)*pi^(2/3)`. Then the
whole `n>=2` sum is exponentially smaller than the nonzero first-mode
saddle. The theta coefficient correction is relative `O(R^-1)`; the global
theta prefactor contributes only a power of `R`. Hence the full inverse
satisfies

    log|phi(x)|=-(3*sqrt(3)/2)*pi^(2/3)*R^(2/3)+O(R^(1/3)),
    R=exp(2x).

For each `a>0`, `exp(aR)|phi(x)|` is unbounded. This carrier inverse lies
outside every `T_a`, so it does not furnish a zero-jet counterexample in
`T_theta`.

## Cutoff-audit correction and scope

The prior version of this note and commit `a4202fa` incorrectly claimed that
a smooth cutoff transition was only superalgebraically controlled and could
invalidate the `q=1` and `q=2` saddle tails. That overlooked the exact real
damping `exp(-pi*n^2*R*sin(2s))` in the theta modes. Since the transition is
bounded away from `s=0`, it is exponentially small. The q=1 exclusion is
restored in `HP03-62-oscillatory-boundary-carrier.md`; no Gevrey condition is
needed. This is a documented correction to the previous checkpoint.

The derivation uses the standard simple-saddle method described in
[NIST DLMF §2.4(iv)](https://dlmf.nist.gov/2.4.iv), applied to the explicit
rotated ray above. It is a manual analytic argument; no numerical run, Lean
proof, independent human review, novelty claim, RH implication, or operator
construction is claimed. The precise open checks are a line-by-line audit
of uniform constants in the higher-mode sum and independent review of the
contour estimates.
