# HP-03.62.106 — Gaussian phase mixing reduces to positive flatness

Date: 2026-12-01. Status: exact continuous-mixture identity and conditional
application of the positive-carrier saddle theorem.

## Question

Can averaging reciprocal phases over a continuous distribution cancel the
oscillatory saddle enough to place the inverse in a theta test step?

## Exact mixture

Fix an integer `q>=2` and average over the real phase parameter with the
normalized Gaussian measure:

    A_q(s)=integral_R exp(i*c/s^q) exp(-c^2) dc / sqrt(pi).

The elementary Gaussian Fourier identity gives

    A_q(s)=exp(-1/(4*s^(2q))).

Thus the continuously mixed endpoint

    exp(-1/s) A_q(s) chi(s)
      = exp(-1/s-1/(4*s^(2q)))chi(s)

is positive and nonoscillatory. Its leading flatness order is `p=2q` with
coefficient `a=1/4`; the additional `exp(-1/s)` is lower order at its
theta saddle.

## Theta inverse rate

For a profile `exp(-a/s^p)`, the first theta mode has leading real exponent
`-a/s^p-2*pi*R*s`. The saddle is

    s_R=(a*p/(2*pi*R))^(1/(p+1)),

and the action is

    -(p+1)*a^(1/(p+1))*(2*pi/p)^(p/(p+1))*R^(p/(p+1)).

Taking `p=2q`, `a=1/4` gives exponent `R^(2q/(2q+1))`, still strictly
sublinear in R. The exact theta expansion has a lower-order complex
correction, and the positive-profile result HP-03.62.100 supplies the
nonzero saddle and higher-mode gap. Therefore this Gaussian continuous
mixture remains outside every `T_a`; its Fourier-line transform is Schwartz
by the corresponding stretched-exponential Laplace bound.

## Disposition and limits

This is an exact continuous-mixture example, but it does not discover a new
test-space element: Gaussian phase averaging converts the oscillatory family
to a previously excluded positive flat profile. It rules out only this
specific mixing law as a cancellation route. Compactly supported phase
measures, one-sided measures, and signed densities with endpoint zeros may
behave differently. No synthesis counterexample, RH result, or operator
construction follows. The calculation is elementary and conditional on the
manual positive-profile asymptotics in HP-03.62.100; no novelty claim is made.
