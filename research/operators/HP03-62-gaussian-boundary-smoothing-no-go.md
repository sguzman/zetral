# HP-03.62.112 — Gaussian smoothing of the boundary multiplier misses `T_theta`

Date: 2026-12-01. Status: explicit noncompact boundary multiplier excluded
by an exact shifted-contour asymptotic; no general saturated-quotient result.

## Question

Can the boundary quotient `exp(-i*pi*lambda/4)` be regularized by a
noncompact Gaussian real-shift average to produce an actual zero-jet element
of the double-exponential theta test space?

## Candidate and Fourier-line regularity

Fix `sigma>0` and define

    Q_sigma(lambda)=exp(-i*pi*lambda/4) exp(sigma^2 lambda^2/2),
    F_sigma(lambda)=L_w(lambda) Q_sigma(lambda),
    L_w(lambda)=Xi(i*lambda)/sqrt(2*pi).

On the Fourier line,

    F_sigma(i*tau)=Xi(tau)/sqrt(2*pi)
                   *exp(pi*tau/4-sigma^2*tau^2/2),

using evenness of Xi. From the existing bound
`log M(r,Xi)=O(r log r)` (HP-03.62.61), Cauchy estimates give the same
subquadratic-exponential upper bound for every fixed derivative on the real
axis. The Gaussian factor dominates it, so `F_sigma(i .)` is Schwartz and
its inverse Fourier transform `phi_sigma` is Schwartz. The entire transform
`F_sigma` retains every Xi zero with its multiplicity. This only meets the
Fourier-line condition; it does not imply membership in `T_theta`.

## Shifted-contour asymptotic

The inverse transform is

    phi_sigma(x)=(1/(2*pi*sqrt(2*pi)))
       integral_R Xi(tau) exp(pi*tau/4-sigma^2*tau^2/2)
                      exp(-i*tau*x) d tau.

For `x` large, choose the unique large `y>0` satisfying

    x=sigma^2*y+c_y,
    c_y=(d/ds)log(xi(s)) at s=y+1/2.

Stirling gives `c_y=(1/2)log(y/(2*pi))+O(1/y)`, so such a solution exists
and `y~x/sigma^2`. Shift the contour to `tau=u-i*y`. The Gaussian dominates
the `O(r log r)` growth of Xi on the vertical connectors, so the shift is
valid. Since

    Xi(u-i*y)=xi(y+1/2+i*u),

the result factors as

    phi_sigma(x)= exp(-x*y+sigma^2*y^2/2-i*pi*y/4)
       *xi(y+1/2)/(2*pi*sqrt(2*pi)) * J_y,

where

    J_y=integral_R exp(-sigma^2*u^2/2+pi*u/4)
        exp(i*(sigma^2*y-x)*u)
        xi(y+1/2+i*u)/xi(y+1/2) du.

For each fixed `u`, Stirling's expansion for the gamma factor, the
polynomial prefactor in xi, and the absolutely convergent Dirichlet series
for `zeta(s)` at `Re(s)=y+1/2>1` give

    exp(-i*c_y*u) xi(y+1/2+i*u)/xi(y+1/2) -> 1.

The phase in `J_y` cancels because `x=sigma^2*y+c_y`. The convergence is
dominated: for `s=y+1/2>2`, the Dirichlet series gives
`|zeta(s+i*u)|<=zeta(s)`; the gamma integral gives
`|Gamma(s/2+i*u/2)|<=Gamma(s/2)`; and the quadratic polynomial ratio is
bounded by `C(1+|u|)^2`. Thus the integrand is bounded by an integrable
multiple of
`(1+|u|)^2 exp(-sigma^2*u^2/2+pi*u/4)`. It follows that

    J_y -> J_sigma
      =integral_R exp(-sigma^2*u^2/2+pi*u/4)du
      =sqrt(2*pi)/sigma * exp(pi^2/(32*sigma^2)) > 0.

Therefore the leading coefficient does not cancel. Stirling also gives

    log xi(y+1/2)
       =(y/2)log(y/(2*pi))-y/2+O(log y).

Combining this with `x=sigma^2*y+c_y` yields

    log|phi_sigma(x)|=-sigma^2*y^2/2-y/2+O(log y)
                     =-x^2/(2*sigma^2)+O(x log x).

In particular, for every `a>0`,

    exp(a*exp(2*x))*|phi_sigma(x)| -> infinity.

Thus `phi_sigma` belongs to no `T_a`, despite being Schwartz and having an
entire transform that vanishes on the full Xi divisor.

## Interpretation and limits

- This rejects one explicit Gaussian regularization of the boundary
  multiplier. Its quotient indicator is actually `-infinity` in both
  directions because of the quadratic Gaussian factor; the obstruction is
  failure of the original inverse-Fourier weighted seminorms.
- It is consistent with the strict-indicator synthesis theorem: the
  candidate lies outside its required test space.
- It complements HP-03.62.65/.67, which reject compact smooth and compact
  distribution boundary carriers. It does not cover arbitrary noncompact
  measures or analytic functionals.
- It is neither a zero-jet counterexample to synthesis nor an operator
  construction. No RH claim or novelty claim follows. The contour argument
  is manual and awaits independent functional-analysis review.

## Sources

The xi definition and functional equation are in [NIST DLMF §25.4](https://dlmf.nist.gov/25.4);
the Dirichlet series bound for `Re(s)>1` is in [§25.2](https://dlmf.nist.gov/25.2);
the gamma and digamma asymptotics are in [§5.11](https://dlmf.nist.gov/5.11).
Prior project context: HP-03.62.63/.64/.65/.67.
