# HP-03.62.92 — Any finite root Gram can be canceled by a zero-dependent positive feature

Date: 2026-12-01. Status: exact finite-dimensional Gram-completion lemma;
not a zero-independent construction or operator result.

## Question

Does the HP-03.62.91 rank-one obstruction extend to arbitrary finite-rank
positive augmentations on a fixed finite set of root vectors?

## Result

No such general obstruction follows from positivity alone. Let
`v_1,...,v_n` be any finite family in a Hilbert space, with Gram matrix
`G_ij=<v_i,v_j>`. There is a positive semidefinite matrix `B` of rank at
most `n-1`, with

    B_ij = -G_ij  (i != j),

so that `G+B` is diagonal. Consequently, a positive feature space of
dimension at most `n-1` can make this chosen finite family mutually
orthogonal.

## Proof by Schur complement

For `n=1`, take `B=0`. For `n>=2`, prescribe the off-diagonal entries of
the leading `(n-1) x (n-1)` block `A` to be `-G_ij`; choose its diagonal
entries sufficiently large that `A` is positive definite (strict diagonal
dominance of a Hermitian matrix suffices). Let `c_i=-G_{i n}` for
`1<=i<n`, and set

    B = [ A                 c          ]
        [ c*        c* A^(-1) c        ].

Its Schur complement over `A` is zero. Hence `B` is positive semidefinite
and has rank exactly `n-1`; the prescribed off-diagonal entries include
every pair, and the diagonal entries are unconstrained by orthogonality.
Every finite-dimensional positive semidefinite matrix is a Gram matrix, so
`B` is realized by `n` feature vectors in `C^(n-1)`. Adding these vectors
to the original features produces Gram matrix `G+B`, whose off-diagonal
entries vanish.

For `n=3` this shows rank two can orthogonalize any chosen triple, including
the even-measure Laplace Gram from HP-03.62.26, despite HP-03.62.91 ruling
out rank one there.

## Why this does not answer the operator question

The construction uses the selected vectors' Gram entries to define `B`.
For root vectors, this depends on the chosen Xi roots and therefore is not
the required zero-independent theta/prime feature map. It solves each fixed
finite interpolation problem separately and supplies no compatible feature
family on all roots. It proves no uniform bounds, density, closability,
self-adjointness, completeness, multiplicity preservation, or absence of
extra spectrum. In particular, it cannot be used to infer RH.

The result also prevents overreading HP-03.62.91: the rank-one phase
contradiction is genuinely rank-specific. A useful next test must enforce
one coherent, zero-independent feature map across an unbounded root family,
not merely cancel a finite Gram matrix.

## Verification and scope

The Schur-complement calculation was independently checked directly. The
matrix factors as `B=X X*` with block column
`X=[A^(1/2); c* A^(-1/2)]`; this gives positivity and rank `n-1`. No
numerical calculation, Lean proof, external review, or novelty claim is made.
This is standard finite-dimensional linear algebra applied to the project's
root-Gram question.
