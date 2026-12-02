# HP-95.17 — Invariance does not make the quotient generator symmetric

Date: 2026-12-02. Status: precise logical obstruction established by a
counterexample. It does not decide whether the particular Burnol quotient
operator is symmetric.

## General quotient symmetry test

Let `A` be a self-adjoint operator on a Hilbert space `H`, let `M` be a
closed subspace, and assume `D(A) intersect M` is dense in `M` and
`A(D(A) intersect M) subset M`. Then `A` induces a well-defined operator
on `H/M` with domain the cosets represented by `D(A)`. Identify `H/M`
isometrically with `M^perp` using the orthogonal projection `Q=I-P_M`. The
induced action is

    T(Qf)=QAf,  f in D(A).

It is well-defined because if `f-g in M` and both are in `D(A)`, then
`f-g in D(A) intersect M`, so `A(f-g) in M`. Its domain is dense in
`M^perp` if `Q(D(A))` is dense there. Symmetry requires the additional
identity

    <QAf,Qg> = <Qf,QAg>  for all f,g in D(A).                 (1)

Invariance of `M` alone supplies well-definedness, not (1); the projection
`Q` need not preserve `D(A)`.

For the Zetral setting, where `H=L_a` is also invariant on its intersected
domain, a concrete sufficient criterion is
`Q(D(A) intersect L_a) subset D(A) intersect L_a`, with `Q` the projection
onto `P_a^perp` inside `L_a`. Then both projected components of each domain
vector remain in the generator domain. Invariance of `P_a` makes the cross
terms vanish, and ambient symmetry gives (1). This domain-reduction
condition is strong; HP-95.12 does not establish it. It is sufficient, not
necessary, for the formal symmetry identity. Density of the quotient domain
is a separate requirement and is also unproved in HP-95.12.

## Counterexample

Take `H=L2(R)`, `A=-i d/dx` with domain `H1(R)`, and
`M=L2((0,infinity))`, viewed as functions zero on the negative half-line.
The operator `A` is self-adjoint. If `f in H1(R) intersect M`, its
continuous representative has trace `f(0)=0`; its weak derivative vanishes
on `(-infinity,0)`. Hence `Af in M`. Thus `M` is invariant on the operator
domain.

The quotient `H/M` identifies with `L2((−infinity,0))`. Restrictions of
`H1(R)` to the negative half-line fill `H1((−infinity,0))`, so the induced
quotient operator is

    T=-i d/dx,   D(T)=H1((−infinity,0)).

Integration by parts gives

    <Tf,g>-<f,Tg> = -i f(0) conjugate(g(0)),

which is generally nonzero. For example choose `f=g` in `H1` with nonzero
trace at zero. The quotient operator is densely defined but not symmetric,
even though the original operator is self-adjoint and the subspace is
invariant on its domain.

## Application to HP-95.12

HP-95.12 correctly proves that the ambient Euler generator preserves
`P_a` on its domain inside `L_a`; this makes the quotient action
well-defined. The counterexample shows this does not establish symmetry
in the quotient norm. For the Burnol quotient one must prove (1) with
`M=P_a`, `H=L_a` and the actual projected domain, or find a boundary form
that computes its failure. The generic counterexample is not evidence that
the Burnol quotient fails symmetry; it only falsifies the implication from
invariance to symmetry.

Likewise, even a symmetric quotient restriction would still require a
density proof, closedness or closability, extension analysis, evaluator
domain control, and a spectral correspondence before it could imply RH.

## Verification and next step

The half-line trace and integration-by-parts calculation were checked
directly. No Lean/numerical work, independent human review, or novelty
claim. This is a standard operator-domain counterexample used to audit the
logical step in HP-95.12.

Next derive the defect form (1) specifically for `P_a` using the Mellin
evaluator span and the projected generator domain. Do not infer reducing
subspace or self-adjointness from invariance.
