# B3-68 — Operator-bearing fields in the formal RH proof interface

Date: 2026-11-28. Status: targeted exact-source type audit (not a build or
proof audit). This note does not establish a Hilbert–Pólya construction.

## Question

Does the `HypsAlt` input in the formal proof's three-input RH reduction contain
an arithmetic realization that can be made into a common self-adjoint
operator with a complex spectral parameter and a proved zero correspondence?

## Evidence and limits

The pinned `Roadmap.lean` interface proves RH from `Green`, `VWin` and a
nonempty `HypsAlt ... DefiniteSideCondition` witness. Its top-level theorem
does not itself state an operator. I inspected targeted Lean source files at
release commit `9110120cdc195ee8d2fb08d2adac8b1747912d8f`, without downloading
or compiling the archive:

* `DefiniteSideCondition.lean` defines `qRealOfBundle b := b.B.Q` and gives
  its type as `IndefiniteRealisation ...`. `DefiniteSideCondition` is a
  universal implication whose conclusion is `RowsU`; this declaration does
  not itself assert that `Q` is positive definite.
* `IndefRRealT.lean` shows that `IndefiniteRealisation` is a data record. It
  contains a `RealDat3`, a semilinear map `sEE`, a weak-characterization
  field, identifications with the selected row-side data, and arithmetic and
  frame data. This is a structured realization package, not by itself a
  self-adjoint-operator declaration.
* `IndefRRealTB.lean` defines `RealTBAlt`, containing a `CoreJ`, that
  realization package, weight-family and vector data, `FWTie`/`BarTie`, and
  `OMDat`/`OMPins` fields.
* `OneMapT.lean` defines `OMDat`. Its `lev` field is a group action
  `G → (lattice module) →ₗ (lattice module)`. Other fields concern coefficient
  extensions, finite-rank arithmetic data, polynomial maps and models. Its
  `xi` field is a character-valued map on an adelic unit group, not a complex
  spectral variable. The record has no declared operator domain, resolvent,
  self-adjointness predicate, or trace/determinant with zero divisor.
* The exact `RowsU` definition in `PtKOfReal.lean` asks for a finite column
  chain and an invertible complex matrix `X0(v)` at each infinite place, with
  `(X0(v)⁻¹)* X0(v)⁻¹ = HV.map(v.embedding)`, plus height, norm and lattice
  bounds. Thus the embedded Hermitian matrix is positive definite: for every
  nonzero vector `z`, its quadratic form is
  `‖X0(v)⁻¹ z‖² > 0`. This is a genuine finite-dimensional positive metric
  certificate in the arithmetic package. The accompanying norm estimate is
  on a selected chain matrix; neither statement gives its self-adjointness or
  a zero-counting trace.
* `FWTie.lean` ties algebraic cusp-form modules to Weil modules by linear
  equivalences, local-place/weight and normalization identities, and
  evaluation identities against selected vectors. Its `ev` and `ev0` fields
  concern existence and uniqueness of an intertwining map for those
  evaluations. This is substantial representation-theoretic compatibility
  data, but the inspected `FWTie` record itself does not declare a
  one-parameter self-adjoint operator or a spectral trace.

These exact type statements rule out identifying `B.Q` or an `OMDat` record
itself with the desired Hilbert–Pólya operator. `RowsU` does supply a
positive-definite finite-dimensional metric factorization, which is a
concrete operator-relevant structural fact; it does not yet turn the chain
maps into self-adjoint operators or connect their spectra to zeros. The
source-navigation site's broader prose remains draft and unverified; the
conclusions above are taken from targeted Lean source text instead.

The three inputs appear structurally different: `Green` is documented as a
finite-field cuspidal-character classification; `VWin` as a family of
Tate–Shafarevich-type length bounds; and `HypsAlt` as a selected family of
automorphic/arithmetic bundles with many asymptotic rows. This suggests
focusing source inspection on the `HypsAlt` realization rather than trying to
turn `Green` or `VWin` directly into an operator. That prioritization is an
inference from the documented interfaces, not a proved obstruction for the
other inputs.

## Falsification and remaining extraction problem

The direct-object proposal is falsified at the type level: the inspected
records are arithmetic realization and group-action data, not a
self-adjoint operator with the required spectrum. The positive metric
factorization provides a possible setting for further finite-dimensional
operator analysis. The broader route would fail within these data if exact
inspection and proof tracing show any of the following with no way to supply
the missing structure:

1. `B.Q` is only an indefinite quadratic/Hermitian datum, with no specified
   Hilbert or Pontryagin completion and no closed densely defined operator.
2. The matrices in `RowsU` are auxiliary finite arithmetic data indexed by
   words, places or a growing family, with no canonical common space or
   compatible embeddings.
3. The identities and bounds contain no complex spectral parameter and no
   trace/resolvent/determinant identity whose divisor is the zeta zero set.
4. Positivity, self-adjointness, compact resolvent, or the zero/operator
   correspondence would have to be inserted as an extra assumption.

An indefinite form is not itself a no-go: it could support a Krein/Pontryagin
construction or yield a positive operator after a separately proved
reduction. Conversely, matrix identities and operator-norm bounds alone do
not establish self-adjointness or spectral correspondence.

## Next exact inspection

Next audit the exact `RealDat3` / `FWTie` / `OMPins` dependencies, especially
the unreduced `LawsJ`, `OMPins`, and `OneMapTieC` fields, for invariance or
symmetry of the selected chain maps under the positive metric. Then trace the
exact path into the windowed prime-sum estimate. Any proposed operator must
explain the finite algebraic group action's passage to an unbounded
self-adjoint operator and identify its spectral parameter and zero divisor.
Do not download or build the full archive merely for source navigation.

## Acceptance and verification

Accept a positive result only with exact pinned Lean declarations, a
mathematical construction of the operator and its domain, a proof of
self-adjointness (or an explicitly justified equivalent realization), and a
theorem identifying its spectral data with zeta zeros. Accept a negative
result only within the class actually represented by the audited fields.
Separately record every imported theorem, unstated assumption and gap.

## Follow-up: compatibility records (PWPB-03.73–.74)

At the same source pin, `LawsJ` in `FamilyUniformisationBasePointOrthogonalBis.lean`
extends `LawsM` with coefficient-unit, character/mu-value, integrality,
model-frame, orthogonality, `KfHalf`, and `AdPin` conditions. The type of
`LawsJ` does not refer to the `RowsU` matrix `X0` or state symmetry with
respect to its metric.

`OneMapTieC` in `ThClassPins.lean` is a conjunction of coefficient-field
containment, `CuspBC`, `ActBC`, and a `OneMapRow` statement. It relates two
algebraic group actions `act` and `act'` through the one-map arithmetic
identity; it does not assert either action is unitary/self-adjoint in the
`RowsU` metric. These declarations provide further representation and
intertwining structure but do not close the metric-invariance or spectral
parameter gaps in the fields inspected. Their type-level review is limited to
these exact source declarations; inherited `LawsM` content and downstream
`ActBC` and `OneMapRow` remain to be audited before any broader conclusion.

Exact sources: [pinned `FamilyUniformisationBasePointOrthogonalBis.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Formalism/LocalToGlobal/ProjectiveLattices/FamilyUniformisationBasePointOrthogonalBis.lean), [pinned `ThClassPins.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Formalism/LocalToGlobal/ProjectiveLattices/ThClassPins.lean).

Sources: [pinned `DefiniteSideCondition.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Development/AutomorphicArithmetic/ThetaCorrespondence/ThetaPairLifts/ThirdPlaceSeries/DefiniteSideCondition.lean), [pinned `IndefRRealT.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Development/AutomorphicArithmetic/ThetaCorrespondence/ThetaPairLifts/ThirdPlaceSeries/IndefRRealT.lean), [pinned `IndefRRealTB.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Development/AutomorphicArithmetic/ThetaCorrespondence/ThetaPairLifts/ThirdPlaceSeries/IndefRRealTB.lean), [pinned `OneMapT.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Formalism/LocalToGlobal/IndefiniteReal/OneMapT.lean), [pinned `PtKOfReal.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Formalism/LocalToGlobal/PtKOfReal.lean), [pinned `FWTie.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Formalism/LocalToGlobal/IndefiniteReal/FWTie.lean), [pinned RH roadmap theorem](https://github.com/rh-lean-roadmap/rh-lean-roadmap/blob/7278a66e0dff075ca2c42e65edcf503824ac2f44/lean/Roadmap.lean). The exact files were read from the source repository at the given commit; Zetral did not build or kernel-check them.
