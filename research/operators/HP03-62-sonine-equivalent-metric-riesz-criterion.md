# HP-03.62.4 — Equivalent Sonine metrics and the Riesz-basis criterion

Date: 2026-11-30. Status: exact functional-analytic reduction; the
Riesz-basis question for Burnol's quotient system is unresolved here. This is
not a zero-independent construction or novelty claim.

## Question

Can a bounded, uniformly positive change of inner product on the fixed
Sonine space orthogonalize Hedenmalm's simple-real root vectors after the
gamma map is undone?

## Set-up

Let `H_S=widehat{L_1}` with Burnol's critical-line Hilbert norm, and let
`h_alpha(s)=zeta(s)/(s-rho_alpha)` for simple zeros `rho_alpha=1/2+i alpha`.
Burnol's Theorem 3.3 gives this family complete and minimal in `H_S`.
Suppose, in the simple-real-zero case, `B:H_S->H_S` is bounded,
self-adjoint, and uniformly positive:

    0 < c I <= B <= C I < infinity.

It defines an equivalent inner product
`q_B(f,g)=<Bf,g>_(H_S)`. Under the Fourier/Mellin identification in
HP-03.26, pulling this form to `H_comp` along the gamma map gives a closed,
faithful unbounded form on `Ran(T)`. It is an equivalent-Sonine-metric
subclass of the broader non-core forms in HP-03.62.

## Exact criterion

The complete family `(h_alpha)` is pairwise orthogonal in `q_B` for some
bounded uniformly positive `B` **if and only if** it is a Riesz basis in
the original `H_S` norm.

**Forward direction.** Since `q_B` is equivalent to the original norm,
completeness is unchanged. Normalize each `h_alpha` in the `q_B` norm. The
result is a complete orthonormal family and hence an orthonormal basis in
the `q_B` Hilbert space. Equivalence of norms then gives Riesz bounds in
`H_S`: for every finitely supported scalar family `(c_alpha)`,

    C^(-1/2) ||c||_2
      <= ||sum_alpha c_alpha h_alpha/||h_alpha||_(q_B)||_(H_S)
      <= c^(-1/2) ||c||_2.

Thus the normalized quotient family is a Riesz basis.

**Reverse direction.** If the normalized quotient family is a Riesz basis,
its synthesis map `U:ell^2->H_S` is bounded and invertible. Then
`B=(U^(-1))* U^(-1)` is bounded, self-adjoint and uniformly positive, and
its inner product makes the normalized family orthonormal. This `B` is
defined from the basis map and is generally zero-indexed; it is not thereby
a theta/prime-defined metric.

Multiplying each family member by a nonzero scalar, as in the exact
root-vector crosswalk, does not affect pairwise orthogonality. The criterion
therefore applies to the source root vectors in the pulled-back form.

## First necessary test for the Riesz property

For a Riesz basis `(h_alpha)` with biorthogonal family `(h_alpha^*)`,
`sup_alpha ||h_alpha|| ||h_alpha^*||` is finite. In the simple-zero case,
Burnol identifies the dual vector, up to phase, with
`Y^1_(rho,0)/M h_alpha(rho)`, where

    M F(s)=pi^(-s/2) Gamma(s/2) F(s),
    M h_alpha(rho_alpha)=pi^(-rho_alpha/2) Gamma(rho_alpha/2) zeta'(rho_alpha).

Consequently a concrete necessary bound is

    sup_alpha
      ||h_alpha||_(H_S) ||Y^1_(rho_alpha,0)||_(H_S)
        / |pi^(-rho_alpha/2) Gamma(rho_alpha/2) zeta'(rho_alpha)|
      < infinity.

If this product is unbounded, the quotient system is not a Riesz basis and
no uniformly equivalent Sonine metric can orthogonalize it. Boundedness of
the product alone is not sufficient for the Riesz property; the full
uniform synthesis inequalities are still needed. Estimating this product
requires control of the Sonine reproducing-kernel diagonal and zeta
derivatives at zeros, with multiplicity handled separately.

## Consequence for the candidate search

Burnol's complete-minimal theorem alone is insufficient: complete minimal
systems need not be Riesz bases. His Theorem 3.3 states completeness and
minimality but does not assert a Riesz-basis property. The HP-03.48 metric
is the special case `B=I` and has already been falsified as a symmetrizer by
HP-03.49. HP-03.62.4 says that no other metric uniformly equivalent to the
fixed Sonine norm can work unless the quotient system is a Riesz basis.
Even if it is, the synthesis-map construction of `B` is not shown to be
zero-independent or theta-defined.

This cleanly splits the route:

1. Establish or disprove the Riesz-basis property of the quotient system.
   First try to make the necessary primal/dual norm product above unbounded.
   A negative result eliminates all equivalent-Sonine metrics at once.
2. If it is a Riesz basis, separately determine whether a suitable
   orthogonalizing metric can be specified from fixed theta/prime data,
   rather than from the zero-indexed synthesis map.
3. In either case, retain the requirement that the induced `L,LD` pair have
   the correct closed domains and complete spectral correspondence.

## Falsification and scope

- Uniform lower positivity of `B` matters. A bounded positive operator with
  nonclosed range induces only a weaker, non-equivalent norm and is not
  covered by this equivalence.
- The result concerns the uncompressed quotient family in `H_S`, not every
  closed form on `H_comp` and not arbitrary unbounded metrics.
- Nonreal zeros or nontrivial root chains already obstruct a faithful
  positive symmetric pair; the criterion is stated in the all-simple-real
  case needed for the Riesz question.
- The reverse construction uses the family through `U`; it is an abstract
  existence criterion, not a zero-independent operator.
- The proof is the standard Riesz-basis/similar-orthonormal-basis
  equivalence, written for this exact Sonine crosswalk. No numerical,
  Lean, human-review, or RH result is claimed.

## Literature boundary

Burnol, *Two complete and minimal systems associated with the zeros of the
Riemann zeta function*, Theorem 3.3, proves completeness and minimality in
`widehat{L_1}`. The inspected theorem does not state whether the system is a
Riesz basis. No claim is made that the Riesz-basis question is new.

Primary source: https://arxiv.org/abs/math/0203120v7.
