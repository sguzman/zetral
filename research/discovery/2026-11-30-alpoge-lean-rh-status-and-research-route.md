# External RH formalization status and a human-audit route

Date checked: 2026-11-30. Status: literature update and research-priority
assessment; no local reproduction of the external formal proof.

## Verified external status

Levent Alpöge released a Lean formalization claiming RH and GRH for Dirichlet
`L`-functions on 2026-11-20. On 2026-11-21, the Lean FRO and Mathlib
Initiative publicly stated that they had full confidence in the proof,
certified both the theorem statement and proof, and reported that (i) the
statement matches Mathlib's `RiemannHypothesis`, (ii) the archive compiles,
(iii) two comparison tools matched the theorem to the isolated Mathlib
statement, and (iv) the inert proof export passed Lean's kernel and multiple
other checkers. This is a reported formal verification result by the
responsible communities, not a verification performed by Zetral.

Michael Rubinstein's page, checked on 2026-11-30, reports independent full
build, axiom, Lean replay and `nanoda` checks for the original archive, and
independent checks of Luke Sernau's shorter 2026-11-25 version. His 45-page
outline gives a useful mathematical map but explicitly says the key Theorems
A, B and C are outlined rather than proved there. It reduces RH to a
one-sided bound for a smoothed sum over inert primes in an imaginary
quadratic field. The arithmetic-geometric mechanism uses divisibility of
CM-theta derivatives, iterated theta lifts of length about `sqrt(x)`, a
Gram determinant, a seesaw identity, and product-formula/Hecke-`L`-value/
Euler-system bounds. The central inequality `(M)` follows by comparing three
large formal theorems relative to a common main term.

The outline's appendix also cautions that its worked one-variable examples
omit the Poincare series, target forms and twists, and do not instantiate
Theorem C. They check upper-bound bookkeeping but do not independently test
the decisive lower-bound mechanism.

## Criticism and scope

The November 27 preprint by Eryk Schiller reports a source build and a
transitive dependency audit of the original archive. It confirms that a
trivially true geometry predicate appears on the transitive dependency path,
but reports that the nontrivial predicate is not reached and that no
recursor eliminating the geometry certificate appears in the audited
dependencies. Its stated conclusion is limited: it neither shows the
certificate removable nor traces the remaining mathematical constructions,
and it does not certify the proof. Therefore the observation is a useful
source-audit lead but is not, by itself, a counterexample to the kernel-checked
derivation. Zetral did not download or build the 239 MB archive.

Zetral's operator-construction goal remains mathematically distinct from
the truth of RH: an accepted proof of RH would not construct a
Hilbert–Pólya operator or establish a spectral correspondence. Conversely,
an operator candidate that encodes the zero set is not an independent RH
proof. Keep the XCV / HP-03 campaign active while adding a bounded independent
human-audit route for the central formal mechanism.

## Next audit question

Can the shortened proof's Theorems A, B and C and the resulting main
inequality `(M)` be translated into a small, explicit chain of classical
lemmas whose hypotheses, constants, quantifiers and dependencies can be
independently checked? First trace the exact Lean declarations from the
short proof outline, then test a smallest nontrivial theta-lift/Gram example
against the claimed divisibility and determinant inequalities. Do not infer
that the entire proof is correct from the outline, nor that it is incorrect
from vacuous declarations outside the used proof term.

## Reproducibility and verification boundary

No archive was downloaded; no Lean check, theorem replay, numerical
experiment, or proof audit was run in Zetral during this literature refresh.
The linked external verification reports are attributed, dated evidence. Any
independent reproduction must be delegated to a free hosted runner, pin the
source archive hash, Lean version, Mathlib revision and checker versions, and
store compact status plus full logs as artifacts. Human review must check the
mathematical interpretation of Theorems A–C, not merely compilation.

## Sources

- Lean FRO and Mathlib Initiative, “Lean verification of the Riemann
  Hypothesis,” 2026-11-21:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>.
- Michael O. Rubinstein, “An outline of the shortened proof of the Riemann
  Hypothesis,” version 1.5.7, 2026-11-29:
  <https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/rh-outline.pdf>.
- Michael O. Rubinstein, Alpöge/Claude proof status and reported verification
  records, updated page accessed 2026-11-30:
  <https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/>.
- Eryk Schiller, “Does a Trivially True Predicate Invalidate a Kernel-Checked
  Proof? An Independent Build and Dependency Audit of the Alpöge Lean Archive
  for the Riemann Hypothesis,” arXiv:2611.37492, submitted 2026-11-27:
  <https://arxiv.org/abs/2611.37492>.
- Levent Alpöge, announcement note, 2026-11-20:
  <https://alpo.ge/remark.pdf>.
