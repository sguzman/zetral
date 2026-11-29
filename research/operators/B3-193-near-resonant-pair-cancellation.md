# B3-193 — Operator-norm cancellation for a near-resonant two-pole pair

Date: 2026-11-29. Status: pairwise bound for the two-finite-prime symbol;
not a bound for the full infinite pole expansion or its singular values.

## Question

For the symbol `rho_infinity rho_p rho_q`, what is the operator norm of the
two rank-one Hankel atoms corresponding to a p-pole and a nearby q-pole?
Their individual scalar residues can grow like `T^(1/2)` (B3-192); do the
paired atoms retain that size?

## Setup

Fix distinct primes `p,q` and define

    a_r = (1 - 1/r)/log(r),
    z_p = i t_p = 2 pi i n/log(p),
    z_q = i t_q = 2 pi i m/log(q),
    d = t_p - t_q,  T = max(|t_p|, |t_q|).

Assume `T >= 2` and `0 < |d| <= d_0`, where `d_0` is smaller than half
the spacing of either same-prime pole lattice. The local expansions are

    rho_p(z) = a_p/(z-z_p) + h_p(z),
    rho_q(z) = a_q/(z-z_q) + h_q(z).

The regular parts `h_p,h_q` are uniformly bounded in these neighborhoods:
the local factors are periodic in the imaginary direction with periods
`2 pi/log(p)` and `2 pi/log(q)`, respectively, and their nonzero poles are
simple with the same residue each period.

The two full-symbol residues are therefore

    R_p = a_p rho_infinity(z_p) rho_q(z_p),
    R_q = a_q rho_infinity(z_q) rho_p(z_q).

Substituting the Laurent expansions gives the exact cancellation identity

    R_p + R_q
      = a_p a_q [rho_infinity(z_p)-rho_infinity(z_q)]/(i d)
        + a_p rho_infinity(z_p) h_q(z_p)
        + a_q rho_infinity(z_q) h_p(z_q).

The archimedean modulus formula and its logarithmic derivative imply

    |rho_infinity(iT)| <= C T^(-1/2),
    |d/dT rho_infinity(iT)| <= C T^(-1/2) log(T).

The derivative bound follows by logarithmically differentiating the gamma
ratio and using `psi(z)=log(z)+O(1/|z|)` on the relevant vertical rays.
Consequently

    |R_p + R_q| <= C_(p,q) T^(-1/2) log(T),
    |R_p| + |R_q| <= C_(p,q) T^(-1/2)/|d|.

The second estimate uses the simple-pole expansions and bounded regular
parts.

## Normalized rank-one atoms

Put `x(t)=(2it+1)/(2it-3)` and let `xi_t,eta_t` be the unit-normalized
Hardy kernel vectors in the Cauchy-residue Hankel formula at `x(t)`. Since

    |x'(t)| = 1 - |x(t)|^2 = 8/(9+4t^2),

direct differentiation of the normalized reproducing kernels gives
uniformly bounded derivatives of `xi_t` and `eta_t`: for the positive Hardy
kernel, differentiating
`sqrt(1-|x|^2)/(1-conj(x)z)` gives terms bounded by constants times
`|x'(t)|/(1-|x(t)|^2)=1`; the negative Hardy kernel is the reflected
formula. Also, the Cayley residue normalization contributes the unit-modulus phase

    gamma(t) = x'(t)/(1-|x(t)|^2)
             = -i(9+4t^2)/(2it-3)^2,

which has bounded derivative. Hence the normalized rank-one atom

    A(t) = gamma(t) |xi_t><eta_t|

satisfies `||A(t)-A(s)|| <= C |t-s|`.
Here the fixed phase of `xi_t` is chosen to absorb the Jacobian factor
`-i` in `chi'(it)=-i x'(t)` when converting a z-plane residue to a disk
pole. With standard positive-normalized kernel vectors the coefficient is
`-i gamma(t)` instead. This constant phase is harmless for the norm estimate,
but is retained consistently in the exact grouped identities.

The paired pole contribution to the off-diagonal Hankel block is

    B_(p,n;q,m) = R_p A(t_p) + R_q A(t_q).

Writing this as
`(R_p+R_q)A(t_q)+R_p(A(t_p)-A(t_q))` and using the preceding bounds yields

    ||B_(p,n;q,m)|| <= C_(p,q) T^(-1/2) log(T).

Thus along the Dirichlet near-resonances of B3-192, where `|d|=O(T^(-1))`
and the individual residues can be `Omega(T^(1/2))`, the *paired two-atom
operator* is at most `O(T^(-1/2) log T)`. The large scalar residues cancel
to first order when their nearby normalized kernels are combined.

## Scope and remaining gap

This estimate concerns one paired contribution in the residue expansion
for exactly two finite local factors. It does not bound the sum over all
near-resonant and nonresonant pairs: the pairwise upper bounds are not
summable, and the rank-one atoms across different pairs are not orthogonal.
For three or more finite primes, a third pole can be nearby as well; clusters
of size three or larger require a joint residue identity. No conclusion on
the aggregate singular-value lower bound or the exact `n^(-1/2)` rate follows.

## Verification and literature

The local Laurent coefficients, pole-residue expansion, Cauchy rank-one
formula and Cayley map are given in Connes--Consani,
[arXiv:2008.10974v1](https://arxiv.org/abs/2008.10974), Theorem 4.15(ii),
equations (16)--(18), and the discussion following equation (19). The
cancellation identity is direct substitution. The atom Lipschitz bound
follows by differentiating the displayed normalized Hardy kernels. No
numerical computation or novelty claim is used.
