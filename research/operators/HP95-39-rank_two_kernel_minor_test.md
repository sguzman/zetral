# HP-95.39 — Rank-two minor test for the quotient operator

Date: 2026-12-02. Status: exact necessary condition derived; no minor has
been evaluated, so the candidate is neither refuted nor established.

## Question

Can the HP-95 quotient essential-self-adjointness route be falsified without
first computing the residue-evaluator correction matrix and its Mellin value
vectors separately?

## Result

Let `rho_1,rho_2,rho_3` and `sigma_1,sigma_2,sigma_3` be two disjoint
triples of distinct nontrivial zeta zeros. If the Burnol quotient operator
is essentially self-adjoint, then

    det [ K_Ea(conjugate(rho_i),sigma_j) ]_(1<=i,j<=3) = 0.  (1)

Here `K_Ea` is the Sonine de Branges evaluation kernel from HP-95.24.
Consequently, one rigorously certified nonzero determinant for any such
disjoint triples rules out essential self-adjointness of this specific
quotient operator. It does not rule out other self-adjoint extensions or
other Hilbert–Pólya constructions.

## Proof

Assume essential self-adjointness. HP-95.22 then forces RH and simplicity,
so distinct zero parameters have distinct real ordinates. Self-adjointness
of the closure forces the corresponding evaluator vectors `y_rho` to be
pairwise orthogonal. HP-95.24 gives

    <y_rho,y_sigma>_(L_a)
      = K_Ea(conjugate(rho),sigma)
        + conjugate(m(rho))^T G^(-1)m(sigma),

where `G` is the 2-by-2 residue-evaluator Gram matrix and each `m(rho)` is
a two-component vector. On disjoint triples, every left-hand entry is
zero. Therefore the 3-by-3 matrix with entries
`K_Ea(conjugate(rho_i),sigma_j)` is
the negative of the matrix

    [ conjugate(m(rho_i))^T ]_(i=1..3) G^(-1)
    [ m(sigma_j) ]_(j=1..3).

The first factor is 3-by-2 and the second is 2-by-3, so this product has
rank at most two. Its determinant vanishes, proving (1). Multiplying any
evaluator by a nonzero normalization scalar only rescales a row or column;
the zero-determinant condition is unchanged.

## Falsification attempt and scope

This eliminates the unknown finite-dimensional correction from the test:
only the explicit Sonine kernel must be evaluated on two triples. HP-95.24
expresses that kernel through Burnol's finite-interval Fredholm structure
function, so an analytic bound or a rigorous interval enclosure is in
principle sufficient. No specific triple, determinant value, or nonzero
minor is currently known. Floating-point values would be exploratory only;
they cannot establish a violation. The requirement of disjoint triples is
essential because a diagonal Gram matrix has nonzero entries when the same
zero occurs in both index sets.

This is a conditional obstruction to one candidate quotient operator. Even
if every minor in (1) vanished, that would only pass this necessary test;
it would not prove symmetry, essential self-adjointness, or an RH result.

## Verification record

The deduction is finite-dimensional linear algebra applied to the exact
HP-95.22 and HP-95.24 implications. The rank is at most two regardless of
whether `G` is explicitly evaluated, provided it is invertible as proved in
HP-95.25. No numerical work or Lean formalization was performed. No
independent human review or novelty claim is made.

Related records:

- `research/operators/HP95-22-essential-self-adjointness-criterion.md`
- `research/operators/HP95-23-evaluator-orthogonality-test.md`
- `research/operators/HP95-24-rank_two_gram_decomposition.md`
- `research/operators/HP95-25-residue-gram-fredholm-formula.md`
- `research/operators/HP95-26-zero-mellin-vector-series.md`
