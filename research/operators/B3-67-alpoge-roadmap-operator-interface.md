# B3-67 — The new Lean roadmap clarifies the RH-proof operator interface

Date: 2026-11-28. Status: bounded source-navigation and operator-relevance
audit. This is not an audit of the full Alpöge archive and establishes no
new Hilbert–Pólya operator.

## Question

Does the newly published readable roadmap expose a new operator or spectral
correspondence inside the formally checked RH proof, or does it only sharpen
the dependency interface for the existing extraction campaign?

## Exact formal statement inspected

The independent `rh-lean-roadmap` repository added a short Lean file
[`Roadmap.lean`](https://github.com/rh-lean-roadmap/rh-lean-roadmap/blob/7278a66e0dff075ca2c42e65edcf503824ac2f44/lean/Roadmap.lean).
Its declarations say:

    zero_free_of_three_inputs
      (hG : GlobalTheory.GLq.Green)
      (hV : UpperTheory.Top.VWin)
      (h : Nonempty (HypsAlt ... DefiniteSideCondition))
      : Formalism.HC.ZeroFreeAll

    rh_of_three_inputs hG hV h
      : RiemannHypothesis

The proof calls the archive's `zero_free_all_of_green_v_win`, passes from
primitive to all Dirichlet characters, and invokes the functional-equation
reduction. The file's own comments describe the intermediate argument as a
window bound and a Stepanov-style balance over theta-lift chains. This is an
exactly stated theorem interface from Lean source, not a Zetral compilation
or independent verification of its imported proofs.

The accompanying roadmap describes `Green` as a character-classification
input, `VWin` as a window estimate for Tate–Shafarevich-type group lengths,
and `HypsAlt` as a witness with many conditions. These are exposition-level
descriptions; the imported definitions and the proof discharging them were
not unfolded or audited here.

## Operator relevance and falsification

The inspected top-level theorem signature contains arithmetic hypotheses and
a zero-freeness conclusion. It supplies no self-adjoint operator, domain,
resolvent, spectral measure, or theorem matching operator spectrum to zeta
zeros. Therefore the new roadmap itself contributes no HP construction. This
is a statement about this small interface only: it does not establish that
the much larger archive contains no useful operator, nor that the arithmetic
inputs cannot be reorganized into one.

The formal proof's finite theta-lift comparison operator and its determinant
have already been examined in PWPB-03.5–.6. The individual positive
comparison operator is finite-dimensional; its determinant is proved
nonzero on the admissible twist set and its variable is an automorphic twist,
not a complex spectral parameter. The new roadmap does not change either
finding.

The useful next test is now precise: trace the windowed prime-sum inequality
back to the three inputs and ask whether it admits a prime-side positive
operator family with a complex parameter and an explicit trace identity.
An implication from those inputs to RH alone is not such a correspondence.
If the arithmetic construction yields only scalar inequalities and finite
Gram determinants, preserve that boundary and continue to the separate
Weil/canonical-system route.

## Provenance and limitations

The roadmap repository reports a 1,617-page AI-assisted exposition with a
source index and says no human expert has reviewed the text. The Lean file
was read via the repository's rendered source; Zetral did not compile it,
unfold its imports, or inspect the full Lean archive. The exposition's
descriptions of the three inputs are not treated as independently verified
mathematics. This checkpoint updates PWPB-03.4's source map only; it makes no
novelty claim and reports no new theorem.

Sources: [the pinned Lean roadmap file](https://github.com/rh-lean-roadmap/rh-lean-roadmap/blob/7278a66e0dff075ca2c42e65edcf503824ac2f44/lean/Roadmap.lean),
[the roadmap project and review status](https://github.com/rh-lean-roadmap/rh-lean-roadmap).
