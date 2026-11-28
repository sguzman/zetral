# B3-94 — Uniformly equivalent shift metrics preserve the rank-one limit

Date: 2026-11-28. Campaign XCVII, PWPB-03.105. Abstract metric-stability
lemma applied to the local Weil resolvent; conditional on RH and Suzuki's
zero-shift kernel theorem.

## Question and result

Can a finite nonzero ratio `lambda(a)/lambda_a` change the projective kernel
limit, even when it is bounded away from both zero and the positive spectral
edge? No. Suppose, for some fixed `M<infinity` and `epsilon>0`,

    -M <= lambda(a)/lambda_a <= 1-epsilon

for all sufficiently large `a`. Then the `T_{a,lambda}` evaluation kernels,
normalized by their own value at zero, still satisfy

    J_{a,lambda}(w,z)/J_{a,lambda}(0,0)
       -> conjugate(A_infinity(w))*A_infinity(z)

locally uniformly on `C^2`. Thus the projective characteristic-function
obstruction of B3-92 applies throughout this entire regime. A scalar
normalization cannot turn these families into the proposed Xi quotient.

## Abstract Hilbert-space argument

Let `R_{a,0}=A_a^{-1}` and write `m_a=J_{a,0}(0,0)`. For each complex
evaluation point `z`, set

    x_{a,z}=R_{a,0}^{1/2} e_{\bar z},   e_w(x)=exp(-iwx).

By the Riesz formula, `J_{a,0}(w,z)=<x_{a,w},x_{a,z}>`, with the inner
product linear in its first argument. Suzuki's Theorem 8.2 says

    <x_{a,w},x_{a,z}>/m_a -> conjugate(A_infinity(w))*A_infinity(z),
    A_infinity(0)=1.

It follows by expanding a squared norm that, uniformly for `z` in compact
sets,

    ||x_{a,z}-conjugate(A_infinity(z))*x_{a,0}|| = o(sqrt(m_a)).

The shifted resolvent is

    R_{a,lambda}=R_{a,0}^{1/2} M_a R_{a,0}^{1/2},
    M_a=(I-lambda(a)R_{a,0})^{-1}.

Put `r_a=lambda(a)/lambda_a`. Since
`spec(R_{a,0}) subset [0,1/lambda_a]`, the hypothesis
`r_a in [-M,1-epsilon]` implies

    c I <= M_a <= C I,
    c=min(1,(1+M)^(-1))>0,   C=max(1,epsilon^(-1)),

uniformly for large `a`. The shifted kernel is the Gram form
`J_{a,lambda}(w,z)=<M_a x_{a,w},x_{a,z}>`. Replacing both vectors by their
rank-one approximants incurs `o(m_a)` uniformly on compact pairs, since
`||M_a||<=C` and `||x_{a,z}||=O_K(sqrt(m_a))`. The leading term is

    conjugate(A_infinity(w))*A_infinity(z)*<M_a x_{a,0},x_{a,0}>.

The scalar `<M_a x_{a,0},x_{a,0}>` is exactly `J_{a,lambda}(0,0)` and is
at least `c m_a`. Dividing by it proves the claimed locally uniform limit.

## Consequence and remaining parameter regimes

Combining with B3-92's exact boundary formula, any sequence of phases has a
phase-convergent subsequence whose normalized characteristic function has
the same shape

    A_infinity(z)*((z-i)+exp(i theta_0)(z+i)).

Its behavior on `z=iy` is incompatible with the proposed target. Therefore,
if the operator-defined scalar family is to have the proposed target as a
locally uniform limit, its shift ratios cannot have a subsequence in any
compact subset of `(-infinity,1)`. Every accumulation regime must lie at the
positive edge `lambda/lambda_a -> 1` or escape to `-infinity` (or different
subsequences may approach these two endpoints).

## Verification, prior work, and limits

- The rank-one approximation of `x_{a,z}` is a direct norm expansion from
  the imported locally uniform kernel limit; the inner-product conjugations
  are as displayed above.
- The relative resolvent bounds follow from the scalar multiplier
  `(1-lambda*t)^(-1)` for `0<=t<=1/lambda_a`. They do not depend on
  numerical eigenvalue estimates.
- The Hilbert-space stability argument is elementary and resembles standard
  equivalence-of-norm arguments. B3-65 records the underlying scalar-kernel
  collapse; no novelty claim is made for the abstract lemma.
- The source's zero-shift kernel theorem and boundary characteristic formula
  remain imported and RH-conditional. The positive-edge and far-negative
  regimes are not decided.
- No computation, Lean check, or numerical zero data are used.

Primary sources: [Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, Theorems 2.2 and 8.2](https://arxiv.org/html/2611.33001);
[Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Theorem 1.5](https://arxiv.org/html/2606.09096).
