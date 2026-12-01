# HP-03.62.121 — Regularized Xi data recover the real-zero counting measure

Date: 2026-12-02. Status: alternative formula for the existing real-zero
sample model; elementary approximate-identity result, not a new operator
construction or RH evidence.

## Question

Can the real-zero sampling measure used in the conditional quotient model be
defined from values of `Xi` on the real axis without enumerating or supplying
known zero ordinates?

## A zero-list-free regularization

The theta transform `Xi(t)` is real-valued and real analytic for real `t`.
For `epsilon>0`, define a positive measure on `R` by

    d mu_epsilon(t) = (epsilon/pi) * |Xi'(t)|
                      /(Xi(t)^2 + epsilon^2) dt.

Then, vaguely (against every compactly supported continuous test function),

    mu_epsilon  -->  sum_(r in Z_R(Xi)) delta_r,

where each distinct real zero is counted once, regardless of its analytic
multiplicity.

To check the local mass, let `r` be a real zero of order `m>=1` and write
`Xi(r+s)=c*s^m+O(s^(m+1))`, `c!=0`. Set
`s=(epsilon/|c|)^(1/m)y`. The rescaled density converges to

    m |y|^(m-1) / (pi*(1+|y|^(2m))) dy,

whose integral over `R` is one. Its tails are integrable, so the mass
concentrates at `r` with limit one. On a compact set avoiding the real zero
set, `|Xi|` is bounded below and the density is `O(epsilon)`. There are only
finitely many zeros in a compact set because `Xi` is a nonzero entire
function. These facts prove the vague limit. The calculation is the
one-dimensional change-of-variables/coarea formula applied to a Lorentzian
approximation of a point mass; it is not claimed as novel.

## The induced operator and its limitation

Let `H_RZ=ell^2(Z_R(Xi))` with counting measure and let `A_RZ` be multiplication
by the real coordinate. This is self-adjoint, with pure-point spectrum
`Z_R(Xi)`. The limiting measure above gives a formula for its counting
measure using only real-axis values and derivatives of `Xi`.

The source-space map is exactly the sample map from HP-03.62.96:

    J(phi) = (widehat phi(r))_(r in Z_R(Xi)).

It kills every translate of `w`, since
`widehat(tau_y w)(r)=exp(i*y*r) Xi(r)/sqrt(2*pi)=0`; continuity then makes it
factor through `Q`. The map is continuous into `ell^2`: on each unit interval
`[n,n+1]`, the zero count is `O((n+2)log(n+2))`, while a Schwartz seminorm
gives `|widehat phi(xi)|<=C_M(1+|xi|)^(-M)`; summing the resulting bound for
any `M>1` is finite and controlled by a Schwartz seminorm of `widehat phi`.
The sum is therefore finite for every `phi in T_theta`. Thus the
regularization changes the *description* of the counting measure, not the
resulting Hilbert model.

The map is not faithful in general. For a nonreal Xi zero `alpha`, the
nonzero root class from HP-03.62.95 has transform proportional to
`Xi(xi)/(xi-alpha)` and vanishes at every real Xi zero. If a real zero has
multiplicity greater than one, its lower root-chain class likewise vanishes
at every sampled real zero. Even after RH and simplicity, injectivity is
exactly the unresolved zero-set synthesis condition in HP-03.62.96. The
regularization therefore does not bypass the divisor barrier: it recovers
only the critical-line zero set already encoded in the real restriction of
`Xi`, and counts distinct roots rather than algebraic multiplicities.

## Disposition and verification

This is an explicit, zero-list-free formula for the same conditional
multiplication operator, but it is not an independent Hilbert–Pólya
construction under Zetral's acceptance criteria. It does not determine
whether off-line zeros exist and does not prove faithfulness of the quotient
map. Its contribution is a clean alternative formulation and a precise
falsification: no real-axis regularization of this form can see nonreal
zeros or their multiplicities.

The local limit was derived manually by rescaling near each finite-order
real root. The global sample-map bound and root-class counterexamples are
those recorded in HP-03.62.95–.96. No numerical computation, Lean proof,
independent implementation, human review, or novelty claim is made.
