# B3-145 — Common-domain theta-chain Gram operator

Date: 2026-11-28. Status: source-pinned finite-dimensional positive operator
family identified; no zero correspondence or Hilbert–Pólya construction.

## Question

Does the pinned theta-lift chain contain any common-space operator beyond the
scalar relative compression, and does its source theorem identify its spectrum
with zeta-zero data?

## Exact source objects

At `lsernau/grh-lean@72fead102f663d5c7a407964a13dc0cf9d977207`,
`New.Determinant.Chain.NormOfChain` defines

    Θ_ϑ : D.targetForms →ₗ[ℂ] targetLevelForms(ϑ)
    A_ϑ := Θ_ϑ† Θ_ϑ : End(ℂ, D.targetForms).

Here `D.targetForms` is a fixed finite-dimensional inner-product space; the
codomain varies with the arithmetic twist ϑ. `chainDeterminant ϑ` is
`(Θ_ϑ.normDet)^2`, hence exactly `det(A_ϑ)`. The source proves `Θ_ϑ`
injective (`chainDeterminant_pos`), so `A_ϑ` is positive definite and
self-adjoint. Its finite-dimensional spectrum is real and strictly positive,
and `trace(A_ϑ)` is the sum of its positive eigenvalues. These are exact
linear-algebra consequences of the pinned definitions and injectivity theorem.

The stronger chain identity `exists_inner_chain_eq` states that the Gram form
of `Θ_ϑ` equals a scalar factor times the form of `rallisProduct ϑ`, a product
of Rallis spherical-Hecke operators on the same `D.targetForms`. The chain is
also represented as a weighted composition of the triangle's finite theta
lifts (`ChainNorms`, `TriangleNorms`). Thus a genuine composed map and a
common-domain Gram family do exist. This corrects the overly broad reading of
B3-140's phrase “no composition”: B3-140 meant no `F_s` or additive-complex
spectral family, not absence of all chain compositions or common-domain Gram
operators.

## What this does not provide

The twist ϑ is an arithmetic tame character subject to finite admissibility
conditions, not a complex additive spectral parameter. The target space is
finite-dimensional for each fixed datum `D`; no compatible family as the
dimension grows, limiting self-adjoint operator, resolvent convergence, or
trace/determinant identity with zero divisor `xi` is stated in these modules.
`det(A_ϑ)` is a nonzero positive volume, used in the arithmetic determinant
inequality; it is not a zeta spectral determinant. The source gives no theorem
assigning eigenvalues of `A_ϑ` (or `rallisProduct ϑ`) to zero ordinates or
analytic multiplicities. Positivity and a determinant alone do not identify
the individual eigenvalues.

This is a real arithmetic operator family and a more refined object than the
scalar relative compression of B3-140, but the inspected source proves only
its Gram/determinant structure. No numerical instantiation or Lean rebuild was
performed by Zetral in this audit. This is not a novelty claim: the source
itself cites prior work on compositions of theta correspondences and Rallis
inner-product formulas (`ChainNorms.lean`, related-work header).

## Falsification and next test

The candidate fails the required HP acceptance test at the correspondence
step: there is no spectral variable or zero-identification theorem in the
checked declarations. A possible next mathematical test is whether the trace
or higher characteristic coefficients of `A_ϑ` admit explicit arithmetic
formulas finer than the determinant and whether such formulas have a
zero-independent limiting family. To be useful, that would require a
compatible sequence of data spaces, normalization, convergence in a topology
strong enough to preserve spectral measures, and a theorem mapping the limit
to `xi`; none is currently supplied. Until a concrete such family is found,
the prime-defined Suzuki canonical/string operator is the more productive HP
route.

## Verification and source pins

Inspected at the exact commit:

- [`NormOfChain.lean`](https://github.com/lsernau/grh-lean/blob/72fead102f663d5c7a407964a13dc0cf9d977207/grh/src/New/Determinant/Chain/NormOfChain.lean), especially `chainDeterminant`, `rallisProduct`, `exists_inner_chain_eq`.
- [`ChainNorms.lean`](https://github.com/lsernau/grh-lean/blob/72fead102f663d5c7a407964a13dc0cf9d977207/grh/src/New/Determinant/Chain/ChainNorms.lean), weighted chain composition and Gram identities.
- [`TriangleNorms.lean`](https://github.com/lsernau/grh-lean/blob/72fead102f663d5c7a407964a13dc0cf9d977207/grh/src/New/Determinant/Chain/TriangleNorms.lean), abstract chain Gram theorem.

This is a selective source/API audit plus elementary finite-dimensional
deduction, not a rebuild of the external Lean project or a full audit of the
formal proof.
