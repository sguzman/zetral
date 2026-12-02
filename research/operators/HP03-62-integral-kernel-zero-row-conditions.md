# HP-03.62.160 — Zero-preserving integral kernels must vanish on divisor rows

Date: 2026-12-02. This derives a necessary output-row condition for a
holomorphic Fourier-side integral operator to preserve the Xi-zero constraint.

## Setup and precise question

Let `T=T_theta`, `X=L(T)`, and

    N={F in X : F^(j)(lambda_rho)=0 for every Xi(rho)=0,
                         0<=j<m_rho},
    S=closure_X span{F_t : t in R},
    F_t(lambda)=exp(t*lambda)*L_w(lambda).

Consider an integral operator, initially on a dense compatible subspace,

    (A F)(lambda)=integral_R K(lambda,i*tau)*F(i*tau) d tau,

where `K(lambda,mu)` is jointly entire and every row used below defines a
tempered distribution in `tau`. Assume `A` is continuous on `X` and maps
`N` into `N`.

What does zero preservation force on `K`?

## Divisor-row vanishing

For any `g in C_c^infinity(R)`, the convolution `w*g` belongs to `T_theta`
after an arbitrarily small step loss, and its transform is

    F_g(lambda)=L_w(lambda)*L_g(lambda).

It lies in `N`, since it has the full divisor factor `L_w`. Fix a zero
`rho` and put `lambda_rho=-i*rho`. From `A(N) subset N`, for each
`0<=j<m_rho`,

    0=(A F_g)^(j)(lambda_rho)
     =integral_R partial_lambda^j K(lambda_rho,i*tau)
          *L_w(i*tau)*L_g(i*tau) d tau

for every compactly supported smooth `g`. Fourier transforms of such `g`
are dense in the Schwartz space, so the tempered distribution

    partial_lambda^j K(lambda_rho,i*tau)*L_w(i*tau)

must be zero. The entire function `tau -> L_w(i*tau)` is nonzero except
at a discrete set. If the row of `K` is continuous, division on the open
complement of that set and continuity imply

    partial_lambda^j K(lambda_rho,i*tau)=0
       for every real `tau`,   0<=j<m_rho.

By holomorphy in the second variable, these row identities hold for every
complex `mu`. Thus every output row of `K` vanishes on the Xi divisor with
the full multiplicity. Since `L_w` has exactly this divisor,

    K(lambda,mu)=L_w(lambda)*H(lambda,mu)

for a jointly entire `H` (local division at each divisor point, followed by
analytic continuation).

Conversely, this factorization makes `A F` vanish on the Xi divisor for
every input for which the integral is defined. It is therefore sufficient
for `A(X) subset N`, but not sufficient for `A(S) subset S` or for
boundedness in the `T_theta` topology.

## What remains for synthesis

The factorization reduces the translate-preservation condition to the
quotient outputs

    (A F_t)(lambda)=L_w(lambda)*G_t(lambda),
    G_t(lambda)=integral_R H(lambda,i*tau)*L_w(i*tau)*exp(i*t*tau)d tau.

For continuous `A`, `A(S) subset S` is equivalent to checking that each
`A F_t` belongs to `S`. To prove synthesis by regularization would require
more: a family of such operators mapping `N` into `S` and converging to the
identity on `N` in the exact test-space topology. The row factor alone does
not give that convergence, strict indicator improvement, or any control of
the saturated quotient.

This closes the necessary zero-row condition for the stated smooth-kernel
class, not the existence question. It does not rule out kernels whose rows
are distributions rather than continuous functions, nor prove the
annihilator of `N` is exhausted by divisor jets in broader dual topologies.
The use of `w*g` tests is what forces the smooth row to vanish; no zero list
or RH assumption is used. Manual distribution/Fourier argument; no Lean or
human review and no novelty claim.
