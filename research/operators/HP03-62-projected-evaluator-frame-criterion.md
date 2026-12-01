# HP-03.62.7 — Projected evaluator frame criterion

Date: 2026-11-30. Status: exact necessary-condition reduction; no frame-bound
estimate or Riesz-basis decision is obtained here.

## Question

Can Burnol's normalized zeta quotient family be a Riesz basis in the extended
Sonine space `H=widehat{L_1}`? A necessary test is available by projecting its
biorthogonal evaluators to the codimension-two Sonine subspace
`K=widehat{K_1}`.

## Projection-frame implication

Assume the simple-zero setting, and write `x_rho(s)=zeta(s)/(s-rho)` for the
quotient vectors and `Y_rho=Y^1_{rho,0}` for the completed-Mellin evaluation
representers in `H`. Burnol's Theorem 3.3 says that `(x_rho)` is complete and
minimal and that its dual vectors are nonzero scalar multiples of these
evaluators. Thus normalizing the dual vectors gives `y_rho=Y_rho/||Y_rho||`
up to phases.

Suppose the normalized quotient family is a Riesz basis. Let
`U:ell^2(I)->H` be the bounded invertible synthesis map for its normalized
members. Its normalized biorthogonal family is a Riesz basis as well; after
diagonal phase changes its synthesis map is the family `(y_rho)`. Let
`P:H->K` be orthogonal projection. Since Burnol's Proposition 4.5 gives
`dim(H/K)=2`, the operator

    Q = P U_dual : ell^2(I) -> K

is bounded and onto, and `dim ker(Q)=2`: surjectivity follows from invertible
synthesis and `P(H)=K`; the kernel is the inverse image under that synthesis
map of `K^perp`.

Therefore the projected normalized evaluators

    P y_rho = Z^1_{rho,0}/||Y_rho||

form a frame for `K` with exact excess two. In particular there are constants
`0<A<=B<infinity`, independent of `f`, such that

    A ||f||_K^2 <= sum_rho |<f,Z^1_{rho,0}>_K|^2 / ||Y_rho||_H^2
                 <= B ||f||_K^2       (f in K).

The identity in this display uses that `P` is orthogonal and `f in K`, so
`<f,PY_rho>_H=<f,Y_rho>_H`; the latter is precisely the projected evaluation
pairing represented by `Z^1_{rho,0}`. Conjugation or inner-product convention
changes only phases, not the frame bounds.

Consequently, failure of either uniform frame bound disproves the Riesz
property of the quotient family and, by HP-03.62.4, excludes every uniformly
equivalent positive metric on this fixed Sonine space. Examples of such a
failure would be a unit sequence `f_n in K` with the coefficient sum tending
to zero, or an `f in K` for which that sum diverges. This criterion is only
necessary: a frame after projection does not imply that the unprojected
quotient family is Riesz.

## What the existing completeness theorem does and does not give

Burnol's Theorem 3.2 states that the projected evaluators at `a=1` are
complete in `K_1`, and that deleting an allowed pair gives a complete minimal
system. This is consistent with the necessary frame condition but does not
establish a uniform lower or upper frame bound. Completeness is qualitative;
the bound above is quantitative and uniform over all finite coefficient
sequences (equivalently all `f in K`). No bound follows merely from deleting
two vectors while retaining completeness and minimality.

The next analytic task is to estimate the normalized projected-evaluation
operator on `K_1` using its reproducing kernel and the two residue directions
describing `K_1^perp`. One possible falsification route is to construct unit
vectors in `K_1` whose normalized evaluator energy tends to zero or infinity.
Such a construction must respect the Sonine constraints; arbitrary
critical-line test functions do not suffice.

## Literature boundary and scope

- Burnol, *Two complete and minimal systems associated with the zeros of the
  Riemann zeta function*, arXiv:math/0203120v7, Theorem 3.2 (projected
  evaluator completeness/deletion result), Theorem 3.3 (quotient family and
  dual evaluators), Proposition 2.2 (evaluation representers/projections),
  and Proposition 4.5 (codimension two):
  https://arxiv.org/abs/math/0203120.
- HP-03.62.4 gives the equivalent-Sonine metric iff Riesz-basis reduction;
  HP-03.39 records the codimension-two quotient and residue coordinates.

This is an application of standard frame/synthesis facts to Burnol's specific
pair. It is not asserted to be novel. No explicit frame bound, counterexample,
Riesz-basis conclusion, operator construction, RH result, computation, Lean
formalization, or independent human review is claimed.
