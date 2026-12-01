# HP-03.62.102 — Higher reciprocal phase: formal saddle and cutoff audit

Date: 2026-12-01. Status: partial local asymptotic; full carrier result
unresolved.

## Question

For the carrier `rho(s)=exp(-1/s+i/s^2) chi(s)`, with `chi=1` near zero and
smooth compact support in `[0,delta)`, does the oscillatory endpoint create a
zero-jet inverse in the theta test space, or does its inverse still fail every
test step?

## Endpoint saddle calculation

In the first theta mode, ignoring the cutoff transition and higher-order
terms in the theta phase, the exponent is

    -1/s + i/s^2 - 2*pi*R*s,  R=exp(2x).

The leading oscillatory saddle equation is
`-2i/s^3-2*pi*R=0`, with a contributing-sector candidate

    s0=(pi*R)^(-1/3) exp(-i*pi/6).

Using `i/s0^2=-pi*R*s0`, the leading action is
`-3*pi^(2/3) exp(-i*pi/6) R^(2/3)`. The flatness term `-1/s0` and the
quadratic theta correction are of order `R^(1/3)`. Thus, **if** the original
contour can be deformed through this saddle and all other pieces are smaller,
the endpoint contribution has logarithmic modulus

    -3*pi^(2/3)*cos(pi/6)*R^(2/3) + O(R^(1/3)).

This is a formal saddle prediction, not an asymptotic theorem: the phase has
multiple saddles, and a Stokes/contour-intersection argument is missing.
For theta mode `n`, replacing `2*pi*R` by `2*pi*n^2*R` predicts leading
decay coefficient `3*pi^(2/3)*n^(4/3)`, but this likewise does not establish
which saddles contribute.

On the Fourier ray, the related endpoint exponent `i/s^2-Ts` predicts a
stretched exponential with exponent `T^(2/3)`. The `-1/s` factor is lower
order there. This suggests rapid decay after multiplication by the critical
indicator factor, but cutoff derivative estimates still need to be stated
for the chosen carrier.

## Cutoff obstruction found during the audit

The existing `q=1` note asserted that a smooth cutoff's contribution away
from the endpoint is `O(exp(-cR))`. Smoothness alone gives only
`O_N(R^-N)` by repeated nonstationary integration by parts. Such a bound
cannot be compared with an exponentially small saddle. This invalidates the
claimed full-integral asymptotic and its all-mode lower-bound conclusion for
an unspecified smooth cutoff; the correction is recorded in
`HP03-62-oscillatory-boundary-carrier.md`.

The same issue applies here. A Gevrey cutoff of order `sigma>1` can give a
stretched-exponential transition estimate with exponent `R^(1/sigma)`;
to make it smaller than the predicted `R^(2/3)` endpoint term, one would
need a quantitative construction with `1/sigma>2/3` and constants controlled
after the nonlinear phase change. No such cutoff and bound is established
in this note. In addition, all `n>=2` modes need a uniform summable bound
and a comparison to the actual, not merely formal, first-mode asymptotic.

## Disposition and next experiment

No exclusion from `T_a`, `T_theta` membership, or spectral-synthesis
counterexample is claimed. The computed saddle scale is useful evidence for
the endpoint mechanism, but not yet a completed carrier result. Next choose
an explicit compactly supported Gevrey cutoff with a proved Fourier decay
bound, establish its transition contribution under the theta phase, and
separately prove the endpoint saddle's contour intersection and nonzero
coefficient. If those estimates cannot be made compatible, record that
cutoff tradeoff as a limitation and seek a different carrier representation.

## Verification record

The saddle equation and action above were recomputed algebraically in this
audit. No numerical computation, Lean proof, independent human review, or
external novelty claim was made. The result is conditional asymptotic
analysis only; it does not establish RH or a Hilbert–Polya operator.
