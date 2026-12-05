# Literature watch — Alpöge/Claude formal RH proof

Checked: 2026-12-05. This is an external literature update, not a Zetral
campaign result. The parked Alpöge-integration campaign remains parked; the
active HP-95 research direction is unchanged.

## What was released

On 2026-11-20, Levent Alpöge announced Lean formalizations claiming RH and
GRH for Dirichlet L-functions, developed with Claude. The original archive
contains 175,187 Lean files. Luke Sernau and collaborators then released a
shorter Lean development on 2026-11-25. Baiying Liu's arXiv preprint
2611.38136, submitted 2026-11-27, presents a written proof following
Sernau's arrangement and says it relies on existing literature rather than
the Lean development.

## Verification evidence inspected

Michael Rubinstein's independent check reports for the original archive:
all 175,187 modules compiled; all five headline theorems depend only on
propext, Classical.choice, and Quot.sound; Lean kernel replay accepted all
modules; and the independent Rust kernel nanoda accepted the 1,484,729
declarations in the theorem dependency closure. His check of the compact
Sernau version reports all 794 modules compiled, the same three axioms,
kernel replay acceptance, and successful multi-kernel comparator checks.

Andrew Sutherland's MIT verification record reports an independent
sandboxed rebuild and further kernel/comparator checks of the original
archive. The checked RiemannHypothesis is Mathlib's definition: every
nontrivial zero of its riemannZeta has real part 1/2. The accompanying
Dirichlet-L-function statements are GRH for Dirichlet characters, not a
claim here about general automorphic L-functions.

## Human-readable status and scientific assessment

Rubinstein's linked 265-page working guide says it reduces RH to a central
weighted prime-sum inequality and then to thirteen numbered classical
hypotheses; that guide does not prove those hypotheses outright and remains
a work in progress. This is a limitation of the accessible written guide,
not a reported defect in the formal Lean theorem. The separate arXiv
submission 2611.38136 claims a complete written proof; its mathematical
content has not been audited in this repository.

Accordingly, record this as a formally machine-checked proof claim with
substantial independent kernel verification, while keeping the independent
human derivation and broader mathematical review distinct. Do not describe
it as a Zetral discovery, do not infer that the Hilbert–Pólya construction
problem is solved, and do not treat the parked integration campaign as
activated.

## Sources

- Alpöge/Claude, release and files linked from Michael Rubinstein's
  [proof overview](https://math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/).
- Rubinstein,
  [independent Lean verification record](https://mrubinst.github.io/grh-lean-verification/)
  and [compact proof verification](https://mrubinst.github.io/grh-lean-compact-check/).
- Andrew Sutherland (MIT),
  [independent verification files](https://math.mit.edu/~drew/grh/).
- Baiying Liu,
  [arXiv:2611.38136](https://arxiv.org/abs/2611.38136).
