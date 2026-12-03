# HP-95.124 — A finite witness for nonzero parity projection

Date: 2026-12-03. Status: either parity projection `r_±=P_(P_a)b_±` is
nonzero as soon as one zero-jet evaluation of `b_±` is nonzero. Thus the
hard direction is now asymmetric: one certified zero-jet witness proves
`alpha_±<1`, while proving `alpha_±=1` still requires vanishing of every
zero jet. The first comparison zero is now isolated locally with the pinned
FLINT/Arb toolchain, but no Fredholm zero-jet value has yet been evaluated.

## Exact criterion

Burnol's Theorem 3.1 identifies `P_a=Y_a^perp`, where `Y_a` is the closed
span in `L_a` of the completed-Mellin evaluator vectors at the nontrivial
zeta zeros and all their multiplicity jets. Let `Y_(rho,k)` denote the
Hilbert-space Riesz representer in the repository's linear-first
convention for `f -> M^(k)(f;rho)`. Then

    r_±=0
      iff b_± is orthogonal to every Y_(rho,k)
      iff M^(k)(b_±;rho)=0 for every rho and 0<=k<m_rho.       (1)

Equivalently, with HP-95.123's scalar,

    alpha_±=1 iff all the values in (1) vanish;
    alpha_±<1 iff at least one of them is nonzero.             (2)

For a simple zero, one nonzero value `M(b_±;rho)` suffices. Without a
simplicity assumption, a nonzero higher jet also suffices. In terms of
HP-95.26's two component values,

    M(b_±;rho)=(m_1(rho) ± m_0(rho))/sqrt(2),

with the matching Riesz convention. HP-95.26 gives norm-convergent
Fredholm series and explicit tails for `m_0,m_1`, but no interval
evaluation at a zero has been carried out.

## Falsification design

Choose one published zero only as an external test point, enclose its
ordinate by a rigorous isolating interval, and interval-evaluate the
appropriate HP-95.26 Fredholm expression over that interval, including its
series tail. If the resulting enclosure excludes zero for either sign,
that proves the corresponding projection is nonzero. This is a test of the
operator projection using a zero as a comparison input, not an independent
zero construction or RH evidence. A floating-point approximation without
an error enclosure would not establish (2). The local first-zero evidence
and exact command are persisted in
`experiments/results/hp95-124-first-zero-local.txt`.

The reverse implication is harder: a few zero values that enclose zero do
not prove `r_±=0`, because (1) ranges over every zero and every multiplicity
jet.

## Provenance and limits

The orthogonal-complement statement is Burnol 2004, Theorem 3.1, and the
Fredholm value formulas are HP-95.26. Burnol's paper distinguishes the
`L_a` evaluators `Y^a_(rho,k)` from their projections `Z^a_(rho,k)` into
`K_a`; (1) uses the former because `P_a` is their orthogonal complement in
`L_a`. The published statements are at pp. 71–72:
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.

This is an exact criterion, not an evaluated projection. The external
zero-isolation smoke is a verified prerequisite only; no Fredholm
zero-jet value, Lean proof, independent human review, derivative-range
conclusion, or RH implication is claimed.

Next build or identify a reproducible interval route for one zero and the
HP-95.26 series. Do not spend resources computing the full Gram matrix if a
single certified nonzero evaluation settles the nonzero-projection
question.
