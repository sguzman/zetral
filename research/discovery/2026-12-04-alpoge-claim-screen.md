# 2026-12-04 literature screen — Alpöge–Claude RH announcement

## Scope

This is a read-only screen prompted by the parked branch
`research/alpoge-integration` at upstream commit
`9870584c8554dad37958be60836b03dfa9c1b7b5`. No branch switch, campaign
activation, or independent Lean replay was performed. The branch's transfer
map and proof-architecture notes were selectively inspected.

## What the sources say

- Alpöge's 20 November announcement says that he believes he and Claude have
  found a proof of RH and GRH for Dirichlet L-functions and says the argument
  has been formalized in Lean. It describes an arithmetic route involving
  Stepanov-style multiplicity, determinants, and chains of theta lifts.
- Michael Rubinstein's Waterloo page reports independent compile, kernel,
  axiom, and comparator checks of the original and shortened Lean archives.
  Its human-readable guide remains a working draft: it reduces RH to a main
  inequality and lists classical hypotheses supplied by the Lean development
  rather than proving them in the exposition. That is an exposition gap, not
  by itself a counterexample to a kernel-checked formal proof.
- The parked branch correctly separates determinant/lattice-volume
  arguments from Fredholm determinants and identifies the missing transfer
  data: no fixed Hilbert space, domain-compatible intertwiner, closability
  proof, or spectral correspondence is constructed there.
- Anthropic's August 2026 post concerns a different result: an unconditional
  lower bound for the proportion of simple critical-line zeros. It explicitly
  says that Claude's attempt did not prove RH. Do not conflate that August
  result with Alpöge's separate November announcement.

## Zetral disposition

The announcement and reported formal checks make the development a major
external claim to track. This screen does not audit the formal artifact or
certify the theorem statement/assumptions independently. The automorphic
arithmetic construction does not presently supply a map or estimate for the
active HP-95 Green-boundary question. Its determinant, parameter, and Weil
positivity motifs are useful prompts only after an exact compatible
mathematical object is identified. The owner's instruction to keep the
integration branch parked remains in force; Campaign XCV continues unchanged.
This screen supplements rather than supersedes the pre-existing Campaign
LXXVII source-status audit in `research/CAMPAIGN-77.md`.

## Sources

- Alpöge announcement, 20 November 2026: <https://alpo.ge/remark.pdf>.
- Rubinstein's proof and verification index: <https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/>.
- Anthropic's distinct August result: <https://www.anthropic.com/research/riemann-zeta>.
- Parked Zetral transfer map at the inspected branch commit:
  `research/alpoge/zetral-connections.md`.

No novelty or correctness claim about the external proof is made in this
screen.
