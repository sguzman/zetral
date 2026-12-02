# HP-95.23 — Gram-matrix test for essential self-adjointness

Date: 2026-12-02. Status: necessary condition derived; no evaluator inner
product has yet been calculated, so this does not establish or refute the
essential-self-adjointness route.

## Conditional orthogonality requirement

Retain the quotient operator `T` and its adjoint evaluator vectors
`v_rho=v_(rho,0)` from HP-95.19. If `T` is essentially self-adjoint, then
HP-95.22 forces RH and simple zeros. In that case the unique self-adjoint
closure `S` has

    S v_rho = gamma_rho v_rho

for every zero `rho=1/2+i gamma_rho`. Distinct zeros have distinct
ordinates under simplicity. Eigenvectors of a self-adjoint operator for
distinct eigenvalues are orthogonal, so necessarily

    <v_rho,v_sigma>_(L_a/P_a) = 0  whenever rho != sigma.       (1)

The vectors span the quotient densely. Therefore essential self-adjointness
would make the zero-evaluator family an orthogonal basis after normalization.
Equivalently, the reproducing Gram kernel of completed-Mellin evaluations,
restricted to the zeta zeros and formed in the quotient norm, would have to
be diagonal (with positive diagonal entries).

This is a falsifiable necessary condition. A rigorously computed nonzero
off-diagonal entry for even one pair of distinct zeros would rule out
essential self-adjointness of this particular quotient operator. It would
not rule out other self-adjoint extensions of a symmetric restriction, nor
other Hilbert–Pólya constructions. Conversely, diagonal Gram data alone
would not prove symmetry or essential self-adjointness.

## Prior-art boundary and attempted falsification

Burnol defines the evaluator vectors using a bilinear Mellin pairing and
proves that the zero evaluators are minimal in `L_a` for `a<1`; their closed
span has orthogonal complement equal to the co-Poisson subspace. Minimality
does not imply pairwise orthogonality. Nor does the source passage provide
the quotient Gram entries needed for (1). Thus the theorem cannot be used
as an immediate contradiction to the HP-95.22 criterion.

The source's functional model is nevertheless explicit. Burnol Proposition
4.1 identifies the Mellin image `cL_a` with functions `F` on the critical
line for which both `F(s)` and its reflected cosine-transform image
`chi(s)F(1-s)` belong to `(s/(s-1)) A^s H^2`, where `A=1/a`. The norm is
the critical-line `L^2` norm under the Mellin isometry. Thus the desired
Gram kernel is the reproducing kernel for point evaluation on this
intersection space, restricted to the zero set and interpreted with the
bilinear-to-Hermitian conjugation. Proposition 4.1 characterizes the space,
but does not compute its reproducing kernel or any off-diagonal entries.
This narrows the next analytic task without resolving it.

One must also respect the quotient identification: its inner product is the
`L_a` inner product of the evaluator vectors, since they lie in
`Y_a=P_a^perp`. But evaluating a pairwise inner product requires an actual
formula or rigorous estimate for the vectors, not merely completeness or
minimality. No numerical Gram approximation is treated here as proof.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *J. Théor. Nombres Bordeaux*
16 (2004), Proposition 2.2 and Definition 3/Theorem 3.1, pp. 71–72, and
Proposition 4.1, pp. 73–74. The source explicitly uses a bilinear pairing
to make the evaluator family analytic in its zero parameter, proves
minimality/completeness properties, and characterizes `cL_a` by two Hardy
conditions; it does not assert that the zeta-zero evaluators are orthogonal
or compute their Gram matrix.
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.

## Next calculation

Derive a usable formula for
`<Y^a_rho,Y^a_sigma>_(L_a)` (or for its quotient-normalized version),
including the Hermitian conjugation corresponding to Burnol's bilinear
evaluator convention. Try to prove nonvanishing for one pair, or show that
the candidate orthogonality is compatible with the available identities.
Do not use numerically tabulated zeros or floating-point Gram matrices as a
substitute for this exact analytic step.

Manual operator-theoretic deduction and primary-source scope check; no Lean,
numerical experiment, independent human review, novelty claim or RH result.
