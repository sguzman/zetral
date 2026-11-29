# B3-179 — Aggregate close-pair bound from dyadic simple-zero density

Date: 2026-11-29. Status: conditional asymptotic corollary; no useful
effective lower bound for the projection tail is obtained.

## Question

Can the pairwise obstruction in B3-176 be aggregated over a dyadic block,
using a modern unconditional lower bound for simple zeros, rather than
choosing one existential close pair as in B3-177?

## Input and hypotheses

Assume the B3-148 RH sampling model and fix `N` with finite-space coercivity
`lambda_N>0`. B3-176 gives, for every pair of distinct simple positive
ordinates with gap `delta`,

`E_N >= max(gamma_-,gamma_+)^(-2)
        [1-delta^2 N^3/(3 lambda_N)]_+`.

Alpöge--Furman, *More than two thirds of the zeros of the Riemann zeta
function are simple and on the critical line* (2026), Theorem A, proves
unconditionally that in `(T,2T]` the number of simple critical-line zeros is
at least `(2/3-o(1)) N(T,2T)`. Under the separate RH sampling-model
hypothesis these are simple positive ordinates. The source reports a Lean 4
formalization; Zetral has not built or independently audited it. The theorem
is independent of the paper's auxiliary numerical ceiling certificate.
Primary source: [arXiv:2608.13637](https://arxiv.org/abs/2608.13637), Theorem A
and Appendix A.

## Aggregate derivation

Let `M=M(T)` be the number of these simple ordinates in `(T,2T]`, ordered as
`eta_1<...<eta_M`. Riemann--von Mangoldt and Theorem A give

`M >= (1/(3 pi)-o(1)) T log T`.

Put `d_N=sqrt(3 lambda_N/(2 N^3))`. Among the `M-1` adjacent gaps, at most
`T/d_N` can exceed `d_N`, since their sum is at most `T`. Thus at least
`M-1-T/d_N` edges of the path on these ordinates have gap at most `d_N`.
A path edge set with `e` edges contains a matching of size at least `e/2`;
choose such disjoint adjacent pairs. Each selected pair has B3-176 bracket
at least `1/2`, and its larger ordinate is at most `2T`, so its contribution
to the disjoint-coordinate sum defining `E_N` is at least `1/(8T^2)`.
Consequently

`E_N >= (M-1-T/d_N)/(16 T^2)`

whenever the right side is positive. For each fixed `N` with `lambda_N>0`,
`T/d_N=O_N(T)` is lower order than `M(T)`, hence

`E_N >= (1/(48 pi)-o_N(1)) (log T)/T` as `T -> infinity`.

The `o_N(1)` includes the source density error and the lower-order
`T/d_N` term. This is an asymptotic family of lower bounds on one fixed
quantity; its right side tends to zero. It does not supply a positive
constant lower bound, an effective height threshold, a certified pair, or a
uniform-in-`N` statement.

## Checks and limitations

- Pair coordinates are disjoint, so their weighted residual contributions
  add; no orthogonality of their projected residuals is assumed.
- A matching loses at most a factor two because each path edge meets at most
  two other edges. We use the weaker bound `e/2`, which is sufficient for
  the displayed constant.
- For a pair in `(T,2T]`, `max(gamma_-,gamma_+)^(-2) >= (2T)^(-2)`.
- The gap count uses only the total span. It asserts neither a lower bound
  for every gap nor a specific gap configuration.
- The density input is unconditional, but the interpretation through
  `E_N` still depends on RH and B3-148, and on `lambda_N>0`.
- Since `(log T)/T -> 0`, the result does not improve the elementary fact
  `E_N>0` for a finite-rank sampled space. Without an effective theorem
  threshold or certified finite data, optimizing over T yields no usable
  numerical bound.

No numerical zeros or large data were used. No novelty, RH proof, operator
construction, independent source-proof audit, or independent Lean build is
claimed. The derivation is a bounded aggregate reformulation of B3-176 using
the cited dyadic density theorem.

## Disposition

This completes the aggregate version of the close-pair route and confirms
that positive-proportion spacing information alone produces only a
non-effective, decaying lower bound here. Keep B3-178's corrected runner as
the last finite feasibility check; after its authoritative result, pivot to
the arithmetic Hamiltonian / spectral-correspondence gap instead of extending
the pair search.
