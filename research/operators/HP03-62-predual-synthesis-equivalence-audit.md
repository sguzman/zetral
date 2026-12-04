# HP-03.62.191 — Audit of the strong-synthesis predual equivalence

Date: 2026-12-04. Status: scoped manual audit; HP-03.62.39 survives the
duality and annihilator checks. The equivalence does not solve its predual
division problem.

## Question

Does strong-dual density of the finite Xi zero-jet modes in
`K={Psi in E': <Psi,w(.-t)>=0 for all t}` really reduce to the exact
predual equality

    {phi in E: L_phi^(k)(-i alpha)=0 for every Xi(alpha)=0,
                             0<=k<m_alpha} = closure_E span{w(.-t)}?

## Audit

Write `S=span{w(.-t)}` and `M` for the finite linear span of the zero-jet
modes. The steps are:

1. HP-03.62.38 supplies a complete Montel test space `E`. Therefore `E` is
   reflexive, and the continuous dual of its strong dual `E'_beta` is the
   canonical copy of `E` (the strong and Mackey dual topologies agree for a
   Montel space).
2. `K=S^perp` is strongly closed, since each translate evaluation is a
   continuous functional on `E'_beta`. By locally convex Hahn–Banach,
   `M` is dense in `K` exactly when every continuous functional on `K`
   vanishing on `M` also vanishes on `K`. The subspace form of
   Hahn–Banach extends each such functional to `E'_beta`; by step 1 it is
   evaluation against some `phi in E`.
3. The annihilator of `K=S^perp` in `E` is `closure_E S`, by the
   double-annihilator theorem for the separated dual pair `(E,E')`.
   The annihilator of `M` is exactly the displayed Laplace zero-jet
   subspace, because pairing `x^k exp(-i alpha x)` with `phi` gives
   `L_phi^(k)(-i alpha)`; absolute convergence follows from the
   double-exponential test decay.

These identities give both directions of the claimed equivalence. The
argument uses topological duals with the strong topology; replacing the
strong dual by a weak-star closure would not establish the stated result.

## Limits and disposition

No gap was found in the duality reduction, conditional on the completeness
and Montel results for `E` in HP-03.62.38. The remaining problem is precisely
the predual division/cyclicity statement: whether vanishing on the complete
Xi divisor forces membership in the `E`-closure of theta translates. This
audit supplies neither that equality nor a counterexample. It gives no RH,
positivity, or operator result. Manual audit only; no Lean or numerical
verification.
