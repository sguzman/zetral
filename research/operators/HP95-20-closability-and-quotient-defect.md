# HP-95.20 — The quotient generator is closable; exact symmetry defect

Date: 2026-12-02. Status: the densely defined co-Poisson quotient operator
is closable. Its closure is a natural closed realization, and the zeta
evaluator vectors remain in its adjoint domain. Symmetry remains open; an
exact defect form isolates that question.

## Closability theorem

Set `H=L_a`, `P=P_a=Y_a^perp`, `Q=H/P`, and

    D_L=Dom(A_0) intersect L_a,
    T[f]=[A_0 f],  f in D_L.

HP-95.18 proves `T` is densely defined. HP-95.19 proves each quotient
Riesz evaluator vector `v_(rho,k)` belongs to `Dom(T^*)`. By definition,
`Y_a` is the closed span in `L_a` of the zero-evaluator vectors, and the
quotient `Q` is isometric to `P^perp=Y_a`. Therefore the linear span of the
`v_(rho,k)` is dense in `Q` and lies in `Dom(T^*)`. Thus `Dom(T^*)` is
dense. The standard adjoint criterion for densely defined operators now
implies that `T` is closable.

Let `Tbar` denote its graph closure. Then

    Tbar is closed and densely defined,
    (Tbar)^* = T^*,

so the evaluator eigenvector and generalized-chain identities from
HP-95.19 hold in `(Tbar)^*` as well. This does not show `Tbar` is symmetric.

## Exact quotient symmetry defect

Let `P_H` be the orthogonal projection in `H=L_a` onto `P_a`, and put
`Q_H=I-P_H`. The quotient inner product identifies `[f]` with `Q_H f`.
For `f,g in D_L`, define

    delta(f,g)
      = <T[f],[g]>_Q - <[f],T[g]>_Q.

Because `A_0` is symmetric on `D_L`, expanding `Q_H=I-P_H` gives the exact
identity

    delta(f,g)
      = <P_H f, A_0 g>_H - <A_0 f, P_H g>_H.              (1)

All terms are defined even if `P_H f` and `P_H g` do not lie in `D_L`.
The quotient operator is symmetric exactly when (1) vanishes for every
`f,g in D_L` (its domain is already dense by HP-95.18).

A useful sufficient condition is

    P_H(D_L) subset D_L.                                    (2)

Under (2), both projected components are in the generator domain. HP-95.12
already gives `A_0(P_H f) in P_a` for `f in D_L`; ambient symmetry then
makes the two terms in (1) equal. Condition (2) is not known and is not
necessary. The half-line counterexample in HP-95.17 shows why invariance
`A_0(D_L intersect P_a) subset P_a` alone cannot replace it.

## Mathematical status

The quotient operator is now densely defined and closable, with a closed
graph closure carrying the same adjoint zero data. The remaining route to a
symmetric or self-adjoint operator is the actual defect calculation (1),
not another density or existence argument. If (1) fails, the quotient route
cannot directly yield a self-adjoint operator without a different inner
product or a modified realization; if it vanishes, deficiency indices,
extension parameters, evaluator-domain inclusion and spectral completeness
remain separate gates.

This is an exact operator-theoretic deduction from HP-95.12, .17, .18 and
.19. No Lean/numerical work, independent human review, novelty claim, RH
proof or self-adjoint realization is supplied.

## Next investigation

By HP-95.81, it is enough to test (1) on one even and one odd quotient
class for the cosine involution. Determine whether this cross-parity block
vanishes, ideally by calculating `P_H f` on explicit vectors in
`Dom(A_0) intersect L_a`. In parallel test the sufficient domain-invariance
condition (2). Evaluator vectors from HP-95.19 are only known to lie in
`Dom(T^*)`, not `Dom(T)`; do not insert them as test vectors or assume
evaluator expansions converge in graph norm without proof.
