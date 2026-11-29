# B3-180 — Gram correction for the transition/pole Schur estimate

Date: 2026-11-29. Status: exact finite-dimensional criterion and generic
countermodel; no conclusion about the actual ACG Weil form.

## Question

In the ACG §8.8 decomposition of the reduced Schur form into deep low modes
and transition/pole modes, do bounds on the two diagonal restrictions and
the mixed block control the least Rayleigh quotient when the two subspaces
are not orthogonal?

## Source obligation

ACG, arXiv:2611.13129v1, §8.6 Lemma 8.16 first takes a Schur complement
against a positive conditioned complement. In §8.8 it then decomposes the
remaining finite space into `V_low` and
`V'=V_tr + C rho_ev + C rho_odd`, and states three estimates in (73):

`S|V_low >= -alpha`, `S|V' >= -eta`,
`||S_(V_low,V')|| <= beta`.

It combines them by Weyl's inequality. The text specifies an orthonormal
basis for `V_low` when discussing R1/R2 and the Gram lower bound, but the
decomposition is not expressly called orthogonal at the point of (73).
Section 8.8 itself lists Gram conditioning and mixed terms as separate items
for a numerical audit. We therefore isolate the exact metric requirement;
this is not an assertion that the source proof is wrong, since its intended
basis or estimates may already include the required control.

The source's preceding Halmos decomposition (61) is orthogonal in the
ambient Mellin Hilbert space, but the generators in (67) are obtained after
applying the window-scaling map and taking coefficient representers. In
Mellin coordinates, a conditioning vector has transform
`M(e_m^lambda * e_n^*) = M(e_m^lambda) conjugate(M(e_n))`. Thus for fixed `n`
the inner product of two such vectors is

`(1/(2 pi)) integral M(e_m^lambda) conjugate(M(e_mprime^lambda))
                      |M(e_n)|^2 ds`.

The unweighted orthogonality of `e_m^lambda` and `e_mprime^lambda` does not
by itself make this weighted integral zero. The scaling map therefore does
not automatically carry the orthogonal pair decomposition (61) to an
orthogonal family of conditioning vectors. This calculation does not prove
that any specific low/transition pair has nonzero inner product; it shows
that orthogonality must be established from the actual generators or imposed
by an explicit Gram-Schmidt step, whose form blocks must then be recomputed.

Primary source: [Andrews–Connes–La Gatta, arXiv:2611.13129v1, §8.6 and §8.8](https://arxiv.org/html/2611.13129v1).

## Exact Gram-corrected estimate

Let `V_0,V_1` be finite-dimensional subspaces with `V_0 intersect V_1=0`.
Choose isometries `U_j:C^{d_j}->V_j` for their separate Hilbert norms and let
`U(x,y)=U_0 x+U_1 y`. Its Gram matrix is

`G=U*U = [[I,R],[R*,I]]`, `R=U_0* U_1`.

The smallest eigenvalue is
`g=lambda_min(G)=1-||R||`, provided `||R||<1`; equivalently,
`g=1-cos(theta_min)` where `theta_min` is the smallest principal angle
between the two subspaces. Let `H=U* S U` be the form matrix. If

`H_00 >= -alpha I`, `H_11 >= -eta I`, and `||H_01||<=beta`,

then for `z=(x,y)`,

`z* H z >= -alpha||x||^2-eta||y||^2-2 beta||x||||y||`
`       >= -(max(alpha,eta)+beta)||z||^2`.

Since `z*Gz=||Uz||^2 >= g||z||^2`, it follows that

`lambda_min(S|_(V_0+V_1)) >= -(max(alpha,eta)+beta)/g`.

Thus the uncorrected Weyl estimate follows when the synthesis map is an
isometry (`G=I`, in particular an orthogonal decomposition with orthonormal
bases). In a merely direct decomposition, an angle/Gram lower bound is
needed; for a vanishing error conclusion it is sufficient that
`max(alpha,eta)+beta=o(g)`.

## Falsification of an angle-free estimate

Take `H=R^2`, `v_0=(1,0)`, `v_1=(c,s)` with `c=cos(theta)`,
`s=sin(theta)>0`, and let `U=[v_0 v_1]`. Define a self-adjoint operator by
its form matrix in this basis:

`U* S U = [[0,beta],[beta,0]]`, with `beta>0`.

Each one-dimensional diagonal restriction is exactly zero, and the mixed
pairing has norm `beta`. But the Gram is `[[1,c],[c,1]]`, and the generalized
eigenvalues of `(U* S U, U*U)` are

`beta/(1+c)` and `-beta/(1-c)`.

Therefore the least physical Rayleigh quotient tends to `-infinity` as the
subspaces become parallel, despite fixed zero diagonal bounds and fixed
mixed bound. The Gram-corrected estimate gives the exact negative scale
`-beta/(1-c)` in this model. This falsifies only an angle-free generic
inference; it is not a counterexample to ACG's arithmetic form.

An exact rational instance avoids trigonometric rounding. Take
`v_0=(1,0)`, `v_1=(3/5,4/5)`, and `beta=1`. Then

    G = [[1,3/5],[3/5,1]],
    H = [[0,1],[1,0]],
    S = [[0,5/4],[5/4,-15/8]].

Both diagonal restrictions are zero and the mixed pairing is one, while the
ordinary Euclidean eigenvalues of `S` are `5/8` and `-5/2`. The Gram-corrected
lower eigenvalue is exactly `-1/(1-3/5)=-5/2`; the angle-free bound `-1`
fails. All entries and eigenvalues are rational, so this is an exact check of
the conditioning factor, not a numerical example.

## Application checklist for ACG

Before using (73) to conclude a lower bound for the actual reduced block,
one must establish one of the following:

1. `V_low` and `V'` are orthogonal and the block/mixed estimates are in
   orthonormal coordinates; or
2. a lower bound `g_lambda` for the Gram of their concatenated synthesis map,
   and error bounds satisfying
   `max(alpha(lambda),eta(lambda))+beta(lambda)=o(g_lambda)`; or
3. an explicit orthogonalization of `V'` against `V_low`, with the resulting
   changes to its diagonal and mixed form blocks bounded.

ACG's existing conditioning-vector Gram estimate may be part of this
requirement, but its text ties that estimate to the `V_low` generator Gram;
it is not yet clear that it bounds the combined `V_low`/`V'` synthesis map.
No actual low/transition cross Gram or principal angle was computed here,
so the route remains open.

No numerical experiment, Lean formalization, novelty claim, RH proof or
counterexample to the zeta Weil form is claimed. The Schur/Gram calculation
is elementary finite-dimensional linear algebra; the contribution here is
to make the norm in the remaining ACG block obligation explicit.

## Next test

Extract the actual generating vectors for `V_low` and `V'` from (67), (73),
and Proposition 8.18. Determine whether the source defines an orthogonal
splitting or gives a quantitative bound for the concatenated Gram. If neither
is supplied, derive its scale from the published conditioning estimates
before attempting a prime/archimedean interval computation.
