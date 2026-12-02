# HP-95.18 — Density of the Euler-generator domain in `L_a`

Date: 2026-12-02. Status: the natural generator domain is dense in Burnol's
`L_a`. Therefore its induced domain on `L_a/P_a` is dense. Symmetry and
closedness of the quotient operator remain open.

## Theorem

Let `L_a` be Burnol's Hilbert subspace of functions constant on `(0,a)` whose
cosine transforms are also constant on `(0,a)`, and let

    (U_s f)(t)=exp(s/2) f(exp(s)t),   U_s=exp(i s A_0),
    A_0=-i(t d/dt+1/2)

on `K=L2(0,infinity;dt)`. Then

    closure_(L2)(Dom(A_0) intersect L_a)=L_a.                 (1)

### Proof

Burnol proves for `0<a<infinity` the strict filtration relation

    L_a = closure ( union_{b>a} L_b ).

Fix `f in L_a` and an error tolerance. Choose `b>a` and `f_b in L_b`
approximating `f` in `L2`.

The dilation covariance is direct. If `f_b` is constant on `(0,b)`, then
`U_s f_b` is constant on `(0,b exp(-s))`. The cosine transform satisfies
`F_+ U_s = U_{-s} F_+`; since `F_+ f_b` is constant on `(0,b)`, the cosine
transform of `U_s f_b` is constant on `(0,b exp(s))`. Hence for

    |s| < eta < log(b/a)

both windows exceed `a`, and `U_s f_b in L_a`.

Choose a smooth compactly supported approximate identity `phi_eta` in
`(-eta,eta)` with integral one, and set

    g_eta = integral_R phi_eta(s) U_s f_b ds.

The Bochner integral lies in the closed subspace `L_a`. Strong continuity of
`U_s` implies `g_eta -> f_b` in `L2` as `eta -> 0`. Also `g_eta` belongs to
`Dom(A_0)`: its orbit can be written

    U_r g_eta = integral_R phi_eta(s-r) U_s f_b ds,

which is differentiable in `L2` by differentiating the smooth scalar
factor. Taking `b` first and then `eta` gives vectors in
`Dom(A_0) intersect L_a` arbitrarily close to `f`, proving (1).

## Quotient consequence

Let `D_a^L=Dom(A_0) intersect L_a`, and let
`pi:L_a -> L_a/P_a` be the quotient map. By HP-95.12, `A_0(D_a^L)` lies
in `L_a` and `A_0(D_a^L intersect P_a)` lies in `P_a`, so

    T pi(f)=pi(A_0 f),   f in D_a^L,

is well-defined. By (1), `D_a^L` is dense in `L_a`; continuity and
surjectivity of `pi` imply `pi(D_a^L)` is dense in `L_a/P_a`. Thus the
induced quotient operator is densely defined, closing the density question
left open in HP-95.12.

This does **not** prove the quotient operator symmetric or closed. HP-95.17
shows invariance alone is insufficient for symmetry. The projection onto
`P_a^perp` may fail to preserve the generator domain, and no quotient
boundary form or self-adjoint realization has yet been determined.

## Source and verification

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *J. Théor. Nombres Bordeaux*
16 (2004), 65–94, §2, especially the strict filtration statement
`L_a=closure(union_{b>a}L_b)`:
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.

The filtration is cited source input; dilation covariance, smoothing, and
the quotient-density consequence were manually derived. No Lean/numerical
work, independent human review, novelty claim, or RH implication.

## Next question

Compute the quotient defect form with `Q_a` the projection onto
`P_a^perp` in `L_a`, including the actual projected domain. Prove symmetry
and closedness or find a concrete obstruction; then analyze deficiency
indices and evaluator-domain inclusion. The separate weighted co-Poisson
image-core problem also remains active.
