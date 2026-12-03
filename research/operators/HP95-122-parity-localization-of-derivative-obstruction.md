# HP-95.122 — Parity localization of the derivative-range obstruction

Date: 2026-12-03. Status: the known center-evaluation vector in
`ker(S_K^*)` is cosine-even. Its contribution to HP-95.121's
finite-dimensional obstruction can therefore occur only in the even line of
`P1`. The odd line is still unresolved: it can fail through a zero
projection or through a different odd vector in `ker(S_K^*)`.

## Setup

Use HP-95.121's `K=K_a`, `D_K=Dom(A_0) intersect K_a`, and
`S_K=A_0|D_K`. Write `F=F_+`. HP-95.89 gives

    P1=P1_+ direct-sum P1_-,   dim(P1_+)=dim(P1_-)=1,

where `F` acts by `+1` and `-1`, respectively. Both `K_a` and `P1` are
`F`-invariant, so their orthogonal projections commute with `F`.

## The central adjoint mode is even

Let `ell_0(f)=M(f)(1/2)` on `K_a`, with Riesz vector `y_0` in the
linear-first convention `ell_0(f)=<f,y_0>`. Burnol's Mellin functional
equation gives

    ell_0(Ff)=M(Ff)(1/2)=M(f)(1/2)=ell_0(f).

Since `F` is a self-adjoint involution, this identity implies `F y_0=y_0`.
HP-95.121 proves `y_0` is a nonzero vector in `ker(S_K^*)`. Also, `S_K`
anticommutes with `F` on its invariant domain, so the adjoint kernel is
`F`-invariant and splits into even and odd parts.

For any `p` in either parity line of `P1`, `P_Kp` has the same parity as
`p`. Therefore the particular known mode `span{y_0}` can meet
`P_K(P1)` only through `P_K(P1_+)`; it cannot be the nonzero projection of
an odd residue vector.

## Exact residual possibilities

HP-95.121 states

    (R A_0(D_K))^perp_(P1)={p in P1 : P_Kp in ker(S_K^*)}.

For `p_- in P1_-`, membership in this complement is equivalent to either
`P_Kp_-=0` or a nonzero odd adjoint-kernel vector `P_Kp_-`. The first case
is exactly `p_- in P1 intersect K_a^perp`, already part of HP-95.120's
unresolved residue-projection test. The center mode does not explain either
case. For `p_+ in P1_+`, the same alternatives hold in the even sector;
the center mode is one possible nonzero value, but equality
`P_Kp_+ in span{y_0}` has not been shown.

Consequently the center evaluator contributes at most one dimension to the
range obstruction, and only in even parity. This is a localization of a
known obstruction, not a determination of the full adjoint kernel or the
range dimension.

## Verification and next step

The parity statements follow from the unitary involution, its invariance of
`K_a` and `P1`, the Mellin functional equation, and HP-95.89/.121. No
projection matrix, numerical computation, Lean proof, independent human
review, symmetry conclusion, or spectral correspondence is supplied.

Next determine the two scalar projections `P_Kp_+` and `P_Kp_-`, or prove
that `ker(S_K^*)` has no odd component and that its even component is
`span{y_0}`. Keep the zero-projection case separate and use HP-95.120's
two-dimensional compression criterion rather than inferring injectivity.
