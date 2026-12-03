# 2026-12-03 Hilbert–Pólya literature refresh

Status: targeted primary-source refresh; not an exhaustive literature
review. No newly located result removes the current operator-domain or
zero-independent spectral-transfer gaps.

## Hedenmalm theta differential pencil

Hedenmalm's *Spectral interpretation of Riemann zeta zeros*,
arXiv:2606.17494, formulates a second-order half-line boundary-value
problem whose nontrivial solutions are indexed by zeros of `Xi`. The paper
itself distinguishes this from a single unbounded operator and says the
appropriate replacement is unclear. Its later pair-self-adjointness
criterion is conditional on finding suitable Hilbert forms; the source
does not exhibit a completed Hilbert space/domain realization. This route
is already audited extensively in the HP-03.62 branch, so this refresh
does not open a duplicate campaign.

## Finite Prime–Weil matrices

Shi, *Construction of Finite Hilbert–Pólya Matrices from Weil's Explicit
Formula*, arXiv:2609.04908, version 12 dated 2026-09-07, remains the most
relevant recent finite-matrix framework found in this targeted scan. Its
zero-side contrast-pencil reconstruction takes the ordinates as inputs;
the paper identifies the remaining transfer step as a relative
prime-to-zero perturbation theorem with uniform compressed-metric control.
This is a reconstruction/consistency result, not an independent derivation
of the zero spectrum. The earlier 2026-11-30 note already records this
distinction and its relevance to the growing-dimension spectral-transfer
problem; no new result or version change was found in this refresh.

## Disposition

The two papers do not alter Campaign 95's current priority: settle the
actual quotient defect, or pivot to a zero-independent limit theorem for a
growing finite-dimensional prime-side model. The fixed-size finite-type
obstruction in HP-95.112 does not by itself cover growing matrix dimension.
That possible extension remains a separate question, not a result.

## Sources

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494 (submitted 2026-06-16), especially abstract and §§3–4:
  <https://arxiv.org/abs/2606.17494>.
- Y. Shi, *Construction of Finite Hilbert–Pólya Matrices from Weil's
  Explicit Formula*, arXiv:2609.04908v12 (version dated 2026-09-07),
  abstract and §§1, 5:
  <https://arxiv.org/abs/2609.04908>.

No new mathematical theorem, numerical experiment, Lean proof, novelty
claim, or RH evidence is reported here.
