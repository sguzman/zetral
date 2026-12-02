# HP-95.31 — The split core as a graph-domain condition

Date: 2026-12-02. Status: exact reformulation of HP-95.30's graph-density
question; no density conclusion.

## Exact domain identity

Let `H=L_a`, `D=Dom(A_0) intersect H`, and let `B:H -> P_a` be the
orthogonal projection inside `H`. Define

    D_split=(D intersect P_a)+(D intersect Y_a),  Y_a=P_a^perp in H.

For `f in D`, the orthogonal decomposition `f=Bf+(I-B)f` is unique. Thus
`f` belongs to `D_split` exactly when `Bf` and `(I-B)f` belong to `D`.
Because `D` is a linear domain and `f` is already in `D`, this is equivalent
to `Bf in D`:

    D_split = {f in D : Bf in D}.                              (1)

This does not require `Y_a` to be invariant. Invariance of `P_a` on its
intersected domain gives `A_0 Bf in P_a` whenever `Bf in D`; then
`A_0(I-B)f=A_0f-A_0Bf` is defined and lies in `H` as well.

## Source-side formulation

Use HP-95.30's unitary Fourier/logarithmic representation. For `f in H`, let
`F_f` be its Fourier representative and let `h_{F_f}` be the unique source
from the weighted normal equation (HP-95.30, equation (1)). The projection is

    Bf = U_a h_{F_f},   (U_a h)(tau)=zeta(1/2+i tau) hhat(tau).

The ambient generator is multiplication by `tau`. Consequently, for
`f in D`,

    Bf in D  <=>  tau zeta(1/2+i tau) hhat_{F_f}(tau) in L2(R),

and hence

    D_split = {f in D : tau zeta_c hhat_{F_f} in L2(R)}.        (2)

The source already satisfies `zeta_c hhat_{F_f} in L2` by membership in
`D_a`. Formula (2) identifies the additional first-moment condition on the
normal-equation solution that the graph-core problem must control. It is an
equivalence, not an estimate: no bound of this weighted moment by
`||f||+||A_0 f||` has been established.

## Graph-space interpretation and limitation

Equip `D` with `||f||_D^2=||f||_H^2+||A_0 f||_K^2`, where `K` is the ambient
L2 space. Then `D_split` is the domain of the operator

    B_D : D -> D,    B_D f=Bf,

when that operator is defined only on inputs for which `Bf in D`. This
operator is closed: convergence of `f_n` and `Bf_n` in the graph norm implies
convergence in `H`, and boundedness of the orthogonal projection on `H`
identifies the second limit as `Bf`; the assumed graph limit places it in
`D`. The HP-95.30 criterion is therefore precisely whether this closed
operator's domain is graph-dense in `D`.

Closedness alone gives no density of the domain of a closed operator. The
source equation specifies that domain by (2), but supplies no first-moment
estimate. This reformulation narrows the next proof attempt to either:

1. establish graph-norm approximation by `f` whose source solutions satisfy
   the extra `tau zeta_c hhat` integrability; or
2. find a nonzero continuous functional on `D` annihilating that domain.

No proof or disproof of graph density, quotient symmetry, essential
self-adjointness, or RH follows from this note.

## Verification record

Manual domain and graph-closure argument from HP-95.12, HP-95.14,
HP-95.18, and HP-95.30. No numerical work, Lean check, independent human
review, literature novelty assessment, or RH result. This is a reformulation
of the existing open problem, not a claimed discovery about its answer.
