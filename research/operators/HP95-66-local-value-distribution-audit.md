# HP-95.66 — Scope audit of recent short-interval value-distribution results

Date: 2026-12-02. Status: bounded primary-source audit; no thick-set
estimate proved or refuted.

## Question

Do recent local value-distribution theorems establish the HP-95.65
hypothesis that, on every interval of one sufficiently small fixed length,
`|zeta(1/2+it)|^2` dominates `1+log^+|t|` on a fixed positive proportion?

## Findings

No. The closest recent source located is Bui, Florea, and Heycock,
arXiv:2610.27591v1 (20 October 2026). It assumes RH and studies negative
moments and small values to the **right** of the critical line. Its abstract
states that, for a typical center `t` uniform in `[T,2T]`, the minimum of
`|zeta(1/2+alpha+i(t+h))|` over `|h|<=1` is `alpha^(1+o(1))` in probability
for a specified small-shift range. This concerns `alpha>0`, a minimum (not
positive-measure high values), and typical centers. On the critical line an
interval containing a zero has minimum zero, so the minimum theorem cannot
be applied there as a lower bound. The paper also gives negative-moment
bounds on intervals of logarithmically growing length outside an exceptional
set of centers of measure `O(T/A)`; this still is not a bound uniform over
every center.

Lee and Pańkowski's 2025 short-interval universality paper proves RH-
conditional universality for intervals of length `(log T)^B` and an
unconditional positive-upper-density approximation result at that scale.
The analytic functions are considered in domains to the right of the
critical line, and the result concerns a positive density of centers, not
every fixed-length critical-line interval.

Thus these results do not imply the HP-95.65 thick-set condition, and their
failure to do so is not evidence against that condition. A quantitative
transfer would require additional uniformity in the center, control as
`alpha` tends to zero, and a positive-measure lower-value distribution on
the critical line. None of those transfers is supplied by the cited
statements.

## Consequence for Zetral's criterion

The HP-95.65 condition remains a potentially sufficient coercivity route,
but the audited recent literature does not discharge it. The condition's
uniformity is essential to the intended operator-domain implication: a
sequence of exceptional centers can be tested by the modulated sources in
HP-95.63. Continue to distinguish typical-center estimates from the
uniform lower bounds needed for a source-space inequality.

## Sources

- H. M. Bui, A. Florea, and A. Heycock, “Small values of the Riemann
  zeta-function near the critical line,” arXiv:2610.27591v1 (2026):
  <https://arxiv.org/abs/2610.27591>.
- Y. Lee and Ł. Pańkowski, “Universality of the zeta function in short
  intervals,” arXiv:2502.15364 (2025):
  <https://arxiv.org/abs/2502.15364>.

The abstracts and theorem statements describing the center ranges, shift,
interval scales, RH hypotheses, and exceptional sets were inspected in the
primary preprints. No numerical experiment, Lean proof, independent human
review, novelty claim, or RH result is claimed.

## Next step

Pivot to the full distributional-separator route, where HP-95.48's kernel
scaling law and HP-95.51/.52's parity equations leave a specific endpoint
pairing gate. Re-derive that pairing from the maximal `q_zeta` domain before
attempting a positivity argument. Keep HP-95.65 as a separate sufficient
criterion rather than repeatedly substituting averaged estimates for its
uniform hypothesis.
