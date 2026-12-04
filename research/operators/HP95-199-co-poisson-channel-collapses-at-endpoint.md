# HP-95.199 — The zero-corrected Sonine channel collapses strongly at `a=1`

Date: 2026-12-04. Status: unconditional strong-projection limit and
vanishing of the HP-95.182 projected power vector; no convergence rate.

## Question

Does the second, zero-evaluator correction in the HP-95.183 decomposition
also have a common-space limit as the Sonine scale tends to one?

## Scale-independent zero conditions

Work in `H=L2((0,infinity),dt)`. Recall

    K_a={f in H: f=0 and Ff=0 on (0,a)},
    K0(a)=K_a intersect P_a,

where `P_a=Y_a^perp` in Burnol's `L_a` for `a<1`. By Burnol's
Proposition 2.2, orthogonality to `Y_a` is exactly vanishing of the
completed Mellin transform and all required zero jets at every nontrivial
zeta zero. These conditions depend on `f`, not on `a`.

If `0<a<b<=1`, then `K_b subset K_a`. If `f in K0(b)`, its completed
Mellin transform has all the zero vanishing conditions; therefore as an
element of `K_a subset L_a` it also lies in `Y_a^perp=P_a`. Thus

    K0(b) subset K0(a).                                      (1)

At the endpoint `a=1`, Burnol's Theorem 3.1 says the zero evaluators
`Y^1_(rho,k)`, including all multiplicity jets, are complete in `L_1`.
Consequently `K_1 intersect Y_1^perp={0}`. On the other hand,

    intersection_(a<1) K_a = K_1,

because vanishing on every interval `(0,a)` for `a<1` is equivalent to
vanishing on `(0,1)`, for both `f` and `Ff`. Combining this with the
scale-independent Mellin zero conditions gives

    intersection_(a<1) K0(a) subset K_1 intersect Y_1^perp={0}. (2)

## Strong limit and HP-95.182 vector

For any sequence `a_n` increasing to one, (1) is a decreasing sequence of
closed subspaces and (2) says its intersection is zero. The monotone
projection theorem yields

    Pi_(K0(a_n)) -> 0 strongly in H.

Monotonicity squeezes the full parameter limit, so
`Pi_(K0(a)) -> 0` strongly as `a->1-`. This proves convergence of the
zero-corrected projection stage, complementing HP-95.198's strong limit
for the first Sonine stage.

Let `phi_a=1_(a,infinity)t^(-3/2)`, the power input in HP-95.182. Then

    ||phi_a-phi_1||_2^2 = integral_a^1 t^(-3)dt
                         = (a^(-2)-1)/2 -> 0.

Since orthogonal projections are contractions,

    ||Pi_(K0(a)) phi_a||_2
      <= ||Pi_(K0(a))phi_1||_2 + ||phi_a-phi_1||_2 -> 0.       (3)

Thus the actual unnormalized HP-95.182 projected power vector tends to
zero in ambient norm. At generic scales where it spans the deficiency
line, this says nothing about the normalized line or its Green trace.

## Limits and falsification

- The endpoint completeness input is Burnol's theorem for the full
  multiplicity-jet evaluator family; no simplicity assumption is used.
- The nesting in (1) is checked through the scale-independent Mellin
  zero-jet constraints, not by assuming the varying Riesz evaluators are
  continuous in `a`.
- The vanishing rate in (3) is qualitative. Burnol completeness alone
  supplies no effective rate, and HP-95.185 warns that density alone
  cannot supply one.
- This does not prove convergence of the operator domains, resolvents,
  normalized deficiency vectors, or self-adjoint extensions. It is an
  unconditional Hilbert-space projection result, not an RH or spectral
  correspondence result.
- No numerical data, Lean proof or novelty claim is used.

## Backlog record

- **Hypothesis tested:** the infinite evaluator correction prevents a
  common-space endpoint limit of `K0(a)`.
- **Prerequisites:** HP-95.12/.183/.185/.182 and Burnol Proposition 2.2,
  Theorem 3.1.
- **Information gain:** both stages of the HP-95.183 projection now vanish
  or converge strongly at `a=1`; the projected power vector collapses in
  norm, while quantitative and operator limits remain open.
- **Design:** use nested Sonine support gaps, scale-independent zero-jet
  vanishing, endpoint completeness, and the monotone projection theorem.
- **Acceptance:** prove nesting and identify the exact intersection, with
  multiplicities retained and no inferred decay rate.
- **Verification:** check the evaluator convention, endpoint completeness
  range, intersection of Sonine spaces, and moving-input estimate.

## Sources

- J.-F. Burnol, “Two complete and minimal systems associated with the
  zeros of the Riemann zeta function,” arXiv:math/0203120v7, Proposition
  2.2 and Theorem 3.1, <https://arxiv.org/html/math/0203120>.
- Repository projection setup and no-rate warning: HP-95.183/.185/.182.
