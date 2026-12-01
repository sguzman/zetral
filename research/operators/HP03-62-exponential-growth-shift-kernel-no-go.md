# HP-03.62.20 — Exponentially bounded theta-shift weights fail at high roots

Date: 2026-11-30. Status: conditional analytic no-go for a broad
zero-independent smooth positive-kernel class, assuming all Xi zeros are
real. It is a result about pair symmetry, not a self-adjoint construction.

## Question

Can a positive weighted autocorrelation kernel built from the theta weight
make the real root vectors pairwise orthogonal when its shift weight is
broader than a single exponential?

## Kernel class

Let `m:R->(0,infinity)` be measurable and satisfy

    m(r) <= C exp(A |r|)

for some finite `A>=0`. Define the feature map and kernel

    Phi_m(x)(r) = sqrt(m(r)) w(r-x),
    K_m(x,y) = <Phi_m(x),Phi_m(y)>_{L2(dr)}
             = integral_R m(r) w(r-x) w(r-y) dr.

The super-exponential tails of the even theta weight `w` make each feature
vector well-defined and permit differentiation under the integral, so
`K_m` is smooth and positive. This kernel is fixed by `w` and `m` and uses
no Xi-zero data. The class includes every finite positive mixture
`m(r)=integral exp(a r) d sigma(a)` with compactly supported `sigma`.

For a real Xi zero `alpha`, let

    h_alpha = u_alpha * w.

Then the feature image is `sqrt(m) h_alpha` and the root pairing is

    q_m(u_alpha,u_beta) = integral_R m(r) h_alpha(r) overline(h_beta(r)) dr.

## Universal high-root limit

Use the unitary Fourier convention of HP-03.29:

    F u_alpha(xi) = i Xi(xi)/(sqrt(2 pi)(xi-alpha)),
    F w(xi) = Xi(xi)/sqrt(2 pi).

The convolution theorem gives

    F h_alpha(xi) = i Xi(xi)^2/(sqrt(2 pi)(xi-alpha)).

Define the fixed, nonzero function `k` by

    F k(xi) = Xi(xi)^2/sqrt(2 pi).

For any fixed real `b`, exponential weighting shifts the Fourier variable:

    F[exp(b r/2)(alpha h_alpha + i k)](xi)
      = i Xi(xi-i b/2)^2/sqrt(2 pi)
          * (xi-i b/2)/(xi-i b/2-alpha).

As `alpha -> +infinity` through real Xi zeros, the right-hand side tends to
zero in `L2(dxi)`. The Fourier shift is legitimate here: the real-line
transform `Xi(z)^2/(z-alpha)` has a removable singularity at `z=alpha`, is
entire, and is rapidly decreasing on every fixed horizontal strip. Shifting
the inverse Fourier contour therefore identifies the transform on
`Im(z)=-b/2` with multiplication of `h_alpha` by `exp(b r/2)`; the same
argument applies to `k`. This also proves that these exponentially weighted
functions lie in `L2` for every fixed `b`.

For completeness, put `z=xi-i b/2` and split the real axis into
`|xi|<=alpha/2`, `|xi|>alpha/2` with `|xi-alpha|>=1`, and
`|xi-alpha|<1`. On the first region, for sufficiently large `alpha`,
`|z/(z-alpha)|` is bounded by an absolute constant and tends pointwise to
zero; dominated convergence applies against the fixed Schwartz function
`Xi(xi-i b/2)^2`. On the second region, `|z/(z-alpha)| <= |xi|+|b|/2`,
so the squared integral tends to zero by rapid decay. On the last region
with `b!=0`, the denominator is at least `|b|/2`, the numerator is
`O_b(alpha)`, and the shifted Xi factor is rapidly decreasing near
`xi=alpha`; its squared integral tends to zero. When `b=0`, use
`Xi(alpha)=0` to write
`Xi(xi)/(xi-alpha)=integral_0^1 Xi'(alpha+t(xi-alpha))dt`.
Rapid decay of `Xi` and `Xi'` makes the resulting squared integral on this
unit interval tend to zero, including the apparent pole. Thus

    alpha h_alpha -> -i k

in both weighted spaces `L2(exp(A r)dr)` and `L2(exp(-A r)dr)`.
Since `m(r)<=C exp(A|r|)`, the same convergence holds in `L2(m(r)dr)`.

## Pairing obstruction

Assume RH, so the Xi zeros are real, and list distinct positive zeros as
`alpha_1<alpha_2<...`; there are infinitely many. Strict positivity of `m`
and nonvanishing of `k` imply

    0 < ||k||_(L2(m dr))^2 < infinity.

For adjacent distinct roots, the high-root limit gives

    alpha_n alpha_(n+1) q_m(u_(alpha_n),u_(alpha_(n+1)))
       -> ||k||_(L2(m dr))^2 > 0.

Therefore these off-diagonal pairings are nonzero for all sufficiently
large `n`. The kernel cannot symmetrize the root family. The argument uses
only the first root vector at each distinct zero; no zero-simplicity
assumption is needed. If RH fails, a nonreal root already obstructs a
positive faithful symmetric realization of the corresponding eigenvector.

## Scope and next frontier

This proves a no-go for every strictly positive shift weight of at most
exponential growth, including positive exponential mixtures. It strengthens
HP-03.62.19: no cancellation among such mixtures can restore pairwise
orthogonality, and the untilted case is included directly. It does not cover
super-exponentially growing weights, general two-variable positive kernels,
or forms defined without this feature representation. It gives no
self-adjoint realization, spectral correspondence, RH proof, or novelty
claim.

## Verification

- Fourier normalization and the root transform are imported from
  HP-03.29; the convolution and modulation identities are derived directly.
- The analytic-strip Fourier shift and weighted convergence are justified
  above; the `b=0` pole is removable because `alpha` is a Xi zero.
- Pair nonvanishing follows from convergence of both factors in the common
  weighted Hilbert space and positivity of the limit norm.
- No numerical computation or Lean formalization was needed. Human review
  remains outstanding.
