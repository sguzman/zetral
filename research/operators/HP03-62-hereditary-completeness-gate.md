# HP-03.62.5 — Hereditary-completeness gate for equivalent metrics

Date: 2026-11-30. Status: rigorous necessary-condition reduction and
literature audit; no incomplete mixed system has been exhibited here.

## Question

Can a mixed system formed by choosing some normalized Burnol quotient vectors
and the complementary members of their biorthogonal family be incomplete?
If so, the quotient system cannot be a Riesz basis, and HP-03.62.4 rules out
every uniformly equivalent metric on the fixed Sonine space.

## Riesz bases imply hereditary completeness

Let `(x_n)` be a Riesz basis in a Hilbert space `H`. By definition there is a
bounded invertible `A: ell^2 -> H` with `x_n=Ae_n`; the biorthogonal vectors
are `y_n=(A^{-1})^*e_n`. Fix any subset `J` of indices. Suppose `f` is
orthogonal to `x_j` for `j in J` and to `y_j` for `j not in J`. Then
`A^*f` is supported on `J^c`, while `A^{-1}f` is supported on `J`. These
coordinate supports are disjoint, so

    0 = <A^*f, A^{-1}f> = <f, A A^{-1}f> = ||f||^2,

with the convention that the inner product is linear in its first entry.
Thus the mixed family is complete for every `J`. In particular, exhibiting
one incomplete mixed family disproves the Riesz-basis property.

Applied to the normalized Burnol quotient system, this is an additional
falsification route for HP-03.62.4. The quotient family is complete and
minimal by Burnol's Theorem 3.3; its dual is the evaluator family up to the
explicit nonzero normalization in the simple-zero case. Mixed completeness
is invariant under separately rescaling the primal and dual vectors by
nonzero scalars.

## What Burnol's later paper establishes

Burnol's 2011 paper, arXiv:1106.4751v2, Theorem 1, proves that each of its
admissible mixed systems has closed span of codimension at most one. Theorem
2 proves a density statement for quotient vectors under a multiplication
domain hypothesis. The paper explicitly leaves open whether the codimension
one possibility in Theorem 1 actually occurs. Therefore the theorem neither
proves hereditary completeness nor supplies an incomplete mixed family.
Its result is a sharp literature boundary for this test, not a Riesz
obstruction. This paper concerns the same quotient/evaluator pair and is
directly relevant to the HP-03.62.4 question.

The 2004 Burnol Theorem 3.3 remains the source for complete minimality in
`widehat{L_1}`. Neither inspected paper states a Riesz-basis theorem for the
normalized quotient family. This bounded source inspection does not prove
that no such result exists elsewhere.

## Next falsification target

Seek one explicit admissible split `J` for which the mixed system has
codimension one, or prove that all such systems are complete. Begin with
zero-selection rules compatible with conjugation and the functional
equation, and translate orthogonality to the mixed system into the Mellin
vanishing and quotient-span conditions in Burnol's Theorems 1 and 2. Attempt
to construct a nonzero orthogonal vector; check its membership in
`widehat{L_1}`, multiplication-domain assumptions, and all prescribed zero
multiplicities. Do not infer codimension one from the theorem's upper bound.

Even an incomplete mixed system only excludes the Riesz/equivalent-Sonine
metric class. It does not rule out weaker, non-equivalent or other unbounded
metrics, and it does not construct a self-adjoint operator or prove RH.

## Sources and verification status

- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, Theorem 3.3, arXiv:math/0203120v7 (2004).
- J.-F. Burnol, *On the system of the functions zeta(s)/(s-rho)^k*, Theorems
  1 and 2, arXiv:1106.4751v2 (2011).

The abstract Riesz-basis implication above is proved here directly. Burnol's
statements were inspected in the arXiv HTML/PDF; the proposed specific split
was not found or tested. No numerical, Lean, independent human review,
novelty, RH, or operator-correspondence claim is made.
