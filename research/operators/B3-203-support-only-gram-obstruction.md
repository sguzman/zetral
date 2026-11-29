# B3-203 — Support constraints alone do not give a windowed Gram lower bound

Date: 2026-11-29. Status: exact abstract obstruction proved; it is not an
ACG singular-pair counterexample.

## Question

Could a lower conditioning bound for the window-restricted ACG generator
Gram follow solely from unit normalization, multiplicative convolution, and
the one-sided support inclusions for the pair modes?

## Exact log-coordinate model

Set `x=log u`, so multiplicative Haar measure is `dx`, convolution becomes
additive convolution, and the ACG test window is

    J=[-L,L],   L=log(lambda)>0.

At base scale `sigma`, the support descriptions in ACG §8.3 put a vector in
`Range P_sigma` on `x<=log(sigma)`. After the involution `*`, its support is
on `x>=B`, with `B=-log(sigma)`. A vector in `Range P_(lambda*sigma)` is
supported on `x<=A`, with `A=log(lambda*sigma)`. Note `A+B=L`.

Fix `delta>0` and choose `R>delta`. There exist infinitely many pairwise
disjoint intervals inside `(A-delta,A)`. Choose normalized smooth bumps
`a_j` supported in those intervals, so the `a_j` are orthonormal and each
obeys the support constraint `x<=A`. Choose a normalized smooth bump `b`
supported in `(B+R,B+R+delta)`. This is an allowed support for a reflected
base-scale vector. The support theorem for convolution gives

    supp(a_j*b) subset supp(a_j)+supp(b)
      subset (A+B+R-delta, A+B+R+delta)
      = (L+R-delta, L+R+delta) subset (L,infinity).

Therefore `1_J(a_j*b)=0` for every `j`. Every finite windowed Gram matrix
of this family is identically zero, despite unit norms, orthogonality of
the `a_j`, the correct one-sided support constraints, and the exact
convolution form of the generators.

## What this falsifies and what it does not

The construction disproves a proposed proof strategy based only on support
inclusions, unit norms, and convolution: those data cannot imply even
strict positivity of the restricted Gram. It does **not** use the ACG
singular-vector equations, the overlap parameters `kappa_n`, the common
semilocal Hankel operator, or the selected index rule. In particular it is
not an actual ACG counterexample and says nothing against Theorem 8.14.

The source-specific lower-bound problem must use additional structure of
the coupled pair modes, such as their singular-vector relations under
`(1-P_(1/t)) U P_t`, rather than support geometry alone. No lower bound for
the actual selected family has been proved or refuted.

## Verification

The support endpoint identity `A+B=L`, reflection of the base half-line,
and support-of-convolution inclusion were checked directly in log
coordinates. The bump construction is explicit at the level of intervals;
no numerical computation or formalization is involved. Primary source for
the support and pair setup: Andrews, Connes, La Gatta,
[*The uncertainty operator, the Weil ground state and the zeros of zeta*](https://arxiv.org/abs/2611.13129v1), §8.3, equation (60), and Lemma 8.11.

## Next question

Which singular-vector identity for the actual ACG pair modes forces enough
mass of `e_m^lambda*e_n^*` into `J` to rule out this support-only escape?
First write the coupled equations in log coordinates and determine whether
they imply a quantitative local norm estimate for finite selected spans.
