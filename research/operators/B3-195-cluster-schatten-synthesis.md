# B3-195 — Schatten synthesis of finite-prime pole clusters

Date: 2026-11-29. Status: proved S_q convergence of the B3-194 grouped
finite-prime residue series for every q>2; identification of the complete
multi-prime Hankel operator is being audited separately.

## Question

Does the exact cluster regrouping from B3-194 give a convergent global
operator series, despite the nonsummable individual cluster norm bounds?

## Separated Cauchy-kernel Bessel bound

Let

    x(t) = (2 i t + 1)/(2 i t - 3),
    xi_t(z) = sqrt(1-|x(t)|^2)/(1-conj(x(t)) z)

be the normalized Hardy H^2 reproducing kernel at x(t). Direct substitution
gives

    <xi_t, xi_s> = 1/(1+i(t-s))

up to the harmless inner-product convention. The reflected negative Hardy
kernel family `eta_t` has the conjugate Gram matrix.

Let `{t_j}` be any finite `eps`-separated real sequence. For `j != k`,

    1/(1+i(t_j-t_k)) = -i/(t_j-t_k) + E_(j,k),
    |E_(j,k)| <= C/|t_j-t_k|^2.

The Montgomery--Vaughan Hilbert inequality bounds the off-diagonal matrix
`(1/(t_j-t_k))` on `ell^2` by `pi/eps`; the error matrix has uniformly
bounded absolute row and column sums because
`|t_j-t_k| >= eps*|j-k|` after ordering. Including the diagonal proves
that `{xi_(t_j)}` and `{eta_(t_j)}` are Bessel sequences with bounds
depending only on `eps`.

For fixed derivative orders `a,b` with `a+b>0`, differentiating the exact
Gram formula gives off-diagonal entries bounded by
`C_(a,b)(1+|t_j-t_k|)^(-1-a-b)`. Their row and column sums converge
uniformly under `eps` separation. Thus every fixed derivative family
`{xi_(t_j)^(a)}` and `{eta_(t_j)^(b)}` is Bessel, uniformly over the
separated sequence.

Consequently, for any q>=1 and coefficient sequence `c in ell^q`,

    || sum_j c_j |xi_(t_j)^(a)><eta_(t_j)^(b)| ||_(S_q)
       <= B_(a,eps)^(1/2) B_(b,eps)^(1/2) ||c||_(ell^q).

This follows by factoring the sum as `X diag(c) Y*`, where `X` and `Y`
are the Bessel synthesis operators.

## Applying the bound to cluster divided differences

Fix a cluster label set `I_C` and a nonempty subset `J subset I_C`, with
`r=|J|-1`. The Hermite--Genocchi formula writes the B3-194 divided
difference as

    [G_(C,J); z_q, q in J]
       = integral_(Delta_r) G_(C,J)^(r)(sum_(q in J) s_q z_q) ds.

At a point `z=i t` of this simplex, differentiating
`G(z)=F(z) A(-iz)` gives a finite sum of terms

    c_(C,a,b,d)(t) |xi_t^(b)><eta_t^(d)|,

where the coefficient includes derivatives of `F` and the smooth Cayley
phase. By B3-194's local regularity estimates,

    |c_(C,a,b,d)(t)| <= C_(S,eps) T_C^(-1/2) log^(m-1)(2+T_C)

for clusters of height `T_C>=2`; low clusters are finite in number and are
absorbed into the constant.

For fixed simplex coordinates and fixed label sets, each sample `t_C` lies
in the interval hull of `C`. B3-194 proves that these hulls are
`eps`-separated. Therefore the relevant derivative-kernel families have
uniform Bessel bounds. The number of clusters in any unit-height interval
is bounded by the total density of the fixed finite prime lattices. Hence,
for every q>2,

    sum_C |c_C|^q <= C sum_(n>=1) n^(-q/2) log^(q(m-1))(2+n) < infinity.

The factorization estimate and Minkowski's inequality allow the cluster sum
to pass through the simplex integrals. There are only finitely many label
sets, subsets, and derivative terms. Thus

    sum_C K_C converges in S_q for every q>2.

This proves convergence of the *grouped residue series*. It does not claim
absolute convergence of `sum_C ||K_C||` in operator norm.

## Relation to the full semilocal Hankel operator

Connes--Consani explicitly describe the finite-product Cauchy residue
formula and the close-pole difficulty in §4.3 of
[arXiv:2008.10974](https://arxiv.org/abs/2008.10974). The result above
establishes Schatten convergence after grouping the finite-prime residue
terms, but a full equality audit must still check that the contour-limit
ordering in that formula is exactly this cluster ordering, including its
boundary remainder. The multiple pole at zero and nonzero archimedean poles
are separate terms; they have not been integrated into this equality audit
here. Therefore this note does **not** yet assert a new Schatten theorem for
the full semilocal Hankel operator.

For comparison, Connes--Consani Theorem 4.19 gives order `1/(2m)` for the
off-diagonal operator with `m` finite primes. Andrews--Connes--La Gatta,
[arXiv:2611.13129](https://arxiv.org/abs/2611.13129), Lemma 8.6, states the
upper order `1/2` and non-Hilbert--Schmidt sharpness for its semilocal
operator. Membership in all `S_q`, q>2, would be implied by that upper
order, so the grouped-series theorem alone is not claimed as a stronger
singular-value result or as novel. The immediate value is an explicit
cluster-cancellation and synthesis route whose match to the source operator
can be audited independently.

## Verification and remaining work

- Kernel overlap was recomputed directly from the Cayley formula.
- Bessel synthesis uses Montgomery--Vaughan, *Hilbert's Inequality*, J.
  London Math. Soc. (2) 8 (1974), 73--82,
  [doi:10.1112/jlms/s2-8.1.73](https://doi.org/10.1112/jlms/s2-8.1.73).
- The l^q tail test is exact for every q>2 and fails at q=2 because of the
  logarithmic factor and harmonic endpoint.
- No numerical experiment is needed for this analytic estimate. No RH,
  spectral correspondence, or Hilbert--Pólya operator conclusion follows.

**Next:** Audit contour-limit equality to the actual finite-product Hankel
block, including the archimedean pole series and the origin's higher-order
pole. If equality holds, record the resulting S_q conclusion as a direct
derivation consistent with the cited ACG upper bound; otherwise preserve
this result as a theorem about the grouped residue series only.
