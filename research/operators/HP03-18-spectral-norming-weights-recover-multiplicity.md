# HP-03.18 — Local spectral norming weights recover zero multiplicity

Date: 2026-11-30. Status: audited RH-conditional theorem from a new primary
source, plus a derived stability inequality. This recovers analytic
multiplicity in local spectral weights, not in the eigenspace dimension of
the global self-adjoint operator.

## Precise question

Suzuki's global Weil operator has one eigenvector per distinct zero ordinate,
while its sampling norm is weighted by analytic multiplicity. Does the
finite-interval local spectrum carry multiplicity in a separate spectral
quantity, and is that quantity determined by the local arithmetic problem?

## New source and theorem

Suzuki, *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1 (24 Nov 2026), was submitted five days before this audit.
Its Theorem 1.1 represents the arithmetic Weil distribution on each
positivity interval by the local self-adjoint spectrum with weights
`1/J_a(t,t)`. Under RH, Proposition 2.3 proves, for each fixed positive
distinct ordinate `gamma_n`,

    gamma_(a,n) -> gamma_n,
    J_a(gamma_(a,n), gamma_(a,n)) -> 1/m_(gamma_n).

Thus the local spectral measure's atom weight `1/J_a` tends to the analytic
zero multiplicity `m_gamma`. The local eigenvalues remain simple. This is a
weighted spectral correspondence with multiplicity, not a multiplicity-m
eigenspace for one self-adjoint operator.

## Independent proof audit

Write `C=D_(pi/2)^(-1)` on the global Weil space and
`C_tilde_a=Pi_a C Pi_a`, extended by zero on the orthogonal complement.
Suzuki's earlier arXiv:2610.32704v1, Theorem 3.3 and equation (4.1), gives
Hilbert-Schmidt convergence `C_tilde_a -> C`. The positive eigenvalue
`1/gamma_n` of `C` is isolated and simple. A small contour around it and
operator-norm convergence therefore give convergence of the corresponding
rank-one Riesz projections `P_(a,n) -> P_n` in operator norm. The local
eigenvalue ordering theorem identifies the enclosed eigenvalue as
`1/gamma_(a,n)` for large `a`.

Choose a compactly supported smooth `f` with `h=hat(f)(gamma_n) != 0`.
The reproducing-kernel eigenvector formula gives

    ||P_(a,n) f||^2 = |hat(f)(gamma_(a,n))|^2/J_a(gamma_(a,n),gamma_(a,n)),

while the global weighted sample isometry gives

    ||P_n f||^2 = m_(gamma_n) |hat(f)(gamma_n)|^2.

Projection convergence and continuity of `hat(f)` imply the stated kernel
diagonal limit. The factor is `1/m`, not `m`; the local Weil explicit-formula
weight is its reciprocal. The negative ordinates follow by reflection.
This checks the source's proof route and constants; it does not independently
reprove Suzuki's imported global sampling or compression theorem.

## Quantitative stability consequence

The projection argument yields a useful error bound. Put

    delta_a = ||P_(a,n)-P_n||,
    d_a = |gamma_(a,n)-gamma_n|,
    L_f = sup |hat(f)'(t)|

where the supremum is over the interval between the two real ordinates. Set
`h=|hat(f)(gamma_n)|>0` and `eta_a=L_f d_a`. Once `eta_a <= h/2`,

    |J_a(gamma_(a,n),gamma_(a,n))^(-1) - m_(gamma_n)|
      <= 4 delta_a ||f||_(H_W)^2/h^2
         + 4 m_(gamma_n) eta_a(2h+eta_a)/h^2.

Indeed, the difference of squared projection norms is at most
`delta_a ||f||^2`, while `|hat(f)(gamma_(a,n))-hat(f)(gamma_n)| <= eta_a`;
substitution into the displayed projection identities gives the inequality.
It is conditional on the selected nonzero witness `f` and supplies no
arithmetic rate until explicit bounds for `delta_a` and `d_a` are available.

There is a general obstruction to extracting such a rate from qualitative
compression convergence alone. On `ell^2(N)`, let `C e_n=n^(-1)e_n`, which
is Hilbert-Schmidt, and let `P_a` project onto the first `N(a)` basis vectors
for any nondecreasing integer function `N(a)->infinity`. Then `P_a->I`
strongly and

    ||P_a C P_a-C||_(HS)^2 = sum_(n>N(a)) n^(-2) ~ 1/N(a).

The growth of `N(a)` can be chosen arbitrarily slowly, so no universal
convergence rate in `a` follows from Hilbert-Schmidt compactness and strong
projection convergence by themselves. This does not rule out an
arithmetic-specific rate for Suzuki's spaces; it shows that such a rate must
use extra quantitative information about the localized Weil subspaces.

## Falsification, scope, and remaining gap

- A proposed limit `J_a -> m` is disproved by the source's projection
  identities; the correct diagonal limit is `1/m`, with reciprocal local
  measure weight tending to `m`.
- This does not contradict the simple global eigenspace result. A weighted
  coordinate norm can carry `m` in spectral mass without creating `m`
  orthogonal eigenvectors.
- The earlier normalized characteristic function
  `W(a,pi;z)/W(a,pi;0) -> Delta_Gamma(z)` still records each distinct
  ordinate once. The newer weighted explicit formula adds norming constants
  that recover multiplicity under RH.
- No quantitative rate, zero-free RH proof, independent operator with
  multiplicity-m eigenspaces, numerical result, Lean proof, independent human
  review, or novelty claim is established here.
- The November 2026 paper's Theorem 1.3 criterion is distinct from the
  norming-weight result and is the next active investigation.

## Disposition and next direction

The generic projection example closes the rate question at the level of
abstract hypotheses: no effective rate follows from qualitative strong
density and Hilbert-Schmidt compactness alone. An arithmetic-specific rate
remains open and would require stronger estimates on the Weil subspaces.
Pivot next to Suzuki 2611.33001v1 Theorem 1.3: audit its RH equivalence via
uniform boundedness of local reproducing-kernel diagonals on bounded
interval ranges. Reconstruct both implications and exact quantifiers, then
test whether the continuum supremum admits a checkable arithmetic reduction.

## References

- M. Suzuki, *The Local Weil Explicit Formula and Related Structures*,
  arXiv:2611.33001v1, Theorem 1.1 and Proposition 2.3,
  <https://arxiv.org/abs/2611.33001v1>.
- M. Suzuki, *Spectral convergence associated with Weil's quadratic form*,
  arXiv:2610.32704v1, Theorem 3.3, equations (4.1) and (2.8),
  <https://arxiv.org/abs/2610.32704v1>.
- Zetral, `research/operators/B3-01-distinct-zero-model.md`, for the simple
  eigenspace and boundedness obstruction to ordinary derivative coordinates.
