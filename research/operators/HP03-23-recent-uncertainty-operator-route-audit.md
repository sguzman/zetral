# HP-03.23 — Audit of the November 2026 uncertainty-operator route

Date: 2026-11-30. Status: primary-source logical-dependency audit of
Andrews–Connes–La Gatta, arXiv:2611.13129v1. The preprint gives a useful
operator decomposition and a sharply localized conditional RH route. Its
numerical observations and conditional statements are not treated as an RH
proof or independently reproduced computations.

## Why this source matters

The paper compares the local Weil form `QW_lambda` on
`L^2([lambda^-1,lambda], d*u/u)` with Slepian's time-frequency uncertainty
operator `U_lambda=2-P_lambda-F P_lambda F`. The arithmetic map
`E(f)(u)=u^(1/2) sum_{n>=1} f(nu)` transports near-self-dual prolate modes
into approximate near-radical directions of the Weil form. This gives a
concrete bridge between a positive operator with known prolate spectrum and
the difficult local arithmetic form.

## What is proved, conditional, and numerical

1. **Analytical upper bounds:** Theorem 3.2 records the Gevrey-repaired
   prolate trial-vector bound
   `epsilon_lambda(j) <= C_j delta_(4j)(lambda)(log lambda)^3`
   for fixed ladder index (and the corresponding odd sector). This is an
   upper bound from explicit approximate null vectors.
2. **Unproved lower ladder estimate:** Hypothesis 3.4 asks for lower bounds
   comparable to the Fuchs ladder `delta_(4j)` / `delta_(4j+2)`. Remark 3.5
   states that already `epsilon_lambda(1) >= c delta_4(lambda)>0` for all
   large lambda implies positivity on every window by monotonicity, hence RH
   by Weil's criterion. Thus the central lower estimate is at least as hard
   as RH; it cannot be counted as established progress toward an
   unconditional proof.
3. **Finite Galerkin zero reality:** Theorem 7.1 applies to the finite
   Galerkin ground state when its lowest eigenvalue is simple and the vector
   is even under inversion. It gives real zeros for that finite Mellin
   transform. Those roots are not thereby the zeta zeros. Proposition 7.3
   transfers them to the zeta zeros only under convergence of normalized
   ground states to the explicit theta target.
4. **Conditional target convergence:** The estimates toward that target in
   Section 6 assume `QW_lambda >= 0` in the relevant range and Hypothesis
   3.4. Remark 7.4 explicitly observes that positivity for all windows is
   equivalent to RH. So the Hurwitz-limit route is conditional at its key
   step, not a proof.
5. **Positive complement and residual block:** Theorem 8.14 proves a
   logarithmic positive margin on a finite-codimension subspace under
   `(H2')`. It does not prove positivity on the excluded subspace. Lemma
   8.16 reduces the full sign to a finite-dimensional Schur complement;
   Proposition 8.18 identifies the unresolved transition-and-pole block.
   A lower bound tending to zero on that block, with the stated other
   estimates, would imply RH.
6. **Numerical evidence:** The source reports finite-matrix computations
   through `lambda^2=300`, extremely small eigenvalues, simplicity/evenness,
   and agreement with zero data. This note does not reproduce those
   computations or their error analysis; they remain source-reported
   numerical evidence, not proof of the lower ladder bound.

## Relation to Zetral's existing work

The HP-02.7 sparse close-pair model showed that coarse zero counts and
fixed-pair estimates alone do not imply uniform moving-block transfer. That
does not refute `(R2)` or the transition-block estimates in this preprint:
the objects and hypotheses differ. It does mean Zetral's existing fixed-low
Schur estimates cannot be cited as proving the new uniform-in-index
near-radical bounds. The source itself names uniform-in-index control and a
Gram lower bound beyond the Hermite regime as open prerequisites for `(R2)`.

HP-03.21/22 concern a different limit: `a=log lambda` approaches a finite
first loss-of-positivity boundary. They prove an endpoint kernel rate and
norm-resolvent convergence conditional on that finite boundary. Neither
result controls `lambda -> infinity`, supplies the missing lower ladder
bound, or removes the RH-equivalent positivity assumption in the
ground-state-to-`xi` limit.

## Next investigation selected

Audit whether the existing exact fixed-low estimates, phase-resonance
lemmas, or nested-window results can prove any nontrivial part of `(R2)` or
the transition-and-pole Schur bound without assuming RH. First translate the
source's `V_low`, `V_tr`, pole directions, and form norm into Zetral's
existing notation; derive the exact uniform-in-index estimate required;
then either prove one sub-block bound or construct a model showing the
current fixed-index data are insufficient. A generic countermodel is only a
limitation of hypotheses, not evidence against zeta. Acceptance: a valid
uniform bound with all constants/domains, or a precise dependency gap and
minimal missing estimate. No finite numerical extension unless it directly
tests a stated analytic estimate.

## References

- R. Andrews, A. Connes, A. La Gatta, *The uncertainty operator, the Weil
  ground state and the zeros of zeta: a numerical study and conditional
  positivity of the Weil quadratic form*, arXiv:2611.13129v1,
  §§3.2–3.5, 7.1–7.4, 8.5–8.8,
  <https://arxiv.org/abs/2611.13129v1>.
- Zetral moving-block limitation: `research/CAMPAIGN-94.md`,
  `research/CAMPAIGN-94-CLOSURE.md`, and
  `research/operators/HP02-moving-block-schur-target.md`.
- Suzuki finite-endpoint analysis: `research/operators/HP03-21-endpoint-kernel-two-sided-rate.md`,
  `research/operators/HP03-22-endpoint-norm-resolvent-convergence.md`.
