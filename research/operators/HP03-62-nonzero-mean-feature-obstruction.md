# HP-03.62.27 — Nonzero theta-mean features have a universal high-root limit

Date: 2026-12-01. Status: analytic obstruction for a regular positive
variable-feature class. Conditional on the all-real-root setting for the
symmetry consequence; no Lean proof or external human review.

## Question

Can a smooth variable positive kernel outside the common-translate family
make high theta-root images orthogonal? A broad obstruction follows whenever
the feature map has a nonzero theta mean.

## Setup and theorem

Let `H` be a Hilbert space and `Psi:R->H` be strongly continuously
differentiable. Let

    U(x)=integral_|x|^infinity w(y)dy,
    F_Psi=integral_R w(x)Psi(x)dx in H.

Assume

    integral_R U(x)||Psi(x)|| dx < infinity,
    integral_R U(x)||Psi'(x)|| dx < infinity,
    U(x)||Psi(x)|| -> 0 as x -> +/-infinity,
    F_Psi != 0.

These hypotheses ensure the root feature images

    v_alpha=integral_R u_alpha(x)Psi(x)dx in H

are well-defined and justify Bochner integration by parts. For every sequence
of positive real Xi roots `alpha->infinity`,

    alpha v_alpha -> -i F_Psi in H.

Consequently, for any two sequences of positive roots `a,b->infinity`,

    ab <v_a,v_b>_H -> ||F_Psi||_H^2 > 0.

Thus a positive feature kernel

    K_g(x,y)=<w(x)Psi(x),w(y)Psi(y)>_H

with nonzero theta mean cannot make distinct high positive root vectors
orthogonal. Under RH, the pair identity therefore fails for all sufficiently
large distinct positive roots in this class.

## Proof

The zero-cancelled lower- and upper-tail formulas yield

    |u_alpha(x)|<=U(x)

uniformly over real Xi roots. For each fixed `x`, the lower-tail formula is
the Fourier transform at frequency `alpha` of an `L1` function, so the
Riemann–Lebesgue lemma gives `u_alpha(x)->0` as positive real roots tend to
infinity. Hence dominated convergence and `integral U||Psi'||<infinity`
give

    integral_R u_alpha(x)Psi'(x)dx -> 0 in H.

The exact root ODE is

    u_alpha'(x)+i alpha u_alpha(x)=w(x).

Multiply by `Psi(x)`, integrate, and integrate the first term by parts.
The stated boundary condition makes the boundary term vanish, and one gets

    i alpha v_alpha - integral_R u_alpha(x)Psi'(x)dx = F_Psi.

Therefore `alpha v_alpha=-i F_Psi-i integral u_alpha Psi' -> -iF_Psi`.
Taking inner products of two convergent scaled images proves the positive
nonzero limit.

Since `D` is injective on the source root span (HP-03.27), a positive form
on that span can be transported to the `D`-image span. This theorem only
rules out pair symmetry for the stated feature class; it does not prove
density, closability, or an operator realization.

## Examples and design consequence

1. **Laplace/Hankel features:** `H=L2(mu)` and `Psi(x)(t)=exp(tx)` for a
   finite compactly supported positive measure `mu`. Double-exponential
   decay of `w,U` verifies the integrability and boundary hypotheses, and
   `F_Psi(t)=integral w(x)e^(tx)dx>0`. HP-03.62.26 gives the stronger exact
   Gram formula for this subfamily.
2. **Quadratic chirps:** `H=L2(mu)` and `Psi(x)(s)=exp(i s x^2)` for a
   compactly supported positive measure with nonzero second moment. Then
   `||Psi'(x)||_H=2|x| (integral s^2 dmu)^(1/2)`, which is integrable against
   `U`; if `mu` has support near zero, continuity and
   `F_Psi(0)=integral w>0` imply `F_Psi!=0`. Thus this smooth non-translation
   kernel also fails pair orthogonality.
3. **Necessary escape condition:** Any feature map in this regularity class
   that could symmetrize the roots must satisfy `F_Psi=integral w Psi=0`
   as a vector, or violate at least one stated integrability/boundary
   hypothesis. This gives a concrete design criterion for the next search.

The exact Laplace example also shows why high feature rank alone is not
enough: for interval-supported `mu`, the kernel has infinite rank and is
strictly positive definite on finite point sets, yet its high-root feature
images share one nonzero limit.

## Falsification and limits

- The key identity is checked directly from `u_alpha'+i alpha u_alpha=w`;
  the sign of the limit is `-i`, consistent with HP-03.62.20–.24.
- The Riemann–Lebesgue step is pointwise in `x`; Bochner dominated
  convergence is justified by the explicit `U||Psi'||` integrability, not
  inferred from pointwise convergence alone.
- A zero-mean feature is not ruled out. Centering a feature by a
  theta-derived constant can force `F_Psi=0`; HP-03.62.28 tests one such
  construction exactly.
- No positivity claim for the pair form is made beyond its Gram feature
  construction. No RH conclusion, novelty claim, numerical experiment, or
  formal proof is asserted.

Inputs: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1), §1.2 for `w>0`
and its tails, §3.3 for the root integral; Riemann–Lebesgue lemma. No
novelty claim is made.
