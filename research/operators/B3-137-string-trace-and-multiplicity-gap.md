# B3-137 — String inverse trace and the multiplicity excess

Date: 2026-11-28. Status: RH-conditional trace identities derived from the
local/global string framework; no novelty claim.

## Finite-window operator trace

Let `L_a^{str}` be the finite-window weighted string operator from B3-134, in
`L^2([0,ell_a],dM_a)`, with energy form `q[u]=integral_0^ell_a |u'|^2dy`,
natural Neumann condition at `0`, and Dirichlet condition at `ell_a`. Its
simple eigenvalues are `gamma_(a,n)^2`. Therefore

    Tr((L_a^{str})^(-1)) = sum_n gamma_(a,n)^(-2)
                 = -W''(a,pi;0)/(2 W(a,pi;0)) = S_a.

The middle equality is the local canonical-product coefficient from B3-131.

There is also a direct mass-moment expression. In the energy space with norm
`q[u]^(1/2)`, the reproducing kernel is

    K_a(y,t)=ell_a-max(y,t),

because `q(K_a(.,t),v)=v(t)` for functions with `v(ell_a)=0`. The inclusion
from this energy space into `L^2(dM_a)` has squared Hilbert–Schmidt norm
`integral K_a(y,y)dM_a(y)`. Its squared singular values are the eigenvalues
of `(L_a^{str})^(-1)`. Hence

    Tr((L_a^{str})^(-1)) = integral_0^ell_a (ell_a-y) dM_a(y).

The integral is finite since the canonical-product sum above converges.

## Global limit

Assume RH. Suzuki's local-to-global theorem gives
`gamma_(a,n) >= gamma_n` and `gamma_(a,n) -> gamma_n` for each fixed n,
where `gamma_n` enumerates distinct positive ordinates. Since
`sum_n gamma_n^(-2)<infinity`, dominated convergence gives

    lim_(a->infinity) Tr((L_a^{str})^(-1))
      = lim_(a->infinity) integral_0^ell_a (ell_a-y)dM_a(y)
      = S_dist := sum_(gamma>0 distinct) gamma^(-2).

The global string operator in B3-136 has simple eigenvalues `gamma^2`, so,
through its imported string spectral theorem,

    Tr((L_infinity^{str})^(-1)) = S_dist.

The trace is finite; equivalently `S_infinity^(-1)` is trace class.

## Multiplicity gap as a prime-side string identity

Suzuki's RH-conditional string-length identity is

    ell_infinity = 2 sum_(gamma>0 distinct) m_gamma/gamma^2.

Combining it with the inverse-trace identity yields

    ell_infinity/2 - Tr((L_infinity^{str})^(-1))
       = sum_(gamma>0 distinct) (m_gamma-1)/gamma^2 >= 0.

Equality holds exactly when every nontrivial zero is simple. Thus the
analytic multiplicity excess has an operator-geometric expression: half the
prime-derived string length minus the trace of the inverse prime-derived
string operator. This is a criterion under RH, not an RH proof. It keeps
spectral mass `m_gamma` separate from the one-dimensional eigenspaces of the
scalar string operator.

## Literature and verification limits

Suzuki arXiv:2611.33001v1 Proposition 7.3 gives the local string length and
mass, the finite string Weyl measure, and `sum 1/(gamma_a^2 J_a)`; Proposition
8.1 gives `ell_infinity=2 sum m_gamma/gamma^2`; Proposition 2.3 gives
local-to-global convergence. The trace/kernel computation is derived here
from the standard energy-space Green kernel. No priority or novelty claim is
made. The global self-adjoint string construction and spectral theorem are
recorded in B3-136 with their imported dependencies; no Lean or human review.
