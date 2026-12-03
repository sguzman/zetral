# HP-95.122 — Parity localization of the derivative-range obstruction

Date: 2026-12-03. Status: the known center-evaluation vector in
`ker(S_K^*)` is cosine-even, but HP-95.128 proves it is orthogonal to
`P_K(P1)` and contributes no obstruction there. Other even modes and all
odd adjoint-kernel modes remain unresolved.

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
`p`. Thus the known mode could meet the image only through
`P_K(P1_+)` by parity. HP-95.128 sharpens this: `y_0` is not in
`K1=K_a orthogonal-complement K0`, while `P_K(P1)` is contained in `K1`.
So it meets neither parity image.

## Exact residual possibilities

HP-95.121 states

    (R A_0(D_K))^perp_(P1)={p in P1 : P_Kp in ker(S_K^*)}.

For `p_- in P1_-`, membership in this complement is equivalent to either
`P_Kp_-=0` or a nonzero odd adjoint-kernel vector `P_Kp_-`. The first case
is exactly `p_- in P1 intersect K_a^perp`, already part of HP-95.120's
unresolved residue-projection test. The center mode does not explain either
case. For `p_+ in P1_+`, the same alternatives hold in the even sector;
HP-95.128 rules out the known center vector as a nonzero value of `P_Kp_+`.

Consequently the center evaluator contributes zero dimensions to the
projected range obstruction. This does not determine the full adjoint
kernel or the range dimension.

## Verification and next step

The parity statements follow from the unitary involution, its invariance of
`K_a` and `P1`, the Mellin functional equation, and HP-95.89/.121. No
projection matrix, numerical computation, Lean proof, independent human
review, symmetry conclusion, or spectral correspondence is supplied.

Next characterize other vectors in `ker(S_K^*)`, including its odd part.
HP-95.127 settles the zero-projection case at `a=1/2`; do not infer that
the derivative image is onto merely because the known center mode misses
the projected residue channel.
