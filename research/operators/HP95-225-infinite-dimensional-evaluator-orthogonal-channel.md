# HP-95.225 — The evaluator-orthogonal Sonine channel is infinite-dimensional

Date: 2026-12-05. Status: exact Hilbert-space dimension consequence of
Burnol's minimality theorem and the existing channel decomposition; no
multiplier-domain or endpoint-tail conclusion.

## Claim

For every `0<a<1`,

    C_a = K_a intersect P_a^perp

is infinite-dimensional.

## Proof

Burnol's Theorem 3.2 states that the projected zero-evaluator family
`Z^a_(rho,k)` is a minimal, non-complete system in `K_a` for `a<1`. The
nontrivial zeros give infinitely many indices. Minimality implies every
finite subfamily is linearly independent: a finite dependence with a
nonzero coefficient would put one indexed vector in the span of the others,
contrary to minimality. Therefore the closed span `G_a` of this family is
infinite-dimensional.

Under the repository's Hermitian convention, HP-95.187 checks that Burnol's
bilinear evaluators conjugate to the Riesz vectors used in Zetral, and their
orthogonal projections to `K_a` are exactly the family defining `G_a`.
HP-95.183 proves the exact orthogonal-complement identity

    G_a = K0^perp within K_a = C_a orthogonal-sum U_a,

where `C_a=K_a intersect P_a^perp` and `U_a=P_K(P1)` from HP-95.172.
HP-95.87 proves `dim(P1)=2` at every scale, so the image `U_a` has dimension
at most two. If `C_a` were finite-dimensional, then
`G_a=C_a orthogonal-sum U_a` would be finite-dimensional, contradicting the
infinite-dimensional span above. Hence `C_a` is infinite-dimensional.

This conclusion is all-scale on `0<a<1`; the generic-scale restriction in
HP-95.222 is needed for the source-density identification of `C_a` with a
local annihilator condition, not for its infinite dimension.

## Implication for the active range question

The exact-range obstruction cannot be that the abstract channel `C_a` is
zero or finite-dimensional. The active problem remains more specific:
whether its slice satisfying `conjugate(Z)C_c in L2` contains an element in
the prescribed endpoint-tail affine class. Infinite dimension of `C_a`
does not imply that this graph-domain slice is infinite-dimensional, that it
meets the affine class, or that any element passes the generator-domain
cancellation.

## Source and limits

- Burnol, “Two complete and minimal systems associated with the zeros of
  the Riemann zeta function,” Theorem 3.2, states minimality and
  non-completeness of the projected evaluator system for `a<1`:
  [primary paper](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf#page=6).
- HP-95.187 audits the bilinear-to-Hermitian conjugation and the finite
  Gram consequence. HP-95.183 supplies the orthogonal-complement identity;
  HP-95.172 bounds `dim(U_a)` by two.
- This is a consequence of cited literature and earlier repository lemmas,
  not a novelty claim. It is manually checked, not Lean-checked or
  independently human-reviewed. It gives no exact range solution, operator,
  spectral correspondence, or RH result.

**Next:** determine whether the multiplier-domain slice of `C_a` is
infinite-dimensional and, more directly, whether it meets the endpoint-tail
affine class at a common generic scale. Do not infer either fact from the
Hilbert-space dimension alone.
