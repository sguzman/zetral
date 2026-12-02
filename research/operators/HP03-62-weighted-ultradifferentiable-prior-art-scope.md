# HP-03.62.176 — Weighted ultradifferentiable dual theory does not yet transfer

Date: 2026-12-02.

## Question

Can existing weighted ultradifferentiable-space duality theorems supply the
missing strong-dual and convolution framework for the theta test space
`T_theta`?

## Nearby literature

Debrouwere and Vindas, *On weighted inductive limits of spaces of
ultradifferentiable functions and their duals*, arXiv:1710.03731 (2017),
develop weighted Gelfand–Shilov-type spaces with increasing/decreasing
spatial weight systems. Their Theorems 4.19–4.20 characterize the duals
through growth of convolution averages. Theorems 4.24–4.25 identify several
dual topologies, including the strong dual topology, for those specific
spaces. These are topological and duality results, not a spectral-synthesis
theorem.

The nearby newer paper by Chen and Wang, *Spectral Invariance and Gevrey
Regularity for Groups with strongly subexponential growth*, arXiv:2607.03074
(2026), proves inverse-closedness and Gevrey bounds for convolution-operator
algebras. Its stated conclusions concern operator-algebra spectral
invariance, not synthesis of translation-invariant nullspaces. The
subexponential group-growth hypotheses do not address the double-exponential
spatial tail in `T_theta`.

## Exact spatial-weight comparison

Write the seminorms of `T_theta` as

    p_(a,j)(phi) = sup_x |phi^(j)(x)| exp(a exp(2|x|)),  a>0, j>=0.

For `0<b<a`, the spatial weights `w_a(x)=exp(a exp(2|x|))` satisfy

    w_b(x)/w_a(x) = exp(-(a-b) exp(2|x|)) -> 0

at both ends. This is the basic separation-at-infinity property used for
weighted inductive-limit constructions. Translation has the known step loss:
for a fixed shift `t`, the coefficient must be reduced from `a` to some
`b<a exp(-2|t|)`.

That spatial match does not identify `T_theta` with the cited
ultradifferentiable spaces. Their defining seminorms impose one fixed
derivative sequence `M_j` (and a derivative parameter such as `h`) across
all orders. A general element of `T_theta` has finite `p_(a,j)` separately
for each `j`, with no common factorial or other fixed sequence bound over
`j`. This mismatch is already present on compact supports: for any finite
positive sequence `M_j`, prescribe the jet `phi^(j)(0)=M_j exp(j^2)`.
Borel's theorem gives a compactly supported smooth `phi` with that jet. For
every `C,h>0`,

    |phi^(j)(0)|/(C h^j M_j) = exp(j^2)/(C h^j) -> infinity,

so `phi` belongs to every spatially weighted C-infinity step but to no
Roumieu class controlled by this one `M_j` and any `h`; the associated
Beurling class is smaller still. No topological isomorphism preserving
translations, convolution, and bounded sets has been constructed.
Therefore their strong-dual topology results cannot currently be imported
into `T_theta'`.

## Disposition and next test

This is a framework-scope finding, not a synthesis result and not a no-go
for every weighted dual method. The literature supplies a concrete target:
derive the strong topology of `T_theta'` directly from its LF steps, and
test whether the convolution-average characterization can be proved using
all separate derivative seminorms instead of a fixed `M_j` scale. Acceptance
requires either (a) a proved topological model satisfying the cited theorem's
full hypotheses and an additional applicable synthesis theorem, or (b) a
precise failed axiom for this candidate model. Merely matching the spatial
weights is insufficient.

Manual literature and hypothesis audit. No theorem transfer, Lean check,
numerical experiment, independent human review, novelty claim, RH result, or
Hilbert–Polya construction is asserted.

## Sources

- A. Debrouwere and J. Vindas, [*On weighted inductive limits of spaces of
  ultradifferentiable functions and their duals*](https://arxiv.org/abs/1710.03731),
  especially Theorems 4.19–4.20 and 4.24–4.25.
- L. Chen and Q. Wang, [*Spectral Invariance and Gevrey Regularity for Groups
  with strongly subexponential growth*](https://arxiv.org/abs/2607.03074),
  especially Theorems B–C.
