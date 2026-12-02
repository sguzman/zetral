# HP-95.30 — Co-Poisson projection normal equation and a graph-core symmetry test

Date: 2026-12-02. Status: exact source-space characterization of the
orthogonal projection and a weaker sufficient condition for quotient
symmetry than full domain invariance. The actual defect is still unresolved.

## Source-space normal equation for the projection

Fix `0<a<1`, `I=(log a,log(1/a))`, and use the unitary log-coordinate map
`Wf(x)=exp(x/2)f(exp(x))`. Let

    F_f(tau) = integral_R Wf(x) exp(-i tau x) dx,
    zeta_c(tau) = zeta(1/2+i tau),
    Hhat(tau) = integral_I h(x) exp(-i tau x) dx.

The source description in HP-95.14 identifies the closed co-Poisson
subspace in Fourier coordinates as

    P_a = { U_a h : h in D_a },
    U_a h = zeta_c Hhat,
    D_a = {h in L2(I): zeta_c Hhat in L2(R)}.

Equip `D_a` with the complete source norm

    q_a(h,k) = (1/(2 pi)) integral_R
                 |zeta_c(tau)|^2 Hhat(tau) conjugate(Khat(tau)) d tau.

Then `U_a` is an isometry from this source Hilbert space onto `P_a`.
For any `f in L_a`, write `F=F_f`. Its projection `P_H f` onto `P_a`
has a unique source representative `h_F in D_a`, characterized by

    q_a(h_F,k) = (1/(2 pi)) integral_R
                     F(tau) conjugate(zeta_c(tau) Khat(tau)) d tau
                 for every k in D_a.                         (1)

This is the Riesz representation of the bounded functional
`k -> <f,U_a k>`; the bound is `||f|| ||U_a k||`. Equivalently, for test
sources `k in C_c^infty(I)`, it is the weak normal equation

    \mathcal F^{-1}(|zeta_c|^2 Hhat_F - conjugate(zeta_c) F) = 0
                         in distributions on I.               (2)

Here `\mathcal F^{-1}` has factor `1/(2 pi)`. Products in (2) are understood as
tempered distributions through their action on the rapidly decreasing
Fourier transforms of test sources; no pointwise inverse transform is
asserted. Equation (1), rather than (2), is the primary Hilbert-space
definition and needs no extra regularity of `f`.

For `f,g in D_L=Dom(A_0) intersect L_a`, set `F=F_f`, `G=F_g`, and let
`h_F,h_G` solve (1). Since `A_0` is multiplication by `tau` in this
Fourier representation, the exact HP-95.20 defect becomes

    delta(f,g) = (1/(2 pi)) integral_R
       [ zeta_c Hhat_F conjugate(tau G)
         - tau F conjugate(zeta_c Hhat_G) ] d tau.             (3)

Both terms are integrable by Cauchy–Schwarz. This makes the defect
computable from the weighted source normal equations, but does not by
itself determine its sign or nonvanishing.

## A graph-core criterion for symmetry

Define the split domain

    D_split = (D_L intersect P_a) + (D_L intersect Y_a),
    Y_a=P_a^perp within L_a.

For `p,q in D_L intersect P_a`, HP-95.12 gives `A_0 p,A_0 q in P_a`.
No invariance of `Y_a` is assumed. If `f=p+y` and `g=q+z` lie in
`D_split`, HP-95.20's defect expands to

    delta(f,g) = <p,A_0 q> + <p,A_0 z>
                 - <A_0 p,q> - <A_0 y,q>.

The first and third terms cancel by ambient symmetry. For the second,
`<p,A_0 z>=<A_0 p,z>=0`, since `A_0 p in P_a` and `z in Y_a`.
For the fourth, `<A_0 y,q>=<y,A_0 q>=0`, since `y in Y_a` and
`A_0 q in P_a`. Thus `delta(f,g)=0` on `D_split` using only invariance of
the co-Poisson component and orthogonality.

The defect is continuous in the graph norm of `A_0` on `D_L`:

    |delta(f,g)| <= ||f|| ||A_0 g|| + ||A_0 f|| ||g||
                  <= ||f||_graph ||g||_graph.

Consequently, if `D_split` is graph-dense in `D_L`, then the quotient
operator is symmetric. This is weaker than requiring the projection
`P_H(D_L)` to lie in `D_L`; it does not follow from ordinary Hilbert-space
density of either domain intersection.

## Status and next test

Equations (1)–(3) are exact reformulations of the existing co-Poisson
range description and defect identity. The new useful gate is graph density
of the algebraic sum of the two invariant domain pieces. HP-95.15's weighted
Fourier core question concerns norm density in `P_a`, not this graph-density
statement; it does not settle it.

Next attempt to prove or disprove graph-density of `D_split` in `D_L`.
Equivalently, seek a graph-continuous functional that annihilates both
domain intersections but not all of `D_L`, or derive a graph approximation
using the source normal equation (1). If this gate fails, use (1) to compute
one nonzero instance of (3). No symmetry or self-adjointness conclusion is
claimed here.

Sources: HP-95.12, HP-95.14, HP-95.20, and Burnol 2004, Definition 4 and
Theorem 3.1 for the closed co-Poisson subspace. No numerical work, Lean
formalization, independent human review, novelty claim or RH result.
