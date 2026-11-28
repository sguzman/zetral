# B3-68 — Operator-bearing fields in the formal RH proof interface

Date: 2026-11-28. Status: source-navigation lead and falsification plan.
This note does not establish a Hilbert–Pólya construction or independently
audit the Alpöge Lean archive.

## Question

Does the `HypsAlt` input in the formal proof's three-input RH reduction contain
an arithmetic realization that can be made into a common self-adjoint
operator with a complex spectral parameter and a proved zero correspondence?

## Evidence and limits

The pinned `Roadmap.lean` interface proves RH from `Green`, `VWin` and a
nonempty `HypsAlt ... DefiniteSideCondition` witness. Its top-level theorem
does not itself state an operator. The upstream roadmap repository documents
the three-input implication and describes `HypsAlt` as a 46-field record. A
separate source-navigation site for the 2026-11-20 archive describes its
bundle `B` as containing an indefinite realization `B.Q`; it says the
resulting `RowsU` data include matrix families at infinite places, a Hermitian
identity, operator-norm bounds and column bounds. It also explicitly says
that `DefiniteSideCondition` is a name only: the condition does not assert
that the form is definite. These descriptions are marked drafted and
not human-checked against the code. Zetral has not unfolded or compiled the
large archive. They are leads to exact declarations, not verified source
theorems.

The three inputs appear structurally different: `Green` is documented as a
finite-field cuspidal-character classification; `VWin` as a family of
Tate–Shafarevich-type length bounds; and `HypsAlt` as a selected family of
automorphic/arithmetic bundles with many asymptotic rows. This suggests
focusing source inspection on the `HypsAlt` realization rather than trying to
turn `Green` or `VWin` directly into an operator. That prioritization is an
inference from the documented interfaces, not a proved obstruction for the
other inputs.

## Falsification criteria

The candidate route fails as a direct Hilbert–Pólya construction if the exact
Lean types show any of the following without an additional construction:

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

Inspect the pinned release declarations named by the roadmap for
`BundleCondition`, `qRealOfBundle`, `IndefiniteRealisation`,
`IndefiniteRealisationJoin`, `RowsU`, and `DefiniteSideCondition`. For each,
record the coefficient field, form signature, underlying space, domain,
adjoint/symmetry statements, index parameters, and all dependence on the
family variables. Trace the exact theorem path from those data into the
windowed prime-sum estimate. Do not download or build the full archive merely
to obtain a source map; use the small theorem interface and targeted source
readback if available. Then attempt either (a) a common-space operator
construction with a sourced trace identity or (b) a precise obstruction to
extracting one from these fields alone.

## Acceptance and verification

Accept a positive result only with exact pinned Lean declarations, a
mathematical construction of the operator and its domain, a proof of
self-adjointness (or an explicitly justified equivalent realization), and a
theorem identifying its spectral data with zeta zeros. Accept a negative
result only within the class actually represented by the audited fields.
Separately record every imported theorem, unstated assumption and gap.

Sources: [pinned roadmap Lean interface](https://github.com/rh-lean-roadmap/rh-lean-roadmap/blob/7278a66e0dff075ca2c42e65edcf503824ac2f44/lean/Roadmap.lean), [upstream roadmap and build scope](https://github.com/rh-lean-roadmap/rh-lean-roadmap), [source-navigation description of `DefiniteSideCondition`](https://riemann.tamnd.com/step/definite-side-condition-def/), [source-navigation description of `HypsAlt`](https://riemann.tamnd.com/step/hyps-alt-def/), [three-input reduction description](https://riemann.tamnd.com/step/zero-free-all-of-green-v-win/). The latter site's pages explicitly say the text is draft and has not been checked against the Lean code; Zetral treats it only as a navigation aid.
