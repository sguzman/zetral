# HP-95.34 — Dense invariant pieces need not form a graph core

Date: 2026-12-02. Status: rigorous abstract counterexample; it does not
decide the Burnol co-Poisson case.

## Model

Let `H=L2((-1,1))` and

    A=-i d/dx,
    Dom(A)={f in H1((-1,1)): f(-1)=f(1)}.

This is the self-adjoint periodic derivative. Let `P` consist of functions
vanishing on `(-1,0)` and `Y=P^perp` consist of functions vanishing on
`(0,1)`. Values at the single point zero do not affect the Hilbert-space
decomposition.

If `p in Dom(A) intersect P`, its continuous `H1` representative has
`p(0)=0` because it vanishes on the left interval. Periodicity and
`p(-1)=0` also give `p(1)=0`. Hence

    Dom(A) intersect P = {0 on (-1,0)} direct-sum H1_0((0,1)),

and this domain is dense in `P`. Its derivative is supported on `(0,1)`, so
`A(Dom(A) intersect P) subset P`. Similarly,

    Dom(A) intersect Y = H1_0((-1,0)) direct-sum {0 on (0,1)},

which is dense in `Y` and invariant under `A` on its domain intersection.

The split domain is therefore

    D_split=(Dom(A) intersect P)+(Dom(A) intersect Y)
            =H1_0((-1,0)) direct-sum H1_0((0,1)).

It is not graph-dense in `Dom(A)`: the trace map `f -> f(0)` is continuous
in the graph norm `||f||_graph^2=||f||_2^2+||Af||_2^2`, vanishes on
`D_split`, and is nonzero on the periodic constant function `f=1`.

Thus all of the following can hold simultaneously: `A` is self-adjoint;
both `P intersect Dom(A)` and `Y intersect Dom(A)` are dense in their
respective Hilbert subspaces; and `A` preserves each of those domain
intersections; yet the split domain is not a graph core.

## Quotient boundary defect

The quotient `H/P` identifies with `Y=L2((-1,0))`. Every `v in H1((-1,0))`
is the restriction of a periodic `H1` function: extend it on `(0,1)` by an
`H1` function matching `v(0)` at zero and `v(-1)` at one. Therefore the
induced quotient domain is all `H1((-1,0))`, and its action is
`T=-i d/dx`. Integration by parts gives

    <Tf,g>-<f,Tg> = -i [f(x) conjugate(g(x))]_(x=-1)^(x=0),

which is not identically zero (take `f=g=x` on `(-1,0)`). The same
interface trace that obstructs graph density is visible in the quotient
symmetry defect.

## Relevance and limitation for HP-95

This example proves that the HP-95.32 necessary condition
`P_a intersect D_L` dense in `P_a`, even together with density and
invariance of the complementary domain intersection, cannot by itself imply
graph density of the split domain. A successful Burnol-specific proof still
needs control of the graph boundary coupling; a Burnol-specific separator
or actual nonzero defect remains necessary to refute the route. The example
is not evidence that such a trace functional exists for `L_a/P_a`.

## Verification record

The self-adjointness of the periodic derivative, `H1` trace continuity,
domain intersections, density of `H1_0` in `L2`, quotient-domain extension,
and integration-by-parts boundary form were checked directly. This is an
elementary counterexample, not a literature novelty claim. No Lean or
numerical computation, independent human review, or RH conclusion.
