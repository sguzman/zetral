# HP-95.142 — Self-adjoint extensions from bounded completions of the inverse

Date: 2026-12-03. Status: exact construction of a real one-parameter family
of injective self-adjoint extensions of `S_L`, conditional on HP-95.136
and the injectivity refinement HP-95.147. No zeta spectral correspondence
is established.

## Input operator and bounded inverse

Let `S_L=A_0|_(Dom(A_0) intersect L_a)` on `L_a`. By HP-95.136, `S_L` is
injective and maps its domain onto the closed codimension-one space

    J_1=Ran(S_L)=y_0^perp.

Its inverse `B:J_1 -> L_a` is bounded. For `g,h in J_1`, put
`f=Bg`, `k=Bh`. Symmetry of `S_L` gives

    <Bg,h>=<f,S_L k>=<S_L f,k>=<g,Bh>.

Thus `B` is symmetric on its closed, codimension-one domain `J_1`, though
that domain is not dense in `L_a`.

## Bounded self-adjoint completion

Normalize `e=y_0/||y_0||`, so `L_a=J_1 direct-sum span{e}`. Let

    C=P_(J_1) B|_(J_1),       v=B^*e in J_1.

The symmetry of `B` makes `C` a bounded self-adjoint operator on `J_1`,
and the component of `Bg` along `e` is `<g,v>e`. For each real `d`, define
`T_d:L_a -> L_a` by

    T_d(g+c e)= Cg+c v + ( <g,v>+d c ) e,
    g in J_1, c in C.                                         (1)

This is bounded and self-adjoint. For `g in J_1`,

    T_d g = Cg+<g,v>e = Bg,

so it extends `B`.

## Injectivity and inversion

HP-95.147 sharpens the injectivity argument: `T_d` is injective for every
real `d`, not merely all but at most one. The proof uses injectivity of
`B^*` and the identities `C=B^*|_(J_1)`, `v=B^*e`; see the audit there.

For every real `d`, bounded self-adjointness and injectivity imply
`Ran(T_d)` is dense. Its inverse

    A_d=T_d^(-1),       Dom(A_d)=Ran(T_d),

is a densely defined self-adjoint operator. It extends `S_L`: if
`f in Dom(S_L)` and `g=S_L f in J_1`, then `Bg=f` and `T_d g=f`, hence
`f in Dom(A_d)` and `A_d f=g=S_L f`. Distinct allowed parameters give
distinct extensions because their bounded inverses `T_d` differ.

This constructs a real one-parameter family of self-adjoint extensions
without assuming a graph-core approximation or computing deficiency
vectors. In particular, these extensions are invertible with bounded
inverse `T_d`; zero remains outside their spectrum, even though it is a
residual spectral point of `S_L`.

The distinguished extension `A_(d=0)` also contains the first center jet in
its domain: HP-95.141 gives `B^*y_0=-i y_1`, so
`T_0(i y_0)=y_1` and `A_(d=0)y_1=i y_0`. The vector `y_0` itself is not in
the extension domain, since it lies in `ker(S_L^*)` but `A_(d=0)` is
injective. This is a domain fact about the center jet, not a zeta-zero
correspondence.

## Relation to the Hilbert–Pólya objective and limits

The construction supplies self-adjoint realizations of the restricted Euler
generator, but does not show that any evaluator vector at a nontrivial zeta
zero belongs to `Dom(A_d)`. Therefore it establishes no zero eigenvalues,
completeness, multiplicity correspondence, or RH implication. The free
real parameter `d` is not selected by zeta data. The next gate is to derive
the exact boundary-domain condition for evaluator Riesz vectors under
`A_d` and determine whether a parameter can retain the required Mellin
eigenvector data.

## Verification status

The proof is a block-operator construction from HP-95.136 and the symmetric
identity for the inverse; the all-parameter injectivity refinement is
proved in HP-95.147. It is manual, not Lean-checked or independently
human-reviewed; no numerical data or literature novelty claim is used.
