# Alpöge–Claude RH — external verification record

Access date: 2026-11-24 Mexico. Sources:
- Joint Lean FRO / Mathlib Initiative statement (2026-11-21): https://leanprover-community.github.io/blog/posts/riemann-hypothesis/
- Andrew Sutherland's evolving independent verification log: https://math.mit.edu/~drew/grh/
- Michael Rubinstein's reader-oriented index: https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/

External status: joint statement certifies both formal statement and proof. Statement checked against Mathlib's RiemannHypothesis by independent comparisons. Sutherland reports successful full build (Lean/Mathlib 4.33.1), kernel replay and independent kernel checks; only propext, Classical.choice and Quot.sound occur in the audited main theorem dependencies. Full exported proof also accepted by default and paranoid Lean kernels, with final standalone comparator pass reported Nov 23. This is strong external verification, not a Zetral build.

Consequence for campaign: RH may be used as an externally established mathematical result with attribution. Keep an explicit RH hypothesis at the Lean interface until an independently verified import is practical; do not import the entire huge proof as a bootstrap dependency. The external result gives no automatic bound on spectral approximation rates, zero multiplicities, or numerical conditioning. Suzuki's distinct-ordinate convergence is directly relevant; identifying the limiting entire function with normalized xi still needs simplicity. No claim of a new Hilbert–Pólya construction from the November proof itself. Human-readable arithmetic proof reconstruction is outside Campaign I except where relevant to the spectral questions.

## Update — 2026-11-27

Michael Rubinstein's current status page links the independently checked
original release and the condensed Sernau community version. Andrew
Sutherland's MIT page now says all checks on the original 17-million-line
release have finished, including the final 122 h 45 min canonical-challenge
comparator, and reports successful full kernel/checker acceptance. The
shorter 76,000-line compact / 300,000-line readable edition is separately
reported to pass compilation, axiom audit, full kernel replay and paranoid
comparator on 2026-11-26. The community repository warns that its moving
`main` was condensed on 2026-11-25 and points to the readable source commit
`72fead102f663d5c7a407964a13dc0cf9d977207`; do not conflate branches or
toolchains. These are source-reported external checks; Zetral did not replay
them. The readable classical guide remains explicitly incomplete at its
main inequality, which is a human-exposition gap rather than a formal-check
failure. Sources: https://math.mit.edu/~drew/grh/,
https://math.mit.edu/~drew/shortgrh/,
https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/ and
https://github.com/leanprover-community/riemann-hypothesis.

## Update — 2026-11-30 independent objection audit

Read Eryk Schiller, arXiv:2611.37492v1 (submitted 2026-11-27),
*Does a Trivially True Predicate Invalidate a Kernel-Checked Proof?* Its
abstract reports a pinned source build, matching Mathlib RH statement, and
two agreeing dependency traversals for the Alpöge archive. It finds the
constant-`True` geometry predicate on the dependency path while not finding
the nontrivial `geoOf` predicate or recursors eliminating the certificate.
The paper explicitly does not establish that the certificate is removable,
does not identify the proof mechanism, does not trace the other constructions,
and is not itself a certification. Its logical point is limited but relevant:
a trivially inhabited intermediate predicate alone is not a refutation of a
closed derivation accepted by a sound checker. This does not replace the
Lean FRO/Mathlib Initiative's existing external certification, nor constitute
a Zetral replay or human reconstruction. Source: https://arxiv.org/abs/2611.37492.

## Update — 2026-12-01: operator relevance and written accounts

Rechecked the primary Lean FRO / Mathlib Initiative statement. It explicitly
certifies the Mathlib RH statement and Alpöge's Lean proof after statement
comparison, compilation, and kernel plus independent-checker validation. Zetral
has not replayed or imported that archive.

The 21 November *Roadmap to the Alpöge_Claude Lean Proof* describes a
Landau/Stepanov-style arithmetic argument. Its theta lifts between definite
unitary groups control divisibility of periods; the roadmap lists intermediate
pieces still to be traced in a conventional exposition. Baiying Liu's
27 November arXiv note, *On a complete written proof of the Riemann
Hypothesis* (arXiv:2611.38136), says it follows Sernau's shorter arrangement
and relies on published mathematics rather than the Lean formalization.
Neither record, as inspected, provides a Hilbert space, a self-adjoint
generator, or an operator spectral correspondence for Xi. This is a scope
observation about those records, not an exhaustive impossibility claim.

For Zetral, external RH discharges the real-zero condition in the
theta-translate quotient criteria, but not simplicity or weighted zero-set
synthesis. See `research/operators/HP03-62-external-RH-operator-reduction.md`
for the exact reduction and remaining gates.

Sources: https://leanprover-community.github.io/blog/posts/riemann-hypothesis/;
https://rh-lean-roadmap.github.io/rh-lean-roadmap/paper/roadmap.pdf;
https://arxiv.org/abs/2611.38136.
