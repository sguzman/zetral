# HP-03.62.18 — One-sided zero vanishing does not regularize a sign-split defect

Date: 2026-11-30. Status: exact negative test; the full mixed-system defect
question remains open.

## Question

Can the vanishing constraints from the complementary half of Burnol's
upper/lower sign split force a defect vector into the multiplication domain
`Dom(M_s)`, where Burnol's Theorem 2 would rule it out?

## Exact constraints

Let `J_+` contain all quotient indices at zeros with positive imaginary part,
and take the complementary biorthogonal vectors at zeros with negative
imaginary part. If `G` is orthogonal to this mixed system, then:

1. For every lower-half-plane zero `rho`, orthogonality to all its
   biorthogonal evaluator jets forces `G` to vanish at `rho` to order at
   least `m_rho`.
2. For every upper-half-plane zero `rho`, `G` is orthogonal to every
   quotient `zeta(s)/(s-rho)^k`, `1<=k<=m_rho`.

The first condition is an analytic zero constraint. The second is a separate
Hilbert-space orthogonality constraint; neither is interchangeable with the
other. Burnol's Theorem 2 says that a vector meeting both conditions and
lying in `Dom(M_s)` must be zero.

## Falsification attempt: lower-zero vanishing alone

Fix any upper-half-plane zero `rho`. The primal vector

    X_rho(s) = zeta(s)/(s-rho)

belongs to Burnol's Hilbert space. Since its denominator is nonzero at every
lower-half-plane zero, it vanishes there with the full zeta multiplicity.
But `X_rho` is not in `Dom(M_s)`: on `s=1/2+it`,

    |s X_rho(s)| = |s/(s-rho)| |zeta(1/2+it)|,

and `|s/(s-rho)|` is bounded below by a positive constant for all
sufficiently large `|t|`. The classical second-moment asymptotic
`integral_0^T |zeta(1/2+it)|^2 dt ~ T log T` therefore makes the multiplier
norm infinite.

This falsifies the shortcut “vanishing at every lower zero implies
`Dom(M_s)`.” It is not a mixed-system defect: `X_rho` fails the upper-side
orthogonality constraint, since its inner product with itself is positive.

## Consequence and remaining question

The multiplier-domain theorem cannot be applied from the one-sided zero
divisor alone. Resolving the sign split requires using the upper-side
orthogonality and lower-side vanishing jointly: prove they force `G=0`, or
construct a nonzero `G` satisfying both and verify it lies outside
`Dom(M_s)`. Burnol's codimension-at-most-one theorem then limits any such
defect to dimension one. No such joint argument or vector is known here.

This applies to Burnol's full quotient system. Transfer to the pair-deleted
Sonine evaluator system still requires a separate map and RH/simple-zero
hypotheses. No operator, Riesz result, RH result, or novelty claim follows.

## Verification and sources

- Burnol, *On the system of the functions zeta(s)/(s-rho)^k*, arXiv:1106.4751v2,
  §§1–2 and Theorems 1–2: complete minimal family, dual evaluator conditions,
  codimension bound, and multiplier-domain implication.
- The divergence uses the classical critical-line second moment, already
  used in Zetral HP-03.56. The comparison `|s/(s-rho)|>=c_rho` for large
  `|t|` is immediate from the fixed `rho`.
- No numerical or formal computation was needed. The counterexample only
  refutes the proposed implication from one-sided vanishing; it does not
  refute the full sign-split theorem.
