# HP-95.141 — Bounded inverse and range formula for the ambient adjoint

Date: 2026-12-03. Status: exact functional-analytic reformulation,
conditional on the HP-95.136 range theorem.

## Closed, injective restriction with codimension-one range

Let `S_L=A_0|_(Dom(A_0) intersect L_a)` on `L_a`. Its domain is dense by
HP-95.18. It is closed: convergence of `f_n` and `S_L f_n` in `L_a` is
ambient convergence in `L2`, so closedness of `A_0` gives the limit in
`Dom(A_0)` with the prescribed image; closedness of `L_a` keeps both
limits in `L_a`. It is symmetric by restriction of the ambient symmetric
generator. It is injective because `W A_0 W^(-1)=-i d/dx` has no nonzero
`L2(R)` constant in its kernel.

HP-95.136 gives

    Ran(S_L)=J_1={g in L_a : M(g;1/2)=0}=y_0^perp,

where `y_0` is the nonzero Riesz vector of center evaluation. This range is
closed and has codimension one. Therefore the inverse

    B=S_L^(-1):J_1 -> L_a

is everywhere defined on `J_1` and bounded by the closed graph theorem.
Equivalently, there is a finite constant `C_a` (not evaluated here) such
that

    ||f||_(L_a) <= C_a ||S_L f||_(L_a),  f in Dom(S_L).       (1)

Thus zero is not an eigenvalue or approximate eigenvalue of `S_L`, but its
range is not dense; it is a residual spectral point in the standard
non-dense-range sense.

## Exact adjoint-domain representation

Let `B^*:L_a -> J_1` be the bounded Hilbert adjoint of
`B:J_1 -> L_a`. Then

    Dom(S_L^*) = Ran(B^*) direct-sum span{y_0},
    S_L^*(B^*h + c y_0)=h,  h in L_a, c in C.                 (2)

To see this, write `g=S_L f`, so `f=Bg` and `g` ranges over all of `J_1`.
For `y in Dom(S_L^*)` with `h=S_L^*y`,

    <g,y>_(L_a)=<Bg,h>_(L_a)=<g,B^*h>_(J_1),  g in J_1.

Hence `P_(J_1)y=B^*h`, and `y-B^*h` lies in `J_1^perp=span{y_0}`.
Conversely, if `y=B^*h+c y_0`, then for `f in Dom(S_L)` and
`g=S_Lf in J_1`,

    <S_L f,y>=<g,B^*h>=<Bg,h>=<f,h>,

which is precisely the adjoint identity. The sum is direct because
`Ran(B^*) subset J_1`.

## Application to the projected-residue test

For either parity residue `r_±` from HP-95.123, put
`z_±=P_K r_±`. HP-95.140 and (2) show

    z_± in Dom(S_K^*)
      iff P_(J_1)z_± in Ran(B^*),

and if `P_(J_1)z_±=B^*h_±`, then `S_K^*z_±=P_K h_±`. Therefore the
HP-95.138 coupled-obstruction test is equivalent to asking whether this
bounded inverse-adjoint equation has a solution `h_±` whose `K_a`
projection lies in the opposite projected parity residue line. This is an
exact reformulation; `B^*` and the candidate vectors have not been
evaluated, so no joint-image conclusion follows.

## Falsification and scope

The inverse is bounded because `S_L` is closed, injective, and onto the
closed space `J_1`; closed graph applies to the inverse as a map
`J_1 -> L_a`. The adjoint formula follows directly from the defining
identity, not from an assumption that the inverse is compact or that its
range is dense in `L_a` (it is dense because it equals `Dom(S_L)`). No
quantitative value of `C_a`, compactness, self-adjoint extension, zeta-zero
correspondence, or RH conclusion is asserted. Manual derivation; not
Lean-checked or independently human-reviewed.
