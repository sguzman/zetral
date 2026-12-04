# HP-95.137 — Audit of projection logic, residue signs, and the half-scale claim

Date: 2026-12-03. Status: repository-level independent consistency audit;
one stale half-scale assertion corrected. HP-95.166 later resolved the
half-scale projection gate with a corrected interval computation.

## Findings

1. **Projection equivalence.** For `P_a=Y_a^perp`,
   `P_(P_a) beta=0` iff `beta in Y_a`, while `beta in P_a` iff every
   zero-evaluator jet vanishes on `beta`. Thus a nonzero zero evaluation
   proves `alpha<1`; it does not prove `alpha>0`. Conversely, vanishing of
   every individual evaluation does not prove `P_(P_a) beta != 0`.
   HP-95.86 supplies the separate all-scale lower bound `alpha_±>0`.
   HP-95.124 records this corrected orthogonal-complement logic.

2. **Residue and parity signs.** HP-95.25's vectors represent
   `b_1=-beta_1` and `b_0=beta_0`, where `beta_1,beta_0` represent the
   positive local-constant functionals. Hence the parity combinations are
   `beta_+=(b_0-b_1)/sqrt(2)` and
   `beta_-=-(b_0+b_1)/sqrt(2)`. These agree with HP-95.123 and HP-95.131;
   HP-95.89 uses the positive local-constant convention. The earlier sign
   and label mismatch is already documented as corrected in HP-95.124.

3. **Small-window analytic argument.** HP-95.129's analytic compact
   compression scalar is not `alpha_±`. HP-95.131 instead proves generic
   `alpha_±<1` from nontrivial real-analytic Mellin witnesses for one fixed
   critical-line zero and small-window asymptotics. This is a generic-scale
   result, not a value at `a=1/2`.

4. **Stale claim corrected.** HP-95.120 still attributed
   `0<alpha_±<1` at `a=1/2` to HP-95.125. That is invalid because the
   recorded computation used a wrong Taylor sign and is withdrawn. HP-95.166
   reran the corrected evaluator and established `0<alpha_±<1` at `a=1/2`.

## Verification and limits

The projection statements follow from `P_a=Y_a^perp` and the defining
properties of orthogonal projections. The sign conversion is checked
directly against the residue definitions in HP-95.25 and the local-constant
definitions in HP-95.89, .123, and .131. The analytic-argument scope is
checked against HP-95.129 and .131. This is a manual audit of repository
derivations, not an independent reconstruction of Burnol's proofs, a Lean
check or independent human review. Primary-source references and the
withdrawn raw computation remain documented in HP-95.124 and .125; the
corrected run is persisted in HP-95.166.
