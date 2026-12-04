# HP-95.120 — Exact criterion for the residue-coordinate domain image

Date: 2026-12-03. Status: the first two coordinates of HP-95.118's domain
data map, `Rk`, fill `P1` exactly if and only if
`P1 intersect K_a^perp = {0}`. The equivalence uses HP-95.114's Hilbert
density of `D_K=Dom(A_0) intersect K_a`. The compression has eigenvalue
one exactly when this image fails to be all of `P1`. HP-95.131 and .136
show the image is all of `P1` on an open dense, full-measure set of scales.
At `a=1/2`, HP-95.127's proposed exclusion of eigenvalue one is on hold
because its HP-95.125 numerical premise was withdrawn after a source sign
error; the image dimension there remains open.

## Domain density transfers to the finite channel

Work in `H=L_a`, let `K=K_a`, `P=P_a`, and let `P_P` be the orthogonal
projection onto `P`. As in HP-95.87, set

    K0=K intersect P,     P1=P orthogonal-complement K0 inside P,
    R=P_(P1).

The space `P1` has dimension two. HP-95.114 gives Hilbert-norm density of
`D_K=Dom(A_0) intersect K` in `K`. Since `R|K:K->P1` is bounded,
`R(D_K)` is dense in `R(K)`. The image `R(K)` is finite-dimensional and
therefore closed; hence

    R(D_K)=R(K).                                                (1)

For `p in P1`, `Rp=p`. Thus

    p orthogonal R(K)
      iff <p,Rk>=0 for all k in K
      iff <p,k>=0 for all k in K
      iff p in K^perp.

It follows that

    R(D_K)=P1  iff  P1 intersect K^perp={0}.                  (2)

In particular, the rank of the `Rk` coordinate on the actual operator
domain is `2-dim(P1 intersect K^perp)`; no graph-core assertion is needed.

## Two-dimensional projection-compression test

Burnol's codimension-two result gives `J=K^perp` dimension two, and
HP-95.87 identifies

    P1 = P_P(J).

Consider the positive self-adjoint contraction

    C = P_J P_P|_J : J -> J,

where `P_J` is the orthogonal projection onto `J`. Then

    ker(C-I)=P intersect J=P1 intersect K^perp.              (3)

Indeed, if `b in J` and `Cb=b`, then
`||b||=||P_J P_Pb||<=||P_Pb||<=||b||`. Equality in the second projection
contraction forces `P_Pb=b`, so `b in P intersect J`. Conversely, any
`b in P intersect J` is fixed by both projections and hence by `C`.
Because `J` is two-dimensional, (3) is an exact `2 x 2` eigenvalue-one
test. Equations (2)-(3) show that the `Rk` channel fills `P1` exactly when
`1` is absent from the spectrum of `C`.

There is an equivalent Gram test that exposes the missing information. By
Burnol's Theorem 3.1, `P=Y^perp`, where `Y` is the closed span of the
zero-evaluator vectors, so `P_P=I-P_Y`. Hence

    C = I_J - D,       D=P_J P_Y|_J,
    <Db,b> = ||P_Y b||^2   (b in J).

Thus `C` has eigenvalue one iff `P_Y|_J` has a nonzero kernel. For a basis
`b_0,b_1` of `J`, this is equivalent to linear dependence of
`P_Yb_0,P_Yb_1`, or singularity of their `2 x 2` Gram matrix. Therefore

    R(D_K)=P1  iff  Gram(P_Yb_0,P_Yb_1) is positive definite.  (4)

Burnol's Theorem 3.1 and Proposition 4.5 give the orthogonal-complement and
codimension statements, but do not evaluate this Gram matrix. The original
paper is available at
<https://www2.math.ethz.ch/EMIS/journals/JTNB/2004-1/Burnol.pdf>.

For a basis `beta_0,beta_1` of `J` consisting of the two local-constant
Riesz vectors, the entries of `C` are computed from pairings of
`P_P beta_j` with `beta_i`; equivalently (4) requires the Gram matrix of
their projections into `Y`. HP-95.25 gives the residue Gram matrix in
`L_a`, but not these projections. HP-95.125's proposed strict upper bounds
at `a=1/2` are withdrawn: its source polynomial had the wrong Taylor sign,
and the corrected interval run has not been completed. HP-95.86 proves
`alpha_±>0` at every scale, but does not prove `alpha_±<1` at `a=1/2`.
By HP-95.131 and HP-95.136, `R(D_K)=P1` for an open dense, full-measure
set of scales; the half-scale rank remains undetermined.

## Scope and next step

This settles exactly what would decide surjectivity of the `Rk` coordinate
image and uses the actual Hilbert-dense domain. It says nothing about the
`[P0k]` boundary coordinate or `R A_0k`; either may still make the full
parity data image larger or smaller than this channel indicates.

At `a=1/2`, separately characterize the image of `R A_0` and the
Green-boundary trace. At exceptional scales not covered by HP-95.131,
determine whether `C` has eigenvalue one. Preserve the full
rank-two-plus-residual defect in any symmetry test.

The criterion is a manual Hilbert-space deduction from HP-95.25, .87, and
.114. Its generic-scale full-rank consequence uses HP-95.131 and .136; no
half-scale interval evidence is currently accepted. No numerical eigenvalue
bounds, Lean proof, independent human review, symmetry conclusion, or RH
implication is supplied.
