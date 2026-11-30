# HP-03.41 — The `H_comp` pullback metric never symmetrizes the theta pair

Date: 2026-11-30. Status: unconditional no-go for this specific candidate
metric and the exact root-chain action; no conclusion for other metrics.

## Question

Does the zero-independent completion `H_comp` from HP-03.26, with the
pullback metric of HP-03.27 on pair data, make the induced theta-pencil
operator symmetric on the algebraic span of all root chains?

## Setup

Let `V` be the finite linear span of Hedenmalm's canonical root chains in
the source space. The Fourier/Mellin crosswalk of HP-03.26 identifies `V`
with a complete family in the zero-independent Hilbert space `H_comp`.
HP-03.27 proves `L` injective on this span and defines the candidate inner
product by

    <L u, L v>_2 = <u,v>_(H_comp).

Under the isometry `J(Lu)=u`, the induced operator is exactly

    A u_(alpha,0) = -alpha u_(alpha,0),
    A u_(alpha,j) = -alpha u_(alpha,j)-u_(alpha,j-1),  j>=1.

Each root vector is nonzero. The claim below is only that this fixed candidate
inner product cannot make `A` symmetric; the Hilbert space itself is
zero-independent, but the displayed algebraic domain is root-generated.

## Theorem

For the actual zero set, the operator `A` is not symmetric on `V`. The proof
is an exhaustive case split.

1. **A nonreal zero exists.** Then `A` has a nonzero eigenvector with
   eigenvalue `-alpha` nonreal. A symmetric operator in a positive inner
   product can have only real eigenvalues: from `Au=lambda u`, symmetry gives
   `lambda ||u||^2 = <Au,u> = <u,Au> = conjugate(lambda)||u||^2`.
   Contradiction.
2. **A multiple zero exists and all zeros are real.** For a zero of order at
   least two, HP-03.27 gives `A u_1=-alpha u_1-u_0` and `A u_0=-alpha u_0`.
   Since `alpha` is real, symmetry would require
   `<A u_1,u_0>=<u_1,A u_0>`, but the two sides differ by
   `-||u_0||^2 != 0`. This is the standard obstruction to a nontrivial
   Jordan chain for a symmetric operator.
3. **Every zero is simple and real.** Burnol's quotient family is complete
   and minimal in the source Sonine space. Its image under the bounded
   injective multiplier `T` is complete in `H_comp`. By HP-03.44, every
   nonzero finite jet combination at each zero is outside `Ran(T*)`; hence
   every triangular dual vector in each zero block is outside that range.
   If a corresponding image vector were minimal, its biorthogonal vector
   in `H_comp` would pull back under `T*` to that source dual, a contradiction.
   Thus every image vector is nonminimal. But symmetry of `A` with distinct
   real eigenvalues forces pairwise orthogonality of the complete image
   family; a nonzero orthogonal family is minimal. Contradiction.

These cases cover all possibilities, without assuming RH or simplicity.
Consequently the HP-03.27 `H_comp` pullback candidate fails symmetry
unconditionally, regardless of whether RH is true.

## Verification and limits

The first case is the eigenvector identity for symmetric operators. The
second is direct substitution of the exact chain equations. The third uses
the standard uniqueness of the biorthogonal family for a complete minimal
system and the range characterization from HP-03.39, with HP-03.44 supplying
the failed range membership. Multiplication by `T` preserves completeness
in the closure of its range, and the compact-image target is precisely
`H_comp`.

This rules out only the specific pullback metric `||Lu||_2=||u||_(H_comp)`
and the exact source action on the full root-chain span. It does not rule
out another zero-independent metric, a different domain/representation, or
an operator whose eigenspaces are not the canonical pencil root chains.
No numerical computation or Lean formalization was needed. This is a manual
proof with no independent human review and no novelty claim.

## Sources

- Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1, root-chain equations and theta pencil:
  https://arxiv.org/abs/2606.17494.
- Burnol, *Two complete and minimal systems associated with the zeros of the
  Riemann zeta function*, Theorem 3.3:
  https://arxiv.org/abs/math/0203120v7.
- Zetral HP-03.26, HP-03.27, HP-03.39 and HP-03.40.
