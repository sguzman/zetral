# B3-188 — Semilocal Hankel singular-value rate audit

Date: 2026-11-29. Status: literature comparison identifies a gap in the
stated sharpness justification for multiple finite primes; the actual
multi-prime asymptotic remains unresolved.

## Question

Does the cited quasi-inner-function result establish the claimed
`kappa_n(t) = O(n^(-1/2))`, with no better rate, for the semilocal product
with several finite places in ACG Lemma 8.6? If not, does the older general
bound contradict that rate or settle the Hilbert--Schmidt question?

## Source statements

ACG, arXiv:2611.13129v1, §8.3, equation (60) identifies `kappa_n(t)` as the
singular values of the off-diagonal/Hankel-type operator
`(1-P_(1/t)) U P_t`; Lemma 8.6 states for the semilocal case
`kappa_n(t)=O(n^(-1/2))` and “no better,” then uses divergence of both
`sum kappa_n` and `sum kappa_n^2`. Its proof attributes the upper rate to
Connes--Consani, *Quasi-inner functions and local factors*, Theorem 4.4(i)
for one prime, and says the several-prime product has off-diagonal terms
with at least one such factor; it attributes sharpness to the explicit
one-prime off-diagonal formula, Theorem 4.4(ii).

The directly inspectable arXiv version of Connes--Consani,
[arXiv:2008.10974v1](https://arxiv.org/abs/2008.10974), states the
one-prime result as Theorem 4.15: the off-diagonal block for
`rho_infinity rho_p` has order `1/2`. Its multi-prime Theorem 4.19 instead
states that for `m` finite-prime ratios, the product block is an infinitesimal
of order `1/(2m)`. The proof distributes the archimedean factor among the
`m` local factors using Gauss multiplication and obtains this upper bound
from the resulting product decomposition.

## Audit and exact conclusion

The one-prime explicit formula establishes one-prime sharpness, not by itself
a lower singular-value asymptotic for a product with multiple finite primes.
The multi-prime theorem supplies the upper estimate `O(n^(-1/(2m)))`; for
`m>1` this is weaker than `O(n^(-1/2))`, so it neither contradicts nor proves
ACG's asserted `O(n^(-1/2))` bound. It also does not establish a matching
lower bound for the aggregate block. Consequently, the cited chain as
presented does not independently verify the phrase “and no better” in the
general several-prime case. A direct aggregate lower bound, or an explicit
analysis of possible cancellation among product-block terms, is still needed
to certify that sharpness claim.

The block multiplication identity makes the dependency concrete. For
`2 x 2` block operators `A` and `B`,

    (A B)_(21) = A_(21) B_(11) + A_(22) B_(21).

An ideal estimate on `A_(21)` controls the first term because `B_(11)` is
bounded, but gives no ideal estimate for the second term unless `B_(21)` is
also controlled or special cancellation/structure is proved. The
multi-prime factorization in Theorem 4.19 arranges several quasi-inner
factors, each with the `1/(2m)` order, and hence proves that slower aggregate
upper rate. This verifies the upper-bound route but does not yield an
aggregate lower rate. The present audit does not establish that ACG's
alternative product-block argument is invalid; it isolates the additional
block identity/cancellation verification needed to accept it.

One immediate Schatten consequence of the published upper estimate is
`K in S_r` for every `r>2m`, since
`sum_n s_n(K)^r <= C^r sum_n n^(-r/(2m)) < infinity`. At `r=2m` this
comparison is harmonic and gives no conclusion; for the Hilbert--Schmidt
case `r=2`, it gives no conclusion when `m>1`. No lower bound in the theorem
decides these endpoints.

This audit does **not** show that ACG's rate is false. It does not show the
block is Hilbert--Schmidt or non-Hilbert--Schmidt: the multi-prime upper bound
alone gives no lower estimate on `sum kappa_n^2`. For `m=1`, the cited
one-prime order-`1/2` result is consistent with the claimed rate and
non-Hilbert--Schmidt conclusion. Regardless of the precise singular-value
rate, compactness/singular-value decay alone does not give a regularity
mapping estimate for individual eigenvectors `e_n` of `K* K`, so the B3-186
bounded-multiplier/form-core question remains open.

### Subsequent grouped-residue audit (B3-194--196)

An independent contour-and-cluster argument now places the complete
finite-prime off-diagonal operator in every `S_q`, `q>2` (see
`research/operators/B3-194-finite-prime-pole-clusters.md` through
`B3-196-contour-identification.md`). This is consistent with ACG's asserted
weak order `1/2`, which itself implies the same Schatten membership. It
does not establish the endpoint weak-`S_2` estimate or a matching lower
bound, so the original source-chain audit of “and no better” remains open.

## Falsification checks and next test

1. The arXiv source's Theorem 4.19 was checked: its exponent is `1/(2m)` for
   `m` finite-prime factors, not `1/2` when `m>1`.
2. The discrepancy is not a formal contradiction because an upper bound with
   the slower decay exponent `1/(2m)` permits a stronger `1/2` bound.
3. No lower bound for the multi-prime aggregate was found in that theorem;
   one-prime sharpness cannot be transferred through multiplication without
   controlling all block terms and cancellations.
4. Next inspect the explicit multiple-prime block (or its boundary symbol)
   for a lower estimate. Keep this separate from the regularity of fixed
   singular vectors; neither follows from compactness alone.

## Classification

This is a bounded literature/proof-dependency audit. The exact statements
above are source-verified; the claim that the citation chain leaves the
multi-prime sharpness step unsupported is an audit inference, not a proof
that the stated rate is false. No new singular-value asymptotic, ACG
counterexample, finite-scale Gram computation, RH result, or Hilbert--Pólya
operator is established. No novelty claim is made.
