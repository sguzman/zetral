# HP-03.62.78 — Audit of the localized Weil logarithmic form domain

Date: 2026-12-01

## Question

Does the localized Weil form have the logarithmic Fourier domain needed for
the sampling-map argument, and is the proof of its two-sided norm estimate
correct as written?

## Source and formula

Audited Skelly's November 2026 alphaXiv preprint, Lemma 2.7, against its
explicit Weil distribution formula (6). For `u` supported in `[-a,a]`,
write `F=u*tilde(u)`, `F(0)=||u||_2^2`, and
`d_u(x)=||u-u(.-x)||_2^2`. The source uses

    k(x)=e^(x/2)/(e^x-e^(-x))=e^(-x/2)/(1-e^(-2x)),
    K_a(xi)=integral_0^(2a) 2(1-cos(x xi)) k(x) dx.

The stated conclusion is that the closed form domain is the supported
logarithmic Sobolev space with norm squared
`integral |u_hat(xi)|^2 (1+log(2+|xi|)) dxi`.

## Exact correction to an intermediate identity

The Weil-form integrand satisfies

    F(x)+F(-x)-2e^(-x/2)F(0)
      = -d_u(x)+2F(0)(1-e^(-x/2)).

For `x>2a`, the supports of `u` and `u(.-x)` are disjoint, so
`d_u(x)=2F(0)`, not zero. Hence the exact last-term decomposition is

    integral_0^(2a) d_u(x) k(x) dx
      + 2F(0) integral_(2a)^infinity k(x) dx
      - 2F(0) integral_0^infinity (1-e^(-x/2)) k(x) dx.

The displayed equality in the source omits the middle tail term. For each
fixed `a>0`, it is finite and equals a constant depending on `a` times
`||u||_2^2`. Thus the stated form comparison already allows it to be
absorbed into the `C||u||_2^2` term. This is a repairable intermediate
identity error and does not change the resulting form domain or equivalence.

## Verification of the logarithmic comparison

On `(0,2a]`, `k(x)` is positive and comparable to `1/x`, with constants
depending on `a`. The elementary estimates `1-cos t <= min(t^2/2,2)` and
`1-cos t >= c t^2` for `|t|<=1` give

    K_a(xi) <= C_a (1+log(2+|xi|)),
    K_a(xi)+1 >= c_a (1+log(2+|xi|)).

For the high-frequency lower bound, integrate over
`1/|xi| <= x <= 2a`: after `t=|xi|x`,
`integral (1-cos t)/t dt = log |xi| + O_a(1)`; the cosine integral is
bounded. For low frequencies, the interval
`0<x<min(2a,1/|xi|)` gives the quadratic lower bound. The compact
intermediate range is covered by continuity and positivity. Plancherel
therefore identifies the translation-difference quadratic integral with a
Fourier multiplier comparable to `log(2+|xi|)` modulo an `L2` term.

The remaining terms of formula (6) are bounded by `C_a||u||_2^2`: `F` is
supported in `[-2a,2a]`, `|F(x)|<=||u||_2^2`, and only finitely many prime
powers satisfy `log n<=2a`. Also
`integral_0^infinity (1-e^(-x/2))k(x)dx` converges at both endpoints.
Together with the tail correction above, this proves the two-sided form
estimate up to constants depending on `a`.

Finally, zero extensions with finite logarithmic norm are approximated by
first shrinking support via dilation and then mollifying inside `(-a,a)`;
the logarithmic Fourier weight is stable under dilations near `1`, and
mollifier multipliers converge boundedly to `1`. This gives the claimed
form core. Bounded-variation functions belong because their Fourier
transforms are `O(1/|xi|)`.

## Disposition and scope

The logarithmic form-domain conclusion checks out, with the omitted tail
recorded as a bounded correction. This supports the upper sampling bound in
.77 and the form-norm premise used by Proposition 5.4. It does not verify the
preprint's global Pontryagin definitions, which have the separate
repairable inconsistencies recorded in .74–.75, nor the subsequent
compression spectral convergence.

## Verification status

Manual calculation from the explicit kernel; no numerical computation, Lean
formalization, external human review, novelty claim, or RH conclusion. Next
combine this with .77 to audit Proposition 5.4's complete norm equivalence,
closed range, and nondegeneracy under the corrected pairing.
