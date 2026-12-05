# HP-95.231 — The evaluator-orthogonal channel has an infinite-dimensional generator-domain slice

Date: 2026-12-05. Status: all-scale Hilbert-space dimension result, derived
from the corrected HP-95.229 criterion and HP-95.225 decomposition. The
endpoint-tail affine intersection remains unresolved.

## Question

Does HP-95.229's finite-combination construction give only one nonzero
vector in `C_a intersect Dom(A_0)`, or does it force that intersection to
have infinite dimension?

## Result

For every `0<a<1`,

    dim_C(C_a intersect Dom(A_0)) = infinity.

Here `C_a=K_a intersect P_a^perp` is the evaluator-orthogonal Sonine
channel of HP-95.225, and `A_0` is the ambient frequency multiplier.

## Proof

Choose any `N` distinct zero-evaluator vectors
`z_j=Z^a_(rho_j,0)`. Burnol's minimality theorem makes this finite family
linearly independent. For coefficients `c=(c_1,...,c_N)`, HP-95.229 gives
the exact domain condition

    sum_j c_j E_a(conjugate(rho_j)) = 0,
    sum_j c_j E_a(1-conjugate(rho_j)) = 0.                 (1)

These are at most two complex linear constraints. The finite combination
`v(c)=sum_j c_j z_j` lies in the closed span `G_a` from HP-95.225. To put it
in `C_a`, impose additionally `v(c) orthogonal to U_a`, where
`G_a=C_a orthogonal-sum U_a` and `dim(U_a)<=2`. Choosing a basis of `U_a`
adds at most two more complex linear constraints. The joint coefficient
map from `C^N` therefore has rank at most four, so its nullspace has
dimension at least `N-4`. Finite minimality makes `c -> v(c)` injective.
Every vector in its image belongs both to `Dom(A_0)` by (1) and to `C_a`
by the orthogonal decomposition. Thus

    dim(C_a intersect Dom(A_0)) >= N-4

for every `N>=5`. Since `N` is arbitrary, the intersection is
infinite-dimensional.

This is stronger than the nonzero statement in HP-95.229 and is not an
inference from `dim(C_a)=infinity` alone: the proof uses the explicit
two-equation domain criterion and the finite-dimensional complement `U_a`.
By the `3/8` critical-line growth bound for zeta, this generator-domain
slice is contained in the zeta-weighted multiplier domain used by HP-95.222;
no reverse inclusion follows.

## Limits and next question

The result still does not solve HP-95.220's affine problem

    ker(Atilde_L) intersect (v_0 + H0^1(0,infinity)) != empty.

The infinite-dimensional linear subspace above need not meet a specified
affine translate; HP-95.226 already supplies an abstract warning against
that dimension-only inference. No endpoint-tail data, Green witness, full
operator domain, spectral correspondence, or RH conclusion follows. This
is a manual deduction, not Lean-checked or independently human-reviewed.

## Dependencies and verification

- HP-95.229, especially its corrected Hermitian-kernel orientation and
  finite-combination domain criterion.
- HP-95.225, for `G_a=C_a orthogonal-sum U_a` with `dim(U_a)<=2`.
- Burnol 2004, Theorem 3.2, for linear independence of each finite indexed
  evaluator subfamily.

The only new step is finite-dimensional rank-nullity with at most four
constraints; injectivity is exactly Burnol minimality. No numerical
computation or external data are used. No novelty claim is made.

**Next:** use the infinite-dimensional graph-domain slice to analyze the
actual affine endpoint-tail class, while respecting HP-95.226: prove an
additional trace/range principle or construct the required affine element;
do not infer affine intersection from dimension alone.
