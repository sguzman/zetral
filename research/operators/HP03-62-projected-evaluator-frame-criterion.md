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

## Exact finite-deletion reformulation

Fix an allowed pair of indices `J` (for simple zeros, any two distinct
indices) and let `E=ell^2(I without J)`, embedded in `ell^2(I)` by zero extension.
Under the exact-excess-two frame condition above, the full projected family
is a frame **if and only if** the system with the two members in `J` deleted
is a Riesz basis of `K`.

For the forward implication, let `Q` be the full frame synthesis operator.
Then `Q` is onto and `N=ker(Q)` has dimension two. The system after deleting
`J` is complete and minimal by Burnol's Theorem 3.2. Completeness says
`Q(E)` is dense in `K`; minimality says `Q|_E` is injective, since any
nonzero `ell^2` kernel vector would express one of its nonzero-coordinate
members as a norm limit of the others. Thus `E intersect N={0}`. Since `N` is
finite-dimensional, its angle with the closed subspace `E` is positive:
`dist(x,N)>=delta ||x||` for `x in E`, for some `delta>0`. The quotient map
induced by the surjection `Q` is bounded below on `ell^2/N`, so `Q|_E` is
bounded below. Its range is therefore closed; combined with density, it is
onto. Hence `Q|_E` is a bounded isomorphism and the deleted family is a
Riesz basis.

Conversely, if the deleted family is a Riesz basis, its synthesis map
`Q|_E:E->K` is a bounded isomorphism. Adding the two omitted vectors gives
a frame: the basis already supplies a lower frame bound, and adding finitely
many vectors preserves an upper bound. The full synthesis kernel has
dimension exactly two, since each choice of the two omitted coefficients
has a unique cancelling coefficient vector in `E`.

Accordingly, the projected-frame falsification route can be pursued by
proving that one allowed two-deletion system is not a Riesz basis. Burnol's
theorem establishes only completeness and minimality of those deleted
systems, so this reformulation does not decide the question; it sharpens the
target to uniform Riesz inequalities for a single explicit system.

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
- Baranov, Belov, and Borichev, *Hereditary completeness for systems of
  exponentials and reproducing kernels*, arXiv:1112.5551v2, Theorem 1.4,
  proves at-most-one-dimensional mixed defects for exact reproducing-kernel
  systems in de Branges spaces with bounded phase derivative:
  https://arxiv.org/abs/1112.5551. Burnol's `K_1` is a de Branges Sonine
  space, but boundedness of its phase derivative has not been established
  here. Even if that hypothesis applies, the theorem gives an upper bound on
  mixed defects, not Riesz bounds or hereditary completeness, so it does not
  decide the present basis question.
- Burnol, *Sur les espaces de Sonine associés par de Branges à la
  transformation de Fourier*, arXiv:math/0208121v1, Theorem 8, gives an
  explicit structure function `E_1` through a Gamma factor and a finite-
  interval cosine-resolvent correction:
  https://arxiv.org/abs/math/0208121. The inspected theorem gives the
  de Branges realization but no bound on the derivative of its phase. Thus
  the bounded-phase hypothesis above is still an unverified prerequisite;
  the next source-level task is to derive an upper bound or prove unboundedness
  of this phase derivative from the explicit `E_1` representation.
- HP-03.62.4 gives the equivalent-Sonine metric iff Riesz-basis reduction;
  HP-03.39 records the codimension-two quotient and residue coordinates.

This is an application of standard frame/synthesis facts to Burnol's specific
pair. It is not asserted to be novel. No explicit frame bound, counterexample,
Riesz-basis conclusion, operator construction, RH result, computation, Lean
formalization, or independent human review is claimed.
