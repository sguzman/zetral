# HP-03.62.114 — Even polynomial boundary smoothing still misses `T_theta`

Date: 2026-12-02. Status: analytic extension of the manual saddle argument,
using an established saddle-pair result for the bare super-Gaussian Fourier
transform. Uniform contour estimates with the Xi amplitude are argued below;
independent review remains desirable.

## Question

Does any even polynomial damping multiplier repair the saturated boundary
quotient tested in HP-03.62.112–.113? For an even degree `p>=4` and `a>0`, set

    Q_{p,a}(lambda)=exp(-i*pi*lambda/4 + (-1)^(p/2+1)*a*lambda^p),
    F_{p,a}(lambda)=L_w(lambda)Q_{p,a}(lambda),
    L_w(lambda)=Xi(i*lambda)/sqrt(2*pi).

On the Fourier line,

    F_{p,a}(i*tau)=Xi(tau)/sqrt(2*pi)*exp(pi*tau/4-a*tau^p).

This is Schwartz: on the positive ray the linear exponential cancels the
gamma exponential decay in Xi, while `exp(-a*tau^p)` dominates every
polynomial and derivative; on the negative ray there is additional
exponential decay. The inverse is Schwartz and retains the Xi zero divisor.
The issue is the much stronger double-exponential tail required by any
`T_b` step.

## Saddles and leading rate

For `x>0`, write the inverse, up to fixed normalization, as

    integral_R A(tau) exp(S_x(tau)) d tau,
    A(tau)=Xi(tau)exp(pi*tau/4),
    S_x(tau)=-a*tau^p-i*x*tau.

Put

    R=(x/(p*a))^(1/(p-1)),  delta=pi/(2*(p-1)).

The relevant lower saddle pair is

    tau_R=R exp(-i*delta),
    tau_L=R exp(-i*(pi-delta))=-conj(tau_R).

At any saddle, `S=(p-1)*a*tau^p`; hence both saddles have

    Re S=-(p-1)*a*R^p*sin(delta).

The saddle-pair contour for the unweighted Fourier transform of
`exp(-a*tau^p)` is the standard even-power super-Gaussian steepest-descent
contour. Its other saddles do not contribute on the deformed real contour.
The phase is unchanged by the entire amplitude `A`. On the connecting descent
contours, the order-one Xi amplitude grows at most `exp(O(r log r))`, which is
negligible against the degree-p phase away from the two saddles. In a saddle
neighborhood, the Gaussian width is `O(R^(1-p/2))`; the logarithmic derivative
of `A` is `O(log R)`, so its relative variation tends to zero. These facts
transfer the leading saddle expansions to this amplitude.

At both saddles `s=1/2+i*tau` has real part `1/2+R*sin(delta)`, so
`zeta(s)=1+o(1)` by its absolutely convergent Dirichlet series. The gamma
factor and `pi^(-s/2)` have equal modulus at the pair. But

    |exp(pi*tau_R/4)|/|exp(pi*tau_L/4)|
       = exp(pi*R*cos(delta)/2).

Thus the right saddle dominates exponentially in `R`; its coefficient is
nonzero (the zeta factor tends to one and gamma has no zeros), and the pair
cannot cancel. Other saddle contributions, when represented on a deformed
contour, have a strictly smaller phase real part and are exponentially
subordinate at scale `R^p`. The amplitude contributes `O(R log R)` to the
logarithm. Therefore

    log|phi_{p,a}(x)|
      = -C_{p,a}*x^(p/(p-1)) + O(x^(1/(p-1))*log x),

where

    C_{p,a}=(p-1)*a*(p*a)^(-p/(p-1))*sin(pi/(2*(p-1))) > 0.

For `p=4,a=1`, this is exactly `3/(2*4^(4/3))`, recovering .113. The
quadratic case is handled separately by .112; it has a single Gaussian
saddle rather than a pair separated by the boundary exponential.

For every `b>0`,

    exp(b*exp(2*x))*|phi_{p,a}(x)| -> infinity.

Consequently this entire even-polynomial family lies outside every `T_b`.
It gives zero-preserving Schwartz Fourier-line quotients, but no
test-space zero-jet element and no synthesis counterexample.

## Literature and verification limits

John P. Boyd, “The Fourier Transform of the Quartic Gaussian … and
extensions to `exp(-A x^(2n))`,” *Applied Mathematics and Computation* 241
(2014), 75–87, DOI [10.1016/j.amc.2014.05.001](https://doi.org/10.1016/j.amc.2014.05.001),
derives the saddle-pair steepest-descent asymptotics for the bare even-power
Fourier transform. This is prior art for the saddle geometry and the
stretched-exponential leading scale; no novelty is claimed for those facts.
The present deduction is the comparison of the asymmetric completed-zeta
amplitude at that pair and its consequence for the `T_b` membership gate.

The transfer from the bare contour to the Xi amplitude is a manual asymptotic
argument, not a machine-checked theorem. In particular, a rigorous uniform
bound on all connecting arcs and a full relative-error expansion remain for
independent audit. NIST DLMF §2.4 describes the general steepest-descent
method but does not supply those model-specific bounds. No RH implication,
operator construction, or general obstruction for non-polynomial multipliers
is claimed.

## Next question

Test a genuinely non-polynomial even damping, for example
`Q(lambda)=exp(-exp(-lambda^2))`, whose Fourier-line restriction is
`exp(-exp(tau^2))`. Determine its inverse tail by a justified saddle analysis
and compare it with the `T_b` threshold. This tests whether increasing the
Fourier damping from finite order can change the failure, rather than merely
repeating another polynomial degree.
