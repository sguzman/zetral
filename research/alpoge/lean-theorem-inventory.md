# Lean theorem extraction seed

Source S5 pinned SHA 72fead102f663d5c7a407964a13dc0cf9d977207. The readable guide and compact README supply the following anchors. Signatures, actual dependency edges and source line numbers are NOT yet checked; ZAI-01 fills them in. Directory prefixes differ between editions; use each edition's GUIDE, INDEX and source layout rather than assuming one-to-one files.

| Anchor | Location hint from upstream documentation | Role |
|---|---|---|
| riemannHypothesis and four Dirichlet/zeta theorems | grh-compact/src/Statements.lean, src/Main.lean | final statements |
| New.grh | compact src/New/Main.lean; readable New/Reduction/OneSidedBound | zero-free half-plane |
| eventually_primeError_le_rpow | compact src/New/Main.lean | one-sided bound |
| star_inequality | compact src/New/Main.lean; readable New/Reduction/MainInequality | main arithmetic inequality |
| D.span_short_integralRamified_eq_top; D.indexLe_normalizedPoincare | readable New/Reduction/ShortAndEnough | A |
| D.enough_forms | same | B |
| D.integral_forms_long | readable New/Determinant/Twist/LongForms | C |
| D.seesaw_identity | readable New/UpperBound/Seesaw | compare period maps |
| D.targetLattice; TwistedLattice.IndexLe; TwistedLattice.CovolumeLe | readable New/Reduction/Lattices | arithmetic lattice controls |
| D.primeSum; D.localPrimeSum; D.gain | readable New/Reduction/PrimeSums and New/UpperBound/Size/ShortColumns | weighted statistic and local gain |

Read-only first: use upstream grh/GUIDE.md and grh-compact/GUIDE.md, then locate exact declarations in pinned source. For each write identifier, file:line, exact statement, parameter glossary, direct dependencies, standard-library vs new argument, axiom receipt, possible Zetral interface, and verification level. Do not mark a signature verified from a guide. Axiom claims above are upstream-reported.

## Reproduction, optional later and only with authorization
Use isolated checkout/worktree, never replace Zetral's flake or toolchain. For offline-friendly acquisition, fetch small relevant files or clone the pinned shorter edition once when network allows. Compare actual toolchain and manifest. Upstream compact project uses Lean v4.35.0 and Mathlib 56a005855ea17e0b0958f73ec801ae140b0a1679, and documents `lake exe cache get`, `lake build`, `lake env lean scripts/PrintAxioms.lean`. Upstream estimates substantial RAM/time and cache requirements; the full original archive is unnecessary for initial work. Inspect untrusted build scripts before executing; use isolation. Record actual hardware, commands, exit statuses, hashes, and axiom output. Comparator and independent kernel replay are separate checks; no claim they ran here. Do not import Challenge.lean (intentional sorry placeholders). Maintain explicit RH hypotheses in Zetral Lean until a compatible verified import is approved. Do not bypass toolchain incompatibilities by custom axioms.
