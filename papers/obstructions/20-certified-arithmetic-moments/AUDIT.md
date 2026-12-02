# P20 editorial audit

Pinned baseline c304f72329654027a41faa273eb9b8fa0474941d; manuscript v0.3 source 31e2f217ca0122065c36f9dafff9264f92c18fcf. Retain one methods paper, not three numerical positivity papers.

All nine principal intake entries M41.1–3, M42.1–3, M43.1–3 are represented. CME01–04 cover full-line/periodic Sobolev constants, supported power truncation, and the fixed constant-seed benchmark. BFA01–04 cover the jump/resonance first-moment correction and singularity-subtracted second moment. BSL01–04 cover step/affine model actions, block error propagation and two-cell parity benchmark. M40.3 is shared with P19 and should not be double-counted; its heat-matrix-specific estimates require separate coverage reconciliation.

## Scoped checks
- The full-line and periodic cutoff estimates are distinct. The generic fixed-degree truncation bound is conservative, not a useful small numerical error at the displayed cutoffs.
- The finite matrix second moment retains the intermediate support projection. The continuum second moment is the physical squared action norm, not a squared first moment or full-circle symbol square.
- Boundary jump and prime resonance corrections use fixed knot separations; the lifted action error is N^(-3/2) for BV and N^(-5/2) for continuous piecewise affine seeds. No mesh-uniform claim.
- The historical restored N=8 first moment is negative only at finite cutoff, whereas the physical expectation is positive. The accelerated N=16 and N=32 enclosures are positive for the same trial.
- The refined restored second moment endpoints 0.142693286914523747 and 0.147673233083609410 agree with BFA03 and BSL03; improvement is enclosure width, approximately 94.8%, not accuracy of an eigenvalue or timing.
- Both restored two-cell Ritz diagonals are positive, but the residual inclusion intervals cross zero. No global positivity or negative eigenvalue certificate. The complement argument requires independently certified coercivity and retains the finite rank K action.
- Historical V8 programs and exact outputs are at the pinned baseline: experiments/cme03-pole-free-moments.js, cme03-periodic-moments.js, bfa02-accelerated-first-moment.js, bfa03-lifted-second-moments.js, bsl03-two-cell-parity-moments.js. No fresh replay or independent rounding review in the editorial campaign.
- Before publication: replay all five programs, compare exact integer outputs, audit interval series and endpoint inequalities, verify primary paired-form normalization and classical digamma remainder, compare logarithmic Laplacian FEM/quadrature prior art, and check PDF typesetting. No independent novelty finding or Lean verification. Selective formal arithmetic checks or explicit exclusions remain pending.

This disposition does not incorporate the prospective next cell-complement campaign, which belongs to other intake entries. Current PDF generation is unconfirmed.

## Final reconciliation amendment — December 1, 2026

M40.3 is integrated in P20 v0.4 (a3ee223e5ad745e08ca24e37bed659720bcc3cd9), with finite-time depth enclosures and Laguerre moment error bounds under a coercive finite-rank splitting. P19 v0.6 (c202f3e9b620324c1840a871964f01c96616dc57) contains the supporting visibility result M40.1–2 and cross-references P20. No executed heat-matrix benchmark or new rounding verification. The earlier pending M40.3 disposition is superseded.

Current PDF correspondence and independent review remain unverified. No new Lean or numerical execution claimed.

## Node process replay — December 1, 2026 (local date)

Publication workflow [46798257499](https://github.com/sguzman/Zetral/actions/runs/46798257499), source 83f3c2723f0b93ae74656950dec653acf2fd1899, PDF job 143177695764, completed successfully. All five pinned programs were executed in separate Node processes from baseline c304f72329654027a41faa273eb9b8fa0474941d. Full parsed JSON matched the respective historical CME03, BFA02, BFA03 and BSL03 output records exactly, not merely selected endpoints or signs. The publication-p20-replay artifact contains the replayed JSON. The earlier lack of a separate Node replay is superseded. This is same-source cross-runtime reproducibility, not independent mathematical or rounding validation, a full matrix certificate, or a new spectral computation. P06 exact rational benchmark and strict Lean job also passed in the same workflow. The historical manuscript wording describes the original run, not this subsequent verification.
