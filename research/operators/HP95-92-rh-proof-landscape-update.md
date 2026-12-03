# HP-95.92 — RH proof landscape update and operator-program implications

Date: 2026-12-03. Status: literature verification and scope assessment; no
new operator theorem.

## Finding

The Lean FRO and Mathlib Initiative jointly state that they have full
confidence in Levent Alpöge's 2026-11-20 Lean proof of RH and certify both
the statement and proof. Their report says the theorem matches Mathlib's
RH statement and that multiple proof checkers accept the inert exported
proof. Andrew Sutherland's MIT verification page records the source build,
statement comparison, standard-axiom audit, and independent kernel/checker
results. A readable mathematical account with a declaration index was also
available at the time of this review.

Primary records:

- Lean FRO and Mathlib Initiative, “Lean verification of the Riemann
  Hypothesis,” 2026-11-21:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>
- Andrew Sutherland, “Verification files for the Lean proof of the Riemann
  Hypothesis,” last updated 2026-11-27:
  <https://math.mit.edu/~drew/grh/>
- `leanprover-community/riemann-hypothesis`, community-maintained readable
  Lean development and theorem statements:
  <https://github.com/leanprover-community/riemann-hypothesis>
- “The Riemann hypothesis and GRH for Dirichlet L-functions: a readable
  account of the Lean proof,” version 45, 2026-11-28:
  <https://rh-lean-roadmap.github.io/rh-lean-roadmap/>

This is a literature-status report, not Zetral's independent reproduction
or mathematical audit of the full proof. The RH claim has unusually strong
formal verification evidence and a public certification by the Lean FRO and
Mathlib Initiative; the exposition says its purpose is to explain the
archive's argument, not to provide an independent proof. Preserve that
provenance distinction when citing the result.

## Consequence for Zetral

The announcement changes the background status of the RH statement but does
not supply the sought Hilbert–Pólya operator, self-adjoint realization,
trace formula, or spectral correspondence. Thus the operator campaign
remains mathematically meaningful as an explanatory and structural
realization problem, although it must no longer be framed as the only
available path to establish RH. Zetral should prioritize the exact operator
correspondence and its relation, if any, to the new proof's arithmetic
architecture, without asserting that such a relation exists.

The readable account identifies the proof's route through a window
criterion, arithmetic prime sums/auxiliary primes, divisibility along
lattices, a bound on one slope, and three inputs (including a Tate–Shafarevich
window bound). It does not advertise an operator construction. This is a
candidate for a bounded structural comparison, not evidence for a spectral
interpretation.

## Next investigation

Compare the proved RH argument's exact theorem dependencies with Zetral's
operator/positivity portfolio. Ask whether any named positive form,
finite-dimensional compression, or trace-like identity in the proof yields
an operator realization with a rigorously identified domain and spectrum.
Acceptance is either (i) an explicit, source-linked construction with a
proved spectral correspondence, or (ii) a documented obstruction showing
that the proof's known architecture does not furnish one. Do not infer an
operator from a positivity inequality alone.

## Verification record

Reviewed the four primary/public project records linked above on 2026-12-03.
No source archive, proof export, or large dataset was downloaded or rebuilt.
No claim is made that Zetral has independently checked the RH proof.
