# HP-95.202 — Fixed-complement padding forces a trivial strong-resolvent limit

Date: 2026-12-04. Status: exact general operator lemma applied to the
generic `K0(a)` self-adjoint extensions; it does not exclude limits under
different identifications of the varying Hilbert spaces.

## Question

Can a self-adjoint extension of the generic restriction on `K0(a)`, viewed
as an operator on the fixed ambient `H=L2((0,infinity),dt)` by assigning a
fixed scalar operator on `K0(a)^perp`, have a nontrivial strong-resolvent
limit as `a->1-`?

## Direct-sum construction and resolvent

Let `P_a` be the orthogonal projection onto `K0(a)`. By HP-95.199,
`P_a -> 0` strongly. At every generic scale in HP-95.117, the densely
defined symmetric restriction `S0(a)` has indices `(1,1)` and hence admits
self-adjoint extensions `B_a` acting in `K0(a)`. Fix any real scalar `c`
independent of `a`, and define the self-adjoint operator on `H=K0(a)\oplus
K0(a)^perp`

    Bhat_a = B_a \oplus c I.

For each nonreal `z`, the orthogonal direct sum gives

    (Bhat_a-z)^(-1)
      = P_a (B_a-z)^(-1) P_a + (c-z)^(-1)(I-P_a).

Since `B_a` is self-adjoint,
`||(B_a-z)^(-1)|| <= 1/|Im z|`. Consequently, for every `f in H`,

    ||[(Bhat_a-z)^(-1) - (c-z)^(-1)I] f||
      <= (1/|Im z| + 1/|c-z|) ||P_a f|| -> 0.

This holds for every nonreal `z`; therefore `Bhat_a` converges in the
strong-resolvent sense to `cI`, regardless of the choice of the internal
self-adjoint extensions `B_a` and regardless of their spectra.

## Interpretation and limits

This is a rigorous negative result for this fixed-ambient embedding and
fixed-complement padding: all internal spectral information disappears
from the strong-resolvent limit because the supporting subspaces collapse.
The limit is the arbitrarily chosen scalar `c`, so it cannot encode the
zeta ordinates through this construction. It does not rule out changing
Hilbert spaces, nontrivial scale-dependent transports, renormalized
resolvent notions, or a different operator family whose domains do not
collapse as in HP-95.199. No such alternative is established here.

The proof uses only the resolvent bound for self-adjoint operators and the
strong projection limit. No numerical experiment, Lean formalization,
novelty claim, or RH conclusion is involved.

## Verification record

- **Projection premise:** HP-95.199 proves `P_a -> 0` strongly using nested
  closed subspaces and endpoint completeness.
- **Extension premise:** HP-95.117 proves indices `(1,1)` on the generic
  scale set; von Neumann's extension theorem then supplies `B_a`.
- **Independent algebra check:** subtracting the scalar resolvent cancels
  the orthogonal-complement block exactly. The remaining block is bounded
  by the sum of the two displayed resolvent norms times `||P_a f||`.
- **Scope check:** the result concerns the explicitly defined direct-sum
  padding and strong-resolvent topology on the identity-embedded ambient
  space, not arbitrary transports or an abstract Hilbert-space limit.

## Backlog record

- **Hypothesis tested:** arbitrary internal extension spectra might survive
  in a common ambient strong-resolvent limit after complement padding.
- **Prerequisites:** HP-95.117 and HP-95.199.
- **Information gain:** rules out this embedding convention as a route to a
  nontrivial spectral limit, independent of extension parameter choices.
- **Design:** use the direct-sum resolvent identity and the uniform
  self-adjoint resolvent bound.
- **Acceptance:** retain the generic-scale qualification for existence of
  `B_a`, but state the estimate uniformly for every choice of extensions.
- **Next:** formulate and compare an actual scale-dependent identification
  of operator domains and Green forms; a mere unitary on vectors is
  insufficient.
