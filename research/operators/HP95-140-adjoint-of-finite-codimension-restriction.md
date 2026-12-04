# HP-95.140 — Adjoint of the Sonine restriction is a compressed ambient adjoint

Date: 2026-12-03. Status: exact all-scale domain and action identity.

## Setup and result

Let `D_L=Dom(A_0) intersect L_a`, `D_K=Dom(A_0) intersect K_a`, and

    S_L=A_0|D_L on L_a,       S_K=A_0|D_K on K_a.

Let `Gamma:L_a -> C^2` be the local-constant map, so `K_a=ker Gamma` and
`K_a^perp=span{beta_1,beta_0}` in `L_a`. HP-95.135 establishes that
`Gamma|D_L` is onto; HP-95.114 gives density of `D_K` in `K_a`. Then

    Dom(S_K^*) = K_a intersect Dom(S_L^*),
    S_K^* y = P_K S_L^* y  for every y in this domain.          (1)

Here `P_K` is the orthogonal projection in `L_a` onto `K_a`. This is the
full adjoint-domain statement, not only the kernel isomorphism in HP-95.135.

## Proof

If `y in K_a intersect Dom(S_L^*)`, then for `f in D_K`,

    <S_K f,y>_(K_a) = <f,S_L^*y>_(L_a)
                    = <f,P_K S_L^*y>_(K_a).

Thus `y in Dom(S_K^*)` and its adjoint image is the projection in (1).

Conversely, take `y in Dom(S_K^*)` and set `z=S_K^*y in K_a`. On `D_L`,
define

    Lambda(f)=<S_L f,y>_(L_a)-<f,z>_(L_a).

For `f in D_K`, the adjoint identity makes `Lambda(f)=0`. Since
`D_K=ker(Gamma|D_L)` and `Gamma|D_L` is onto `C^2`, `Lambda` factors
linearly through `Gamma`. Every linear functional on `C^2` is represented
by a linear combination of the two local-constant functionals, whose
Riesz vectors span `K_a^perp`. Therefore there is `m in K_a^perp` such
that `Lambda(f)=<f,m>` for every `f in D_L`. Hence

    <S_L f,y>=<f,z+m>  for every f in D_L.

This is exactly `y in Dom(S_L^*)` with `S_L^*y=z+m`. Projecting onto
`K_a` gives `P_K S_L^*y=z`, proving (1).

## Consequences for the joint residue/derivative obstruction

For `q in P1`, the HP-95.138 condition `P_Kq in Dom(S_K^*)` can now be
tested as

    P_Kq in Dom(S_L^*),
    P_K S_L^*P_Kq in P_K(P1),

with the second line determining the unique cancelling `p` whenever
`P_K|P1` is injective. Under cosine parity, the image must lie in the
opposite parity line. This makes the remaining problem an explicit
ambient-adjoint domain calculation for the two vectors `P_K r_±`.

This identity does not classify `Dom(S_L^*)` or compute
`S_L^*P_Kr_±`. HP-95.139 classifies only the generalized zero-kernel of
that adjoint. Therefore the generic joint map, the `K0` Green contribution,
and the quotient symmetry question remain unresolved.

The tempting shortcut of inferring `P_(P_a)beta_± in Dom(S_L^*)` from
invariance of `P_a` under `S_L` is invalid. Invariance only says
`S_L(D_L intersect P_a) subset P_a`; it does not show that the orthogonal
projection `P_(P_a)` preserves `D_L` or commutes with `S_L`. HP-95.113's
periodic-derivative example already falsifies this general implication for
unbounded symmetric operators. The candidate vectors must instead be
tested in the weak adjoint identity on all of `D_L`, or by a domain-valid
graph estimate.

## Falsification and verification

The reverse implication uses only algebraic factorization through the
surjective finite-dimensional map `Gamma|D_L`; the resulting functional is
automatically represented by the two local-constant Riesz vectors. It does
not assume graph-core density, boundedness of `A_0` on `L_a`, or that a
projection preserves the operator domain. The forward implication is the
ordinary restriction property of adjoints. The proof uses the linear-first
inner-product convention from HP-95.135. It is manual, not Lean-checked or
independently human-reviewed.
