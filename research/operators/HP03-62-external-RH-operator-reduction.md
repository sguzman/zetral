# HP-03.62.123 — External RH verification reduces, but does not solve, the quotient operator problem

Date: 2026-12-01. Status: literature-backed logical reduction; no new
unconditional, zero-independent operator, RH proof, or simplicity result.

## Question

Does the recently machine-verified RH theorem discharge any of the remaining
hypotheses in Zetral's zero-independent theta-translate quotient construction,
and does the proof itself supply a Hilbert–Pólya operator?

## Evidence reviewed

The Lean FRO and Mathlib Initiative state that they certify both the theorem
statement and Alpöge's proof, after statement comparison, full compilation,
and checks by Lean's kernel and independent proof checkers. Andrew Sutherland's
verification log is linked from that statement. This is external verification;
Zetral did not build or import the archive.

The source roadmap describes the proof route as a Landau positivity reduction
followed by a Stepanov-style bound. Its arithmetic input uses a chain of theta
lifts between definite unitary groups to obtain divisibility bounds on
periods, alongside Galois-cohomological input. The roadmap does not identify
a Hilbert space, a self-adjoint operator, or a spectral correspondence
`Xi(A)=0`. A new written account by Baiying Liu (arXiv:2611.38136, posted
2026-11-27) says it follows Sernau's shorter arrangement and relies on
published mathematical results without using the Lean formalization; this
account is not itself the Lean-checked artifact. The roadmap also lists
intermediate arguments still to be traced in a conventional exposition.

Sources:

- Lean FRO / Mathlib Initiative, “Lean verification of the Riemann
  Hypothesis,” 2026-11-21:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>.
- “A Roadmap to the Alpöge_Claude Lean Proof of the Riemann Hypothesis,”
  2026-11-21: <https://rh-lean-roadmap.github.io/rh-lean-roadmap/paper/roadmap.pdf>.
- Baiying Liu, “On a complete written proof of the Riemann Hypothesis,”
  arXiv:2611.38136, 2026-11-27:
  <https://arxiv.org/abs/2611.38136>.

## Consequence for HP-03.62

Write `Xi(lambda)=xi(1/2+i lambda)`. The externally certified RH statement
implies that every zero parameter of `Xi` is real. Therefore it discharges
the realness necessity in HP-03.62.95 and the first condition in the
continuous invariant-form classification HP-03.62.96. The latter criterion
now reduces, relative to that external theorem, to:

1. every zero of `Xi` is simple; and
2. the exact weighted synthesis identity holds in `T_theta`:
   `closure(span{w(.-t):t in R}) = {phi : Fphi vanishes at every Xi zero}`.

If those two gates hold, HP-03.62.96 constructs a continuous invariant
positive form and its translation-unitary completion. This is still
conditional: simplicity and the stated synthesis identity have not been
proved here. Moreover, the HP-03.62.96 form is defined by sampling at the Xi
zeros, so that conditional model is not a zero-independent construction.
Thus Zetral has a conditional sample-space realization, but no unconditional
zero-independent Hilbert–Pólya operator. The proper-domain route
HP-03.62.120 additionally needs a zero-independent closable intertwiner with
dense faithful image and the full spectral correspondence.

The theta lifts in the RH proof are used to derive arithmetic divisibility
estimates. Calling them a Hilbert–Pólya construction would conflate that
arithmetic argument with the operator identities required in HP-03.62.119.
This is a source-based distinction, not a claim that no operator could be
extracted from a fuller future exposition.

## Falsification and limits

- The official statement establishes RH, not simplicity of zeta zeros.
- A self-adjoint generator can have eigenspaces of dimension greater than
  one, but it cannot realize the nontrivial Jordan chains of the full
  theta-translate quotient. Thus simplicity remains necessary for a faithful
  realization of that specific quotient, as proved in HP-03.62.95.
- Real spectral support alone proves neither that every Xi zero occurs nor
  that multiplicities match. The dense-domain criterion HP-03.62.119 gives
  only support containment.
- The formal RH proof was not reproduced in Zetral. The new written account
  was not independently audited here and is not treated as proof evidence.
- No novelty claim is made. The contribution is a scope-checked reduction
  of Zetral's existing operator criteria under the externally certified
  theorem.

## Next investigation

Audit whether the precise `T_theta` zero-set synthesis identity follows from
an applicable published one-dimensional synthesis theorem. The known
exponential-growth results do not transfer automatically to this
double-exponential weighted topology; either prove the needed transfer with
all topology hypotheses or construct a separating continuous functional.
Keep the simplicity gate independent of synthesis.
