# 2026-11-30 Hilbert–Pólya literature refresh

Status: bounded primary-source check; not an exhaustive literature review.

## arXiv:2607.24830v3 — numerical Suzuki Weil-form study

Kim et al., *A Numerical Realization of Suzuki's Weil-Quadratic-Form
Operator*, v3 dated 2026-09-28, discretizes Suzuki's finite-interval Weil
quadratic-form operator with P1 finite elements and Richardson extrapolation.
The source distinguishes this operator from the separate de Branges
characteristic operator whose characteristic zeros are computed. It says the
nontrivial zeta zeros are not eigenvalues of the Weil-form operator; they
enter the prime-symbol residual. The paper labels the classical Weil
positivity criterion as proved, its numerical realization as computational,
and the hard converse as RH and still open. It explicitly says its
archimedean/universal spectral computations do not prove or advance RH.

The claimed real zeros of the characteristic function `W(a,theta;z)` are
reported as numerical confirmation, not a theorem. The source's own
limitations and self-correction section records multiple failed hypotheses
and controls, so its computational claims should be read with that
qualification. This work supplies no new self-adjoint realization of
Hedenmalm's `LD` pair and does not alter HP-03's non-core-domain priority.

## arXiv:2609.04908v1 — finite Prime–Weil matrices

Shi's *Construction of Finite Hilbert–Pólya Matrices from Weil's Explicit
Formula*, current v12 dated 2026-09-04, remains a finite reconstruction
route. Its dimension-matched zero-side interpolation takes the ordinates as
inputs; the source identifies the prime-to-zero perturbation theorem with uniform
compressed-metric control as the remaining transfer problem. This agrees
with Zetral's existing HP-02 audits; no duplicate campaign was opened.

## arXiv:2611.13129v1 — uncertainty operator / Weil ground state

Andrews, Connes and La Gatta submitted v1 on 2026-11-09. Zetral already
audited its prolate-complement bounds and isolated the transition-and-pole
Schur block as the remaining RH-bearing obstruction in HP-03.23 and HP-02.
This refresh found no new version or result that removes that conditional
step. The present note does not repeat that proof audit.

## Disposition

These sources reinforce the distinction between (i) a self-adjoint operator
associated with a Weil quadratic form, (ii) a different characteristic
operator whose zeros are numerically studied, and (iii) a genuine spectral
correspondence to all Xi zeros. None resolves HP-03's domain and correspondence
gap. Continue the non-core-domain investigation; do not count these
literature observations as new mathematics or evidence for RH.

## Sources

- T. Kim et al., *A Numerical Realization of Suzuki's Weil-Quadratic-Form
  Operator*, arXiv:2607.24830v3 (2026-09-28), abstract, §§1, 3.7, 4–5:
  https://arxiv.org/abs/2607.24830.
- Y. Shi, *Construction of Finite Hilbert–Pólya Matrices from Weil's Explicit
  Formula*, arXiv:2609.04908v12 (2026-09-04), abstract:
  https://arxiv.org/abs/2609.04908.
- R. Andrews, A. Connes, A. La Gatta, *The uncertainty operator, the Weil
  ground state and the zeros of zeta*, arXiv:2611.13129v1 (2026-11-09):
  https://arxiv.org/abs/2611.13129.
- Existing Zetral reviews: `research/operators/HP03-23-recent-uncertainty-operator-route-audit.md`,
  `research/operators/HP01-relative-tail-metric-audit.md`, and the
  `HP-02` finite-matrix/transfer notes.
