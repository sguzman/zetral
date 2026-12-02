# HP-95.32 — A necessary source-density gate for the split graph core

Date: 2026-12-02. Status: rigorous necessary condition; its satisfaction is
unresolved.

## The implication

Let `H=L_a`, `P=P_a`, `B:H -> P` be the orthogonal projection,
`D=Dom(A_0) intersect H`, and

    D_split={f in D : Bf in D}

as in HP-95.31. By HP-95.18, `D` is dense in `H`. Since `B` is bounded on
`H`, `B(D)` is dense in `B(H)=P`. In fact,

    B(D_split)=P intersect D,

because `B(D_split) subset P intersect D`, while for any `p in P intersect
D`, `Bp=p`, so `p in D_split` and `p=Bp`. The map `B:D_graph -> H` is
continuous, since
`||Bf||_H <= ||f||_H <= ||f||_graph`. Therefore, if `D_split` is graph-dense
in `D`, then `B(D_split)` is dense in `B(D)`, and hence in `P`. In
particular,

    graph-density(D_split in D)  =>  density(P intersect D in P).  (1)

This is a necessary condition only. Density of `P intersect D` in `P` does
not imply the graph-density of `D_split` in `D`.

## Equivalent source formulation

Under the isometry `U_a h=zeta_c hhat` of HP-95.14/30, `P` corresponds to
the complete weighted source space `D_a`, with norm

    ||h||_(q_a)^2=(1/(2 pi)) integral |zeta_c(tau)|^2 |hhat(tau)|^2 d tau.

The generator is multiplication by `tau` on the image. Thus `P intersect D`
corresponds exactly to

    D_a^(1)={h in D_a : tau*zeta_c*hhat in L2(R)}.

Consequently graph-density of the split domain requires

    closure_(q_a)(D_a^(1))=D_a.                                (2)

The smooth compactly supported sources used for the co-Poisson
intertwining are contained in `D_a^(1)`, but no density of this class in
`D_a` has been established here. HP-95.15 addresses density of smooth
interior sources in the weighted norm; its endpoint/core issue remains open.
Equation (2) is weaker than that smooth-core statement because `D_a^(1)` can
contain nonsmooth sources.

## Literature check and limits

Burnol defines `P_a` using square-integrable co-Poisson sums of
`g in L1(a,1/a)` and proves `P_a=Y_a^perp` for `a<1`; the paper's
definition and Theorem 3.1 do not state the graph-domain density in (1) or
the weighted first-moment density in (2). The smooth test co-Poisson images
are invariant under the Euler generator by the direct calculation in
HP-95.12, but that calculation alone gives no density in the full `P_a`.
No later source located in the bounded targeted search addressed this exact
domain-density question; this is not an exhaustive literature review or a
novelty claim.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *J. Théor. Nombres Bordeaux*
16 (2004), Definition 4 and Theorem 3.1:
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.

## Next experiment/proof attempt

First attempt to prove or refute (2) in the weighted source space. A proof
would pass a necessary gate, not solve the graph-core problem; a separator
would refute graph-density and close that sufficient route. Independently,
one may still compute a nonzero HP-95.30 symmetry defect without settling
(2). No numerical computation, Lean proof, independent human review,
symmetry conclusion, self-adjoint operator, or RH result is supplied here.
