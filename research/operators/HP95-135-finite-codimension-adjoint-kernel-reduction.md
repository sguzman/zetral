# HP-95.135 — Reduce the Sonine adjoint kernel to the larger-space adjoint

Date: 2026-12-03. Status: exact finite-codimension operator lemma, all
`0<a<1`. The kernel of the adjoint of the Euler generator restricted to
`K_a` is linearly and parity-preservingly isomorphic to the kernel for the
larger space `L_a`. This converts the weighted source-domain problem into
the corresponding adjoint problem on `L_a`; it does not calculate that
remaining kernel.

## Setup

Let

    D_L=Dom(A_0) intersect L_a,       S_L=A_0|D_L,
    D_K=Dom(A_0) intersect K_a,       S_K=A_0|D_K,
    Gamma(f)=(c_f,c_(F_+f)),           K_a=ker(Gamma|L_a).

Use the inner product linear in its first argument. The local-constant map
`Gamma:L_a -> C^2` is continuous and onto; its restriction to `D_L` is also
onto, since the smooth co-Poisson vectors in HP-95.86 lie in `D_L` and
realize arbitrary coordinate pairs. HP-95.18 gives density of `D_L` in
`L_a`, and HP-95.114 gives density of `D_K` in `K_a`. Thus both adjoints
below are ordinary densely-defined Hilbert-space adjoints.

Let `beta_1,beta_0 in L_a` be the Riesz vectors of `c_f` and
`c_(F_+f)`. Then

    K_a^perp in L_a = span{beta_1,beta_0}.

The restriction `Gamma|_(K_a^perp)` is an isomorphism onto `C^2`.

## The two-dimensional block is invariant and invertible

For `f in D_L`, the local differential action and cosine anticommutation
give

    c_(A_0 f)=-i c_f/2,
    c_(F_+ A_0 f)=+i c_(F_+f)/2.

The adjoint definition, with the linear-first convention, therefore gives

    beta_1 in Dom(S_L^*),   S_L^* beta_1=+i beta_1/2,
    beta_0 in Dom(S_L^*),   S_L^* beta_0=-i beta_0/2.

In particular `K_a^perp` is invariant under `S_L^*`, and the restriction
`B=S_L^*|_(K_a^perp)` is invertible (`B^2=-I/4`). These are exact boundary
identities; they do not assume that the restriction to `P_a` is dense.

## Exact characterization and isomorphism

For `y in K_a`,

    y in ker(S_K^*)  iff  y in Dom(S_L^*) and S_L^*y in K_a^perp.   (1)

To prove the forward direction, define `ell_y(f)=<S_L f,y>` on `D_L`.
If `y in ker(S_K^*)`, then `ell_y` vanishes on
`D_K=ker(Gamma|D_L)`. Since `Gamma|D_L` is onto `C^2`, `ell_y` factors
through `Gamma`. Every linear functional on `C^2` is represented by some
`m in span{beta_1,beta_0}=K_a^perp`, so

    <S_L f,y>=<f,m>  for all f in D_L.

This is precisely `y in Dom(S_L^*)` and `S_L^*y=m`. Conversely, if
`S_L^*y` lies in `K_a^perp`, then for `f in D_K`,
`<S_K f,y>=<f,S_L^*y>=0`, proving (1).

Let `Q=(Gamma|_(K_a^perp))^(-1):C^2 -> K_a^perp`. Define

    T:ker(S_L^*) -> ker(S_K^*),
    T(w)=w-Q Gamma(w).                                         (2)

For `w in ker(S_L^*)`, `Gamma(Tw)=0`, and
`S_L^*Tw=-B Q Gamma(w)` lies in `K_a^perp`; (1) gives `Tw in ker(S_K^*)`.
For the inverse, take `y in ker(S_K^*)` and set

    w=y-B^(-1)S_L^*y.

Then `S_L^*w=0`. Since `Gamma(y)=0`, direct substitution into (2) gives
`T(w)=y`. Thus `T` is a linear isomorphism. Equivalently, the two adjoint
kernels have the same dimension, without identifying that dimension.

## Parity preservation

The cosine involution `F_+` preserves `L_a`, `K_a`, and `K_a^perp`, while
it swaps the two coordinates of `Gamma`. Consequently `Q` intertwines
coordinate swap with `F_+`; (2) commutes with `F_+`. The isomorphism
therefore restricts to bijections between even kernels and between odd
kernels. The unresolved odd-kernel question can be studied on `L_a` without
the two zero-local-constant constraints, then transferred back exactly.

## Scope and next step

This is a reduction, not a kernel classification. HP-95.134 shows that the
finite center-jet span contributes only the even central vector on `K_a`;
under (2), it does not by itself determine the rest of `ker(S_L^*)`.
Next characterize `ker(S_L^*)` in log coordinates or from the weighted
Mellin source equation, particularly its odd part, and transfer any result
using (2). The theorem gives no quotient symmetry, self-adjointness,
spectral correspondence, or RH conclusion.

Manual proof from HP-95.12, .18, .86, and .114; not Lean-checked or
independently human-reviewed. No numerical zero data are used.
