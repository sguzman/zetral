# November 2026 Lean RH proof: verification status and Zetral impact

Date checked: 2026-12-03. This is an external-status audit, not an
independent reproduction of the formal build or proof.

## What primary sources now report

Levent Alpöge announced a Lean formalization of RH and Dirichlet GRH on
2026-11-20. The public source mirror describes 175,187 Lean files and about
17.4 million lines; it explicitly warns that its first mirror had not yet
been independently checked. The source code is far too large for the Zetral
local research workflow, so it was not cloned or downloaded.

The subsequent joint statement of the Lean FRO and Mathlib Initiative,
dated 2026-11-21, states that they have “full confidence” in the proof and
certify both the statement and proof. It reports independent comparison
against Mathlib's vetted `RiemannHypothesis` statement, compilation, and
multiple proof-checker results. Andrew Sutherland's public verification log,
last updated 2026-11-27, records the exact statement, standard-axiom audit,
independent sandboxed rebuild, and acceptance by Lean's kernel and separate
checkers. The checkers and build details are in the linked primary reports
below.

By 2026-11-25, a shorter proof was also available. Sutherland's separate
verification page reports both a readable edition (803 files) and compact
edition (794 files), each checked against the same five RH/Dirichlet-L
statements; the compact edition passed the listed independent kernel and
statement-comparison checks on two machines. This shortens the source archive
substantially, but is still a formalization, not a conventional peer-reviewed
exposition.

Primary records:

- Alpöge's four-page announcement: <https://alpo.ge/remark.pdf>.
- Joint Lean FRO / Mathlib Initiative statement:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>.
- Andrew Sutherland's verification record for the original proof:
  <https://math.mit.edu/~drew/grh/>.
- Andrew Sutherland's verification record for the shorter proof:
  <https://math.mit.edu/~drew/shortgrh/>.
- Public mirror and archive description:
  <https://github.com/CocoSgt/riemann-hypothesis-lean>.

## Zetral interpretation

The formal statement is the classical RH statement as defined in Mathlib:
all nontrivial zeros of the Riemann zeta function have real part one-half.
The joint Lean/Mathlib statement and the independent checker record are
strong evidence that the claimed formal theorem has passed extensive
independent machine verification. Zetral did not itself build or replay the
archive, and this note does not inspect the proof's mathematical dependency
graph or independently reproduce any checker run. The formal proof should
therefore be reported as community-certified, not as a result independently
verified by this project. A conventional mathematical exposition and
community understanding of the new argument remain separate matters.

This result does not supply a Hilbert–Pólya self-adjoint operator or a
spectral correspondence. Those are independent mathematical questions, and
they remain directly relevant to Zetral's operator program. It does,
however, make campaigns whose sole target is a hypothetical off-line zero
less central as routes to RH. Preserve their conditional theorems, but
prioritize the concrete operator construction, rigorous spectral
correspondence, and explanatory analysis of the proof's structural ideas.

No Zetral theorem, operator construction, Lean build, source download, or
independent proof audit is claimed here. No novelty claim is made.

## 2026-12-03 targeted exposition and transfer check

M. O. Rubinstein's Waterloo index was rechecked. Its 27 November shortened
proof outline says it states and sketches Theorems A, B, and C but does not
prove them in the exposition. The longer working guide reduces RH to a main
inequality and thirteen classical hypotheses, but says that it does not
prove the main inequality outright. These are exposition boundaries, not
gaps in the formally checked Lean proof.

The parked `research/alpoge-integration` branch was fetched and inspected
read-only at `9870584c`; it remains explicitly parked. Its transfer map
correctly separates the arithmetic lattice determinant/covolume argument
from Zetral's Fredholm/Sonine Gram formulas and demands an exact map,
normalization, and domain-compatible identity before any transfer. This
review found none. In particular, “Gram determinant” is not a mathematical
intertwiner: no common Hilbert space, quadratic form identity, or limiting
operator has been supplied. The proposed determinant and Weil-positivity
campaigns remain unactivated. The active operator investigation and its
backlog are unchanged apart from recording this literature context.

Additional sources checked:

- M. O. Rubinstein, [Alpöge/Claude proof index](https://math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/), accessed 2026-12-03; includes the [shortened proof outline](https://math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/rh-outline.pdf) and longer working guide.
- B. Liu, [On a complete written proof of the Riemann Hypothesis](https://arxiv.org/abs/2611.38136), submitted 2026-11-27; follows the shortened arrangement and presents a literature-based written account.
- Parked branch [transfer map](https://github.com/sguzman/zetral/blob/research/alpoge-integration/research/alpoge/zetral-connections.md) and [proof architecture](https://github.com/sguzman/zetral/blob/research/alpoge-integration/research/alpoge/proof-architecture.md), head `9870584c` at inspection.
