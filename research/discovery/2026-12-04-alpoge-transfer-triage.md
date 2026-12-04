# Alpöge integration branch — selective transfer triage

Date: 2026-12-04. Status: documentation-level comparison only. No parked
campaign was activated, no branch was checked out, and no upstream proof
source was independently reconstructed in this review.

## Scope inspected

Read the parked branch's `research/alpoge/zetral-connections.md`,
`research/alpoge/campaigns.md`, `research/alpoge/sources.md`,
`research/alpoge/proof-architecture.md`, and
`research/alpoge/open-questions.md` through read-only GitHub API calls. Its
source register distinguishes Alpöge's short announcement, a short
exposition, and a longer incomplete guide; it explicitly says that the
actual proof source bodies were not read in setup. Conclusions below are
therefore a triage of the branch's documented proposal, not verification of
the Alpöge–Claude proof.

## Transfer findings

1. **Determinants.** The documented lift argument involves arithmetic
   lattices, indices and covolumes. Zetral's spectral constructions require
   an identity on a specified Hilbert space, with a controlled operator or
   quadratic form and (for a Fredholm determinant) a trace-class/compactness
   argument. No such map or determinant identity is supplied by the branch
   documents. The historical determinant analogy is not itself a spectral
   construction.

2. **Weil positivity.** A one-sided arithmetic estimate for a particular
   prime statistic would inform Zetral only after deriving its exact test
   function and pairing, including Mellin normalization, conjugation,
   gamma/pole terms, prime powers and error terms. The branch explicitly
   treats this as an open transfer question. Nothing inspected identifies
   that statistic with the active Weil quadratic form or upgrades positivity
   to a uniform coercive bound.

3. **Competing quantitative bounds.** The branch calls for comparing the
   actual lift-chain inequalities with Zetral's prolate upper bounds. This
   is a useful falsification gate for a future transfer: any proposed lower
   bound with incompatible normalization or growth is rejected. It gives no
   replacement bound in the present HP-95 operator campaign.

4. **Parameter-dependent constructions.** A lift length chosen as a
   function of an arithmetic scale is not yet a family of operators on a
   common Hilbert space. HP-95.197/.198 already provide parameter-dependent
   scalar phase and first-projection limits, while HP-95.199–.208 show that
   the corrected defect channel and operator domains remain uncontrolled.
   The inspected documents provide no domain maps or Green-form estimates
   that close this gap.

5. **Current interface status.** The branch transfer map was written against
   an earlier main checkpoint and describes some HP-95.124 work as open.
   Current main has since recorded a corrected half-scale witness in
   HP-95.166, while the infinite evaluator correction and full spectral
   correspondence remain open. This is a scope update, not evidence that the
   branch's arithmetic transfer is established.

## Disposition

No technique found in these orientation documents changes the active
campaign or yields an immediate lemma for HP-95.208. Keep the branch parked.
If its arithmetic direction is later activated, the first admissible test is
an exact, normalized identity from its weighted prime statistic into the
existing Weil test algebra, followed by a separate operator/domain analysis.
Do not infer a Hilbert–Pólya realization from a determinant or an RH proof
from a finite positivity certificate.

## Sources and limits

The branch source register is dated 2026-12-03 and lists Alpöge's
announcement at <https://alpo.ge/remark.pdf>, Rubinstein's proof guide at
<https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/>, and the
Lean/Mathlib verification statement at
<https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>.
Those source descriptions were not independently reopened or checked here.
This note makes no novelty, proof-verification, or source-specific theorem
claim.
