# HP-03.62.115 — Cosh boundary smoothing still misses `T_theta`

Date: 2026-12-02. Status: stationary-phase derivation with a nonzero
uniform zeta factor. The contour shift and noncompact stationary-phase
remainder are analytic arguments recorded here; no machine formalization or
independent human review is claimed.

## Question

Can a non-polynomial Fourier-line damping repair the saturated boundary
quotient? Consider

    Q(lambda)=exp(-i*pi*lambda/4 - 2*cos(lambda)),
    F(lambda)=L_w(lambda)Q(lambda),
    L_w(lambda)=Xi(i*lambda)/sqrt(2*pi).

Then

    F(i*tau)=Xi(tau)/sqrt(2*pi)*exp(pi*tau/4 - 2*cosh(tau)).

This is Schwartz and retains the full Xi zero divisor. The factor
`exp(-2*cosh(tau))` is double-exponential at both real ends. We test whether
the inverse meets the still stronger tail required by `T_b`.

## Contour shift and two real stationary points

Ignoring a fixed nonzero normalization, write

    phi(x)=integral_R Xi(tau) exp(pi*tau/4 - 2*cosh(tau) - i*x*tau) d tau.

The integrand is entire. Shift the contour down to `tau=u-i*pi/2`. On that
line, `cosh(u-i*pi/2)=-i*sinh(u)`, so for `x>0`

    phi(x)=exp(-pi*x/2) * integral_R B(u) exp(i*psi_x(u)) du,
    B(u)=Xi(u-i*pi/2)*exp(pi*(u-i*pi/2)/4),
    psi_x(u)=2*sinh(u)-x*u.

The line integral is understood as the limit of shifts to
`Im(tau)=-pi/2+epsilon`, `epsilon down to zero`. For positive `u`, the
completed gamma decay in `Xi` is canceled by `exp(pi*tau/4)` and `B(u)` has
only polynomial growth; the derivative `psi'_x(u)=2*cosh(u)-x` grows
exponentially, so integration by parts controls the positive tail. For
negative `u`, the boundary factor reinforces the gamma decay. On the vertical
ends of the finite shift rectangles, `exp(-2*cosh(tau))` gives decay except
in a shrinking neighborhood of the limiting line; that neighborhood has
vanishing integral by the same endpoint estimate. This justifies the limiting
contour at fixed `x`.

For `x>2`, the phase has precisely two real critical points

    u_x=arcosh(x/2),  -u_x,
    psi''_x(±u_x)=±sqrt(x^2-4).

Set `sigma=1/2+pi/2`. Since `Xi(tau)=xi(1/2+i*tau)`, the right saddle samples
`s=sigma+i*u_x`. Here `sigma>1`. The Euler product converges absolutely and
gives uniform bounds

    0 < product_p(1+p^(-sigma))^(-1)
      <= |zeta(sigma+i*u)| <= zeta(sigma) < infinity.

Thus the zeta factor is uniformly bounded away from zero without RH. Stirling
on the gamma factor, together with `exp(pi*tau/4)`, cancels the
`exp(-pi*u/4)` modulus at the right saddle. More precisely,

    |B(u)| = Theta(u^k),  u -> +infinity,
    k=2 + sigma/2 - 1/2 = 7/4 + pi/4.

At the left saddle, the same gamma decay is reinforced by the boundary
factor:

    |B(-u)|/|B(u)| = Theta(exp(-pi*u/2)).

The positive saddle's standard nondegenerate stationary-phase term is
therefore nonzero and dominates the negative-saddle term by a factor of order
`exp(pi*u_x/2)`. Its local width is `Theta(x^(-1/2))`; the logarithmic
derivatives of `B` grow at most logarithmically there. Integration by parts
away from the two critical points gives a smaller remainder. Since
`u_x=log(x)+O(1)`, this yields

    log|phi(x)| = -pi*x/2 - (1/2)*log(x)
                  + (7/4+pi/4)*log(log(x)) + O(1).

In particular, for every `b>0`,

    exp(b*exp(2*x))*|phi(x)| -> infinity.

Hence this non-polynomial damper also gives no member of any `T_b` step and
no synthesis counterexample. Its inverse has only an exponential tail despite
its double-exponential Fourier-line damping.

## Verification and scope

The contour shift and stationary-phase estimate are analytic, not
machine-checked. The error control uses the fixed-`x` limiting contour,
Stirling uniformly near `u_x`, Euler-product lower bounds at fixed
`sigma>1`, and integration by parts off the stationary neighborhoods. These
estimates should receive an independent review before any publication claim.
Relevant standard references are NIST DLMF §§2.3–2.4 (Laplace and
steepest-descent methods), §5.11 (Stirling), and §§25.2 and 27.4 (zeta and
Euler products). No RH implication or operator construction is claimed.

The earlier proposal `exp(-exp(-lambda^2))`, whose Fourier-line restriction
is `exp(-exp(tau^2))`, remains untested. Its candidate saddle approaches the
critical line, so proving a nonzero leading coefficient may require extra
zeta lower-bound analysis. Do not treat it as covered by this result.
