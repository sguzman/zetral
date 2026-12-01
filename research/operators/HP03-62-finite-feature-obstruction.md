# HP-03.62.1 — Finite-feature positive kernels cannot be faithful

Date: 2026-11-30. Status: elementary exact obstruction under stated
feature-integrability and simple-real-root assumptions; not a construction
or a novelty claim.

## Question

Can a finite-rank positive variable kernel on the Hedenmalm root-chain span
make all distinct simple real root vectors orthogonal with positive norm?
This tests a finite-dimensional feature-space subcase of HP-03.62 before
attempting an infinite-dimensional kernel classification.

## Feature-map reduction

Let `H(x,y)` be a positive kernel with a feature representation

    H(x,y) = <Phi(x), Phi(y)>_K,

where the inner product is linear in the first slot and `K` is a Hilbert
space. Suppose for each simple real root `alpha`, the Bochner integral

    v_alpha = integral_R u_alpha(x) Phi(x) dx

exists, and define on root vectors

    q(u_alpha,u_beta) = integral_R integral_R
      u_alpha(x) conjugate(u_beta(y)) H(x,y) dx dy.

Fubini (or the corresponding Bochner pairing assumption) gives

    q(u_alpha,u_beta) = <v_alpha,v_beta>_K.

For distinct real roots `alpha != beta`, the pencil pair identity gives
`q(u_alpha,u_beta)=0`. Faithfulness on each root vector requires
`q(u_alpha,u_alpha)>0`, equivalently `v_alpha != 0`. Thus the image vectors
`v_alpha` form a pairwise orthogonal nonzero family in `K`.

## Finite-rank obstruction

If `dim(K)=r<infinity`, at most `r` pairwise orthogonal vectors can be
nonzero. Hardy's theorem gives infinitely many positive critical-line zeros;
under the necessary simple-real case for a faithful self-adjoint
correspondence, the root family is therefore infinite. It follows that no
finite-feature positive kernel can make every such root vector both
orthogonal and positive-norm. In particular, no finite sum of positive
separable kernels is faithful on the full simple-real root family.

The conclusion is exact for the stated feature model. It does not require
the common compact-test core or a distributional intertwining PDE. It also
does not establish that every smooth positive kernel admits the particular
Bochner-integrable feature representation used here; that is an explicit
hypothesis.

## Falsification attempt and limits

The finite-dimensional claim fails immediately if faithfulness is removed:
a rank-one feature can leave all but at most one root vector in its nullspace.
It also fails as a proposed obstruction for infinite-rank kernels. HP-03.9's
positive Fourier measures supported on the real Xi-zero set give an
infinite-dimensional feature representation whose root vectors are
orthogonal. Under RH and simplicity, positive weights at every real zero
make the divisor-sampling form positive on the root span, as recorded in
HP-03.31. That example explicitly depends on the zero divisor and therefore
does not meet the zero-independent construction requirement.

HP-03.47 already rules out every bounded positive faithful form on
`H_comp`; the present argument is narrower in rank but applies directly to
finite-feature kernel pairings on the root span, even when their continuity
in the `H_comp` norm has not been established. No conclusion is obtained
for infinite-dimensional variable features, unbounded forms, multiple root
chains, or a different Hilbert completion.

## Next question

For an infinite-dimensional feature map independent of the zero list, what
conditions on `Phi` ensure that the transformed vectors
`v_alpha=integral u_alpha Phi` are orthogonal for every pair of distinct
real Xi zeros while remaining nonzero and complete? The formal convolution
class has an exact answer and forces divisor support (HP-03.29); the
unresolved task is a genuinely variable feature system on a non-core
root-chain domain. A candidate must still yield a dense, closable form and
prove full spectral correspondence.

The proof is direct Hilbert-space dimension counting. No numerical work,
Lean formalization, external review, prior-art survey, RH result, or
zero-independent operator construction is claimed.
