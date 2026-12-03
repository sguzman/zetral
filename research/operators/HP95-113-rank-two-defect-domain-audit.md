# HP-95.113 — Domain audit of the rank-two quotient defect formula

Date: 2026-12-03. Status: the metric decomposition in HP-95.87 is valid,
but its claimed full defect formula needs an additional domain hypothesis.
The direct calculation leaves a residual form on `K0=K_a intersect P_a`.
An abstract periodic-derivative example shows that invariance of `K0` on
its operator-domain intersection does not make that residual vanish. This
identifies a proof gap; it does not establish a nonzero defect for Zetral's
quotient operator.

## Exact recalculation

Use the HP-95.87 notation

    H=L_a,  K=K_a,  P=P_a,  K0=K intersect P,
    K1=K orthogonal-complement K0 in K,
    P1=P orthogonal-complement K0 in P,

and let `P0` and `R` be the orthogonal projections in `H` onto `K0` and
`P1`, respectively. Since `P=K0 direct-sum P1`, for `k in K`

    P_P k = P0 k + R k.

The quotient-metric formula

    <[k],[l]>_(H/P) = <k1,l1> - <Rk,Rl>,

with `k1=k-P0k`, remains correct. For actual domain vectors
`k,l in Dom(A_0) intersect K`, however, apply HP-95.20's exact identity
directly:

    delta(k,l) = <P_P k,A_0 l> - <A_0 k,P_P l>
               = delta_0(k,l)
                 + <Rk,R A_0 l> - <R A_0 k,Rl>,            (1)

where

    delta_0(k,l)=<P0 k,A_0 l>-<A_0 k,P0 l>.                (2)

All terms in (1)–(2) are defined: `P0 k` need not belong to the operator
domain because `A_0` is applied only to `k,l`. The final two terms are the
rank-two boundary-channel contribution. They are not, from the current
hypotheses, the whole quotient defect.

HP-95.87 invokes invariance
`A_0(Dom(A_0) intersect K0) subset K0` to cancel the `K0` terms. That
invariance only applies to vectors already in `Dom(A_0) intersect K0`;
it does not show that `P0 k` and `P0 l` belong to `Dom(A_0)`, nor that `P0`
commutes with `A_0` on the domain. A sufficient extra condition is that
`P0` reduce `A_0` on `Dom(A_0) intersect K`, which forces `delta_0=0`.
The exact needed condition is simply `delta_0=0` for every such pair; no
proof of either condition is in the cited notes.

## Abstract falsification of the inference

The implication “invariant on the intersected domain, therefore the
projection defect vanishes” fails for unbounded self-adjoint operators.
Take `H=L2(R/Z)`, `A=-i d/dx` with periodic `H1` domain, and let `K0` be
the closed subspace of functions supported on the arc `(0,1/2)`. Then
`Dom(A) intersect K0` consists of `H1` functions supported on `[0,1/2]`
with zero endpoint traces. It is dense in `K0`, and `A` maps it into
`K0`. Yet the projection `P0=1_(0,1/2)` does not preserve `Dom(A)`.
For the periodic domain vectors `k(x)=1` and `l(x)=exp(2 pi i x)`,

    <P0 k,A l>-<A k,P0 l>
      = 2 pi integral_0^(1/2) exp(-2 pi i x) dx
      = -2i != 0.

This is only an abstract counterexample to the inference used in the
reduction; it is not a Zetral test pair.

## Consequences for HP-95.87–.89

- HP-95.87's decomposition of the quotient metric and identification of
  `P1` as a two-dimensional space remain valid. Its asserted equality of
  the full defect with the rank-two term must be replaced by (1), or stated
  conditionally on `delta_0=0`.
- HP-95.89's parity-symmetric Gram matrix and even/odd basis remain valid.
  Its displayed two-scalar expression is the rank-two contribution only;
  the full cross-parity defect also includes `delta_0(k_+,l_-)`.
- Since cosine preserves `K0`, `P0` commutes with the cosine involution.
  The residual form vanishes on same-parity pairs by anticommutation, but
  this does not make the cross-parity residual vanish.
- No symmetry or nonsymmetry conclusion for the Zetral quotient follows.
  The next exact question is whether `P0` reduces the restricted generator,
  whether (2) vanishes directly, or whether an admissible cross-parity
  pair gives a nonzero residual.
- HP-95.115 sharpens the generic case: the residual is the Green boundary
  form of the densely defined symmetric operator `A_0` restricted to `K0`.
  Its deficiency indices are still unknown.

## Verification level

The corrected identity is obtained by substituting
`P_P k=P0k+Rk` into HP-95.20's defect formula. The abstract example uses
the standard periodic derivative domain and a direct integration. This is
a manual audit, not a machine-checked proof or independent human review.
It corrects a proof step in existing notes but does not settle the
underlying Zetral symmetry question.
