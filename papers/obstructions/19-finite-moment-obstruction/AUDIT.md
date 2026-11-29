# P19 finite-moment obstruction — 2026-11-29

Read the complete pinned APM03 and APM04 notes at baseline c304f72329654027a41faa273eb9b8fa0474941d:
- [Exterior bounds](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/positivity/APM03-finite-moment-capacity-enclosures.md)
- [Interior obstruction](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/positivity/APM04-audit-and-interior-obstruction.md)

Reconstructed exterior completed-square bounds, singular Gram matrix nullspace, weighted density by exponential-moment uniqueness, atom compensation and diagonal compact-resolvent realization. Strengthened the finite-data conclusion to every real interior value by a convex combination of two bracketing measures, preserving individual positive separation but not uniform separation. Explicit exact N=1 example checked algebraically: weights at -1,2,x preserve M0=2 and M1=1 and give m(0)=-3/8-x/8+1/(4x). Uniform exponential integrals at the original radius follow from bounded finite perturbations; no preservation of a given negative count or externally certified gap. The measure need not itself be discrete for the compensation; operator realization section requires locally finite discrete support.

Prior-art search retrieved DLMF 18.40(ii) classical moment problem, Schmüdgen's 2017 The Moment Problem publisher description, and Weyl-circle/truncated moment transform literature (e.g. arXiv:1506.06589 abstract). No full theorem-level priority comparison, and the underlying interpolation and moment framework is classical. Disposition: explanatory technical note, not independent novelty claim; consolidate with P19 if later audit warrants. No external review or submission.

Lean files contain two targeted statements: finite weighted sum cancellation under supplied cardinal identity and positivity under a sufficient mass bound. They are not a proof of interpolation existence, measure theory or the resolvent divergence. Extended CI expected theorem allowlist; verification pending. Earlier publication CI queued/pending, newest run must build all sources. No fresh PDF claimed.
