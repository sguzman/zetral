# B3-191 — Lower bound for individual prime-pole residues

Date: 2026-11-29. Status: exact scalar estimate for the semilocal symbol;
no singular-value lower bound is inferred.

## Question

For `U_S(z)=rho_infinity(z) product_(q in S_f) rho_q(z)`, can distinct
prime pole families cancel at the level of the symbol, and how large are
their residues after multiplication by the other local factors?

## Exact residue estimate

For a prime `p`,

    rho_p(z) = (1 - p^{-(1-z)}) / (1 - p^(-z))

has nonzero poles `z_(p,n)=2 pi i n/log(p)`, `n != 0`. For distinct primes
`p != q`, these sets do not intersect: equality of two poles would imply
`p^m=q^n` for positive integers, contrary to unique factorization. Thus at
`z_(p,n)` only `rho_p` is singular, and

    Res U_S(z) = rho_infinity(z_(p,n)) Res rho_p(z_(p,n))
                 product_(q in S_f, q != p) rho_q(z_(p,n)).

Differentiating the denominator gives

    |Res rho_p(z_(p,n))| = (1 - 1/p)/log(p).

For `q != p`, `|q^(-z_(p,n))|=1`, so

    |1 - q^(-z_(p,n))| <= 2,
    |1 - q^{-(1-z_(p,n))}| >= 1 - 1/q,

and therefore `|rho_q(z_(p,n))| >= (1-1/q)/2`. Connes--Consani equation
(16) gives

    |rho_infinity(i t)| = |t|^(-1/2) sqrt(2 pi coth(pi |t|/2))
                        >= sqrt(2 pi) |t|^(-1/2).

Taking `t=2 pi n/log(p)` yields the exact lower estimate

    |Res_(z=z_(p,n)) U_S(z)| >= C_(S,p) |n|^(-1/2),

where

    C_(S,p) = (1 - 1/p)/sqrt(log(p))
              product_(q in S_f, q != p) (1 - 1/q)/2 > 0.

## Scope and unresolved operator step

The nonzero prime pole families are disjoint as meromorphic singularities,
and each fixed-prime family retains residues of at least order
`|n|^(-1/2)` after multiplication by the other finitely many local factors.
This is source-specific information. It is **not** a lower bound on the
singular values of the aggregate Hankel operator: the residue expansion
contains rank-one terms with different, nonorthogonal kernel vectors, and
operator-level cancellation remains possible.

The lower bound is deliberately one-sided: the other finite-prime factors
are not uniformly bounded above at these poles. In fact, logarithmic
near-resonances make some residues grow like `n^(1/2)`; see
`research/operators/B3-192-resonant-prime-pole-kernels.md`.

Next estimate cross-Gram matrices between normalized kernel vectors from two
distinct prime-pole families, using the explicit expansion in
Connes--Consani Theorem 4.15(ii). A tail lower bound after projection onto one
prime's pole-generated subspace would need quantitative control of
near-resonances `n/log(p)-m/log(q)`; distinctness alone is insufficient.

## Classification

The residue calculation is an exact consequence of the local factor
definitions and the cited archimedean modulus identity. Its transfer to
aggregate singular values is open. This proves neither RH nor the sharpness
claim in ACG Lemma 8.6 and constructs no Hilbert--Pólya operator. No novelty
claim is made.

## Literature

Connes--Consani, [arXiv:2008.10974v1](https://arxiv.org/abs/2008.10974),
equations (1), (16), and Theorem 4.15(ii); Andrews--Connes--La Gatta,
[arXiv:2611.13129v1](https://arxiv.org/abs/2611.13129), §8.3, Lemma 8.6.
