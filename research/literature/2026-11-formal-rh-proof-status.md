# November 2026 formal proof of RH — status and Zetral impact

Checked: 2026-12-02. This records an external mathematical development that
changes the premise of Zetral's RH campaign. It is a literature/status audit,
not an independent reconstruction of the proof.

## Verified public record

On 2026-11-21, the joint Lean FRO and Mathlib Initiative statement says that
Levent Alpöge released a Lean library proving Mathlib's Riemann Hypothesis
statement, reports that the theorem statement was compared with Mathlib's
canonical statement using two independent tools, and says the exported proof
was accepted by Lean's kernel and additional independent proof checkers. The
statement explicitly certifies that the statement and proof are correct.
This is strong formal verification evidence for RH in the formal system; it
is not a Zetral result and we did not download or rebuild the large archive.

An independent reading guide for the condensed proof reports that the Lean
and Mathlib formal checks succeeded, while also explicitly describing its
mathematical exposition as a working draft that has not been refereed by a
human mathematician. Baiying Liu's 2026-11-27 arXiv manuscript claims a
complete written proof following the shorter arrangement and relying on
existing mathematical literature. These are distinct statuses: formal
kernel verification has been reported and certified by the Lean/Mathlib
community; conventional mathematical exposition/refereeing remains ongoing
in the sources inspected here.

## Zetral implications

1. Stop describing RH as simply an open conjecture. When relevant, state
   that a Lean proof has been publicly certified by the Lean FRO and Mathlib
   Initiative, and distinguish that status from the state of conventional
   exposition and review.
2. The proof does not supply a Hilbert–Pólya operator construction. The
   operator campaign remains mathematically distinct: an operator whose
   spectral data encode zero ordinates, multiplicities and domains is still
   an independent structural question even when RH itself has a proof.
3. HP-95.72's conditional counting obstruction is unaffected. Its
   `exp(T)` versus `O(T log T)` mismatch uses the unconditional
   Riemann–von Mangoldt formula and the explicit unitary-equivalence and
   evaluator-domain hypotheses, not the truth or falsity of RH.
4. Reprioritize work toward rigorous operator correspondences and useful
   consequences/formalization links, rather than treating a Zetral proof of
   RH as the only mission outcome. Do not claim independent verification of
   the released archive without actually building/auditing it.

## Sources checked

- Lean FRO and Mathlib Initiative, “Lean verification of the Riemann
  Hypothesis,” 2026-11-21:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>.
- Baiying Liu, “On a complete written proof of the Riemann Hypothesis,”
  arXiv:2611.38136, submitted 2026-11-27:
  <https://arxiv.org/abs/2611.38136>.
- Independent reading guide, “The announced proof of the Riemann
  hypothesis, read as mathematics,” status record 2026-11-20:
  <https://nasqret.github.io/riemann-rev/>. This is a working reading aid,
  not an official source or referee report.

No source contents were treated as an independent Zetral proof. The Lean
archive was not downloaded, compiled or independently audited in this
checkpoint.
