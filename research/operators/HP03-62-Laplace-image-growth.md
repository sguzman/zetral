# HP-03.62.61 — Necessary growth bounds for the theta-test Laplace image

Date: 2026-12-01. Status: exact necessary bounds for transforms of each
Frechet step; no converse characterization is established.

## Question

What entire-function growth constraints are forced on
`L_phi(lambda)=integral phi(x)e^(lambda*x) dx` when `phi` belongs to a
double-exponential test step `T_a`? These bounds are needed to formulate a
weighted analytic space in which the predual division problem could be
studied.

## Theorem

Fix `a>0` and `phi in T_a`, and write `P=p_(a,0)(phi)` and
`r=|Re lambda|`. Then `L_phi` is entire and, for `r>=2`,

    |L_phi(lambda)| <= P [ (1/2) a^(-r/2) Gamma(r/2) + (1/2) E_1(a) ],

where `E_1(a)=integral_a^infinity exp(-t)dt/t`. Consequently,

    log |L_phi(lambda)| <= (r/2) log(r/(2ae)) + O_(a,phi)(log r)

as `r -> infinity`, uniformly in `Im lambda`. On the imaginary axis, for
every integer `N>=0`,

    |L_phi(i tau)| <= ||phi^(N)||_(L^1) |tau|^(-N),  tau != 0.

Thus each step image consists of entire functions with at most
`exp((r/2)log r+O(r))` growth in the real direction and rapid decrease on
the imaginary axis. These are necessary estimates only; they do not
characterize the image.

## Proof

Absolute convergence on compact subsets of the lambda-plane follows from
`|phi(x)|<=P exp(-a exp(2|x|))`; the same majorant with polynomial factors
handles every lambda derivative, so `L_phi` is entire.

Splitting the integral at zero and using `|Re lambda|=r` gives

    |L_phi(lambda)| <= P [J_a(r)+J_a(-r)],
    J_a(s)=integral_0^infinity exp(sx-a exp(2x)) dx.

For `r>0`, the substitution `t=a exp(2x)` yields

    J_a(r)=(1/2)a^(-r/2) integral_a^infinity t^(r/2-1)exp(-t)dt
          <= (1/2)a^(-r/2)Gamma(r/2).

Also `J_a(-r)<=J_a(0)=(1/2)E_1(a)`. Stirling's formula gives the stated
real-direction bound.

On the imaginary axis, `phi^(N)` is integrable because
`|phi^(N)(x)|<=p_(a,N)(phi)exp(-a exp(2|x|))`. Repeated integration by
parts, with vanishing endpoint terms, gives

    (i tau)^N L_phi(i tau)=(-1)^N integral phi^(N)(x)e^(i tau x)dx,

which proves rapid decrease. The same argument applies after differentiating
in lambda, with `x^m phi^(N)` still integrable.

## Relevance and limitation

The estimate identifies an anisotropic growth profile for the transform
image: order-one logarithmic growth in `Re lambda`, together with
Schwartz-type decay along `iR`. It suggests the right setting for future
division estimates, but it is not an exact image theorem and supplies no
lower bound for `Xi` away from its zeros. In particular, if
`L_phi=Xi Q` with the prescribed zero jets, these estimates alone do not
bound `Q` in a class that yields translate approximation.

No weighted spectral-synthesis theorem has been transferred, no
non-divisor annihilator has been constructed, and no operator or RH result
follows. This is a direct analytic estimate, not a formal proof or a
novelty claim.
