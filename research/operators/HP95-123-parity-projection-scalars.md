# HP-95.123 — Scalar formulas for the parity projections into the Sonine space

Date: 2026-12-03. Status: the two projections `P_K(P1_+)` and
`P_K(P1_-)` each reduce to an explicit scalar multiple of a known parity
Riesz vector minus a scalar multiple of the corresponding local-constant
Riesz vector. Their vanishing is an exact one-scalar test in each parity.
The scalar values, and membership in `ker(S_K^*)` when nonzero, remain open.

## The Riesz geometry

Work in `L=L_a`, let `K=K_a=ker Gamma` for the onto local-constant map
`Gamma(f)=(c_f,c_(F_+f))`, and let `P=P_a`. Let `beta_1,beta_0` be the
Hilbert Riesz vectors of `c_f,c_(F_+f)`, respectively, and set

    beta_+=(beta_1+beta_0)/sqrt(2),   beta_-=(beta_1-beta_0)/sqrt(2),
    r_+=P beta_+,                    r_-=P beta_-.

Then `K^perp` inside `L` is `span{beta_+,beta_-}`. The vectors
`beta_+,beta_-` are nonzero, orthogonal, and have opposite `F_+` parity.
The vectors `r_+,r_-`
are nonzero, orthogonal, and span the corresponding one-dimensional
parity lines `P1_+,P1_-` by HP-95.89. Nonvanishing also follows directly
from HP-95.86: the local-constant map restricted to `P_a` is onto, so the
Riesz vectors of its two parity combinations are nonzero. Since `K` and
`P1` are invariant under `F_+`, their orthogonal projections preserve
these parity lines.

## Projection formula and scalar test

The projection onto `K` within `L` is the identity minus the projection
onto `K^perp`. Opposite parity makes the latter projection diagonal on
`r_+` and `r_-`. For each sign,

    P_K r_± = r_± - alpha_± beta_±,
    alpha_± = ||r_±||^2 / ||beta_±||^2,              (1)

because `<r_±,beta_±>=<P beta_±,beta_±>=||r_±||^2` in the linear-first
convention. Hence

    0 < alpha_± <= 1,
    ||P_K r_±||^2 = ||r_±||^2 (1-alpha_±).             (2)

In particular `P_K r_±=0` exactly when `alpha_±=1`, equivalently
`beta_±` belongs to `P_a`. This is the parity-diagonal form of the
eigenvalue-one obstruction in HP-95.120. If `alpha_±<1`, the projected
residue line is nonzero and is spanned by the explicit vector in (1).

Combining (1) with HP-95.121 gives the exact parity tests

    p_± in (R A_0(D_K))^perp
       iff P_K r_±=0 or P_K r_± is a nonzero vector in ker(S_K^*),

for any nonzero generator `p_±` of `P1_±`. The zero case is completely
separated from the adjoint-kernel case. HP-95.128 proves the known center
mode lies outside `P_K(P1)`; any obstruction must come from another
adjoint-kernel vector.

## What is still unknown

HP-95.25 supplies a convergent Fredholm formula for the Gram matrix of its
residue vectors `b_1=-beta_1,b_0=beta_0`; changing this one coordinate sign
gives an exact norm-convergent representation for `||beta_±||^2`.
HP-95.89 gives `||r_±||^2=d±c`, but the numerical values of the
Fredholm/projection quantities `d,c` remain unevaluated. HP-95.125 proves
`alpha_±<1` at `a=1/2`; together with `alpha_±>0` from HP-95.86, (2) shows
both vectors `P_Kr_±` are nonzero at this scale. Whether either lies in
`ker(S_K^*)` remains open.

## Verification and next step

The formula is finite-dimensional orthogonal projection using the exact
Riesz representation of `ker Gamma`; equations (1)–(2) are direct inner
product calculations. This is a manual derivation from HP-95.25, .87,
.89, .120-.122. HP-95.125 adds a rigorous interval upper bound on
`alpha_±` at `a=1/2`, but no exact ratio values, Lean proof, independent
human review, self-adjointness, or spectral correspondence are claimed.

Burnol's notation matters for the open scalar test: Proposition 2.2 defines
the zero evaluators `Y^a_{rho,k}` in `L_a`, while the `Z^a_{rho,k}` in
`K_a` are their orthogonal projections; Theorem 3.1 identifies
`P_a=Y_a^perp`. Thus one cannot infer `K_a^perp subset P_a` by treating
the `L_a` evaluators as vectors already in `K_a`. The scalar test above
uses only the actual projection `P_(P_a)beta_±`; it assumes no such
inclusion. The symbols `b_1,b_0` in HP-95.25 are residue vectors, with
`b_1=-beta_1` and `b_0=beta_0`; this sign distinction is essential when
combining Mellin-value formulas.
See the primary statements in Burnol 2004, Proposition 2.2 and Theorem 3.1
(pp. 71–72):
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.

Next test the nonzero vectors `P_Kr_±` at `a=1/2` against the parity
components of `ker(S_K^*)` using the weighted derivative-domain
description. Exact scalar values remain useful but are not needed to know
these vectors are nonzero at this scale.
