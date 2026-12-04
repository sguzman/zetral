# HP-95.147 — Every inverse-completion parameter is injective

Date: 2026-12-03. Status: exact refinement of HP-95.142, conditional on
HP-95.136 and the bounded-inverse identities in HP-95.141. Every real block
parameter gives an injective completion; the formerly allowed exceptional
parameter is unnecessary. The zero-parameter extension contains the first
center jet in its domain.

## Injectivity for all real parameters

Retain HP-95.141–.142 notation: `B:J_1 -> L_a` is the bounded inverse of
`S_L`, `J_1=y_0^perp`, `e=y_0/||y_0||`,

    C=P_(J_1) B|_(J_1),    v=B^*e,

and

    T_d(g+c e)=Cg+c v+(<g,v>+d c)e.

The range of `B` is `Dom(S_L)`, dense in `L_a` by HP-95.18. Thus
`ker(B^*)=Ran(B)^perp={0}`: `B^*:L_a -> J_1` is injective. For every
`h in J_1`, symmetry of `B` gives

    B^*h=P_(J_1)B h=C h.

Now suppose `T_d(g+c e)=0`. If `c=0`, then `T_d g=Bg=0`, so `g=0` by
injectivity of `B`. If `c!=0`, put `h=g/c in J_1`. The `J_1` block gives

    C h=-v,
    B^*(h+e)=0.

Injectivity of `B^*` would force `h=-e`, impossible because `h in J_1`
and the nonzero vector `e` lies in `J_1^perp`. Therefore this case cannot
occur either. Hence `ker(T_d)={0}` for **every** real `d`; the scalar
bottom block and its parameter are irrelevant to injectivity.

Since `T_d` is bounded self-adjoint and injective, `Ran(T_d)` is dense and
`A_d=T_d^(-1)` on `Ran(T_d)` is self-adjoint. HP-95.142's extension
argument then applies for every real `d`. Distinct real parameters still
give distinct extensions.

## The first center jet in the zero-parameter extension

HP-95.141's projected-jet identity at order one is

    P_(J_1)y_1=i B^*y_0.

The center vector `y_0` is even and `y_1` is odd, so `y_1 in J_1`. Hence
`B^*y_0=-i y_1`, and

    v=B^*e=-i y_1/||y_0||.

For `d=0`, `T_0 e=v`, so

    T_0(i y_0)=i||y_0||v=y_1.

Thus `y_1 in Dom(A_(d=0))` and
`A_(d=0)y_1=i y_0`. The vector `y_0` itself is outside every extension
domain: `S_L^*y_0=0`, any extension is a restriction of `S_L^*`, and each
`A_d` is injective. This is one domain vector from the generalized center
chain, not a zeta-zero correspondence.

In fact `y_1` belongs to exactly this one extension domain. For arbitrary
`d`,

    T_d(i y_0)=y_1+i d y_0.

If `d!=0` and `y_1` were in `Ran(T_d)`, then subtracting it from
`T_d(i y_0)` would put `y_0` in `Ran(T_d)`, contrary to the preceding
domain exclusion. Conversely `T_0(i y_0)=y_1`. Therefore

    y_1 in Dom(A_d)  iff  d=0.

So the first center-jet domain condition selects one parameter exactly,
even though every real parameter defines a self-adjoint extension.

## Audit and limits

The proof uses only density of `Dom(S_L)`, symmetry/injectivity of `B`,
and the HP-95.141 jet identity. It closes the old “at most one bad
parameter” branch in HP-95.142 and proves the special center-jet inclusion.
It does not determine whether a single extension contains any nontrivial
zeta evaluator, whether the center-kernel ratio is common across zeros, or
whether the quotient evaluator multiplicities are represented. Manual
derivation; not Lean-checked or independently human-reviewed.
