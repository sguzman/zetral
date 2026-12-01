# HP-03.62.103 — Cubic reciprocal phase: accessible saddle sector

Date: 2026-12-01. Status: manual leading-order asymptotic for one explicit
carrier; independent review of uniform estimates remains open.

## Question and setup

Test the next phase in the boundary-carrier family:

    rho(s)=exp(-1/s+i/s^3)chi(s),  0<s<delta<=pi/8,

where `chi` is smooth, compactly supported before `delta`, and equals one
near zero. As before set `B=pi/4`,

    Q(lambda)=integral rho(s)exp(i*lambda*(B-s))ds,
    F(lambda)=L_w(lambda)Q(lambda).

The question is whether the cubic reciprocal phase changes the inverse tail
to a double-exponential scale or produces another sublinear obstruction.

## Fourier-line data

On the critical Fourier ray, the factor `exp(i/s^3)` has modulus one, so
`exp(-1/s)` gives the same `exp(-c*sqrt(T))` Laplace bound as the q=2
carrier. The other Fourier ray is bounded by `exp(-(B-delta)T)`. Fixed
derivatives only insert bounded powers of `B-s`. With the critical-line
bounds for `L_w` recorded in HP-03.62.97–.102, `F(i .)` is Schwartz and
contains the full Xi zero divisor. No spectral correspondence follows.

## First-mode saddle and contour

Write `R=exp(2x)`. The first mode is

    I_1(R)=integral_0^delta exp(-1/s+i/s^3)chi(s)
                       exp(i*pi*R*exp(2*i*s))ds.

Its exact theta factor has modulus `exp(-pi*R*sin(2s))`. Consequently every
cutoff-transition segment bounded away from zero is `O(exp(-cR))`, with no
analyticity assumption on `chi`.

Set `t=1/s`. On the tail where `chi=1`, the integral becomes, up to
`exp(i*pi*R)`,

    integral_T0^infinity t^(-2)exp(-t+i*t^3)
                       exp(i*pi*R*(exp(2*i/t)-1))dt.

For sufficiently large fixed `T0`, the bounded initial segment is
`O(exp(-cR))`. Rotate the analytic tail to `arg(t)=pi/8`. On the connecting
arc, `Im(exp(2*i/t))>0`, so its contribution is `O(exp(-cR))`. The outer
arc vanishes because `|exp(i*t^3)|=exp(-|t|^3 sin(3 arg(t)))<=1` in this
sector and `exp(-t)` decays. Thus the original contour deforms through the
ray containing the candidate saddle.

On `t=exp(i*pi/8)u`, the leading exponent terms are

    i*t^3 - 2*pi*R/t
       = exp(i*7*pi/8)*(u^3+2*pi*R/u).

Put `r=(2*pi*R/3)^(1/4)` and `u=r*v`. The leading phase is

    r^3*Phi(v),  Phi(v)=exp(i*7*pi/8)*(v^3+3/v).

For `v>0`, `v^3+3/v` has a unique nondegenerate minimum at `v=1`, with
value `4` and second derivative `12`. Its coefficient has negative real
part. The phase is constant in argument along the ray, so this is a
steepest-descent path, not merely a formal complex saddle. The exact theta
exponential contributes the next term
`O(R/u^2)=O(R^(1/2))` on the saddle scale; `-t` and the next theta terms are
smaller. This perturbation moves the saddle by `O(R^(-1/4))` in scaled
coordinate and cannot remove its nonzero Gaussian coefficient. Therefore

    log|I_1(R)|=-C_3*R^(3/4)+O(R^(1/2)),
    C_3=4*cos(pi/8)*(2*pi/3)^(3/4)>0.

The Gaussian prefactor is nonzero; its logarithm is lower order than the
displayed `O(R^(1/2))` remainder. The leading asymptotic has a nonzero
coefficient.

## Higher-mode gap

For mode `n`, replace `R` by `n^2*R` and rotate to the same ray. On it,

    Im(exp(2*i/t))
      = exp(2*cos(3*pi/8)/u)*sin(2*sin(3*pi/8)/u)
      >= 2*(sin(3*pi/8)-eta)/u

for all `u>=T0`, after choosing `T0` large for any fixed small `eta>0`.
The mode modulus is bounded by

    u^(-2)*exp(-sin(3*pi/8)*u^3
               -2*pi*(sin(3*pi/8)-eta)*n^2*R/u).

Optimizing in `u` gives an upper bound
`poly(n,R)*exp(-C_eta*n^(3/2)*R^(3/4))`, where
`C_eta -> C_3` as `eta -> 0`. Choose eta so
`C_eta*2^(3/2)>C_3`; then all `n>=2` modes are exponentially smaller than
the nonzero first mode, and their sum converges with the same strict gap.
The bounded cutoff and connecting-arc terms are `O(exp(-c*n^2*R))`.
Polynomial theta prefactors do not affect the gap.

Thus the full inverse has

    log|phi(x)|=-C_3*R^(3/4)+O(R^(1/2)),  R=exp(2x),

and lies outside every `T_a`, since `aR` dominates `C_3R^(3/4)` for each
`a>0`. This explicit zero-jet carrier still does not belong to the target
test space and is not a synthesis counterexample.

## Literature and verification limits

The contour rotation and simple-saddle expansion use the classical method
in [NIST DLMF §2.4(iv)](https://dlmf.nist.gov/2.4.iv). The exact theta
expansion is Hedenmalm, Eq. (1.2.3), [arXiv:2606.17494](https://arxiv.org/abs/2606.17494).
The saddle equation, sector, leading action and mode exponent were checked
by a second algebraic derivation in the variable `s`. No numerical
computation, Lean proof, independent human review, novelty claim, RH proof,
or operator construction is claimed. A line-by-line independent audit of
the uniform mode-sum constants remains desirable.
