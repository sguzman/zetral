# B3-72 — Endpoint-adapted Fourier coordinates for the pole term

Date: 2026-11-28. Campaign XCVII, PWPB-03.84. Exact analytic derivation;
no numerical run, formalization, independent review, or novelty claim.

## Question and source normalization

Can the rank-one pole part in the ACG Weil-form matrix be represented with a
faster controlled Fourier tail in the odd sector, which is the bottleneck for
finite truncation?

Set `L=2 log(lambda)` and `t=log(u)`, so the window is
`[-L/2,L/2]` with Lebesgue measure `dt`. ACG Appendix D uses normalized even
modes

    xi_0(t)=L^(-1/2),
    xi_j(t)=(-1)^j sqrt(2/L) cos(2 pi j t/L),  j>=1,

and odd modes

    xi_-j(t)=(-1)^(j+1) sqrt(2/L) sin(2 pi j t/L),  j>=1.

For a log-even function, `M f(1/2)=integral f(t) cosh(t/2) dt`; for a
log-odd function, it is `integral f(t) sinh(t/2) dt`. The pole contribution
to the form is `+2 |M f(1/2)|^2` in the even sector and
`-2 |M f(1/2)|^2` in the odd sector. This is ACG's exact rank-one
decomposition, with the sign from
`M f(-1/2)=+M f(1/2)` (even) or `-M f(1/2)` (odd).

## Periodic-basis coordinates

Writing `a=L/2` and `omega_j=2 pi j/L`, direct integration gives the pole
functional coefficients

    e_0 = 4 sinh(L/4)/sqrt(L),
    e_j = sqrt(2/L) sinh(L/4)/(1/4+omega_j^2),  j>=1,

    o_j = 2 sqrt(2/L) omega_j sinh(L/4)/(1/4+omega_j^2), j>=1.

The even integral uses
`int cosh(t/2) cos(omega_j t) dt` on `[-a,a]`; the odd integral uses
`int sinh(t/2) sin(omega_j t) dt`. The endpoint phases are respectively
`cos(pi j)=(-1)^j` and `sin(pi j)=0`, with the signs in ACG's real basis
included above. Thus `e_j=O_L(j^-2)` while `o_j=O_L(j^-1)`.

The exact squared norms of the full coefficient vectors, by Parseval, are

    ||e||^2 = L/2 + sinh(L/2),
    ||o||^2 = sinh(L/2) - L/2.

For `N>=1`, integral comparison gives

    sum_(j>N) |e_j|^2 <= L^3 sinh(L/4)^2/(24 pi^4 N^3),
    sum_(j>N) |o_j|^2 <= 2 L sinh(L/4)^2/(pi^2 N).

The second estimate is slower because the periodic extension of the odd
function `sinh(t/2)` has a value jump at the endpoints.

## Antiperiodic odd basis

The odd functions

    psi_j(t)=(-1)^j sqrt(2/L) sin((2j+1) pi t/L),  j>=0,

form a complete orthonormal basis of the odd subspace of `L^2([-L/2,L/2])`.
Indeed the exponentials with frequencies `(2n+1)pi/L`, `n in Z`, are the
standard Fourier basis multiplied by the unitary `exp(i pi t/L)`; their odd
parts are exactly these sines. Their endpoint values satisfy
`psi_j(L/2)=-psi_j(-L/2)`, matching the endpoint relation of `sinh(t/2)`.

Let `nu_j=(2j+1)pi/L`. Direct integration, now with
`sin(nu_j L/2)=(-1)^j` and `cos(nu_j L/2)=0`, gives

    c_j = M psi_j(1/2)
        = sqrt(2/L) cosh(L/4)/(1/4+nu_j^2).

Hence `c_j=O_L(j^-2)`, and

    sum_(j>N) |c_j|^2 <= L^3 cosh(L/4)^2/(24 pi^4 N^3).

The odd pole matrix remains the same negative rank-one form `-2 c c*`; only
its coordinate basis changes. The fixed-window tail norm improves from
`O_L(N^-1/2)` to `O_L(N^-3/2)`. The constants are explicit and grow with
`lambda`; this is not a uniform-in-window claim.

For the rank-one operator, truncating a coefficient vector `q=q_N+q_tail`
changes `2 q q*` in operator norm by at most

    4 ||q|| ||q_tail|| + 2 ||q_tail||^2.

This converts either coefficient-tail bound into a certified bound for the
pole-matrix truncation, once `L` is supplied exactly or enclosed.

## Scope, falsification, and next work

This is an exact improvement for the pole rank-one term only. It does not
bound the prime or archimedean parts, the full transition-to-pole coupling,
the final Schur complement, or the error in the full Weil matrix. Replacing
ACG's odd Galerkin subspaces by these antiperiodic subspaces also does not
automatically preserve the special finite-transform real-zero theorem; that
would require a separate proof. The falsification check is exact: the
periodic odd coefficient has a `1/j` leading boundary term, whereas the
antiperiodic coefficient has a `1/j^2` tail because the function values now
match across the identified endpoints. No actual arithmetic matrix or
Schur sign was computed.

Next derive the remaining Weil-form matrix entries in this basis and compare
their tail and Gram costs against ACG's basis. Accept a scalability claim
only after an operator-norm enclosure for the complete truncated block,
including prime, archimedean, and basis-change terms.

## Primary source

R. Andrews, A. Connes, A. La Gatta, *The uncertainty operator, the Weil
ground state and the zeros of zeta: a numerical study and conditional
positivity of the Weil quadratic form*, arXiv:2611.13129v1, Appendix D,
especially equations (78)–(79) and the statement that the `W_{0,2}` part is
`+2 ell ell^T` and `-2 ell ell^T` in the two sectors:
https://arxiv.org/html/2611.13129
