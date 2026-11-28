# B3-130 — Local kernel diagonals express the global compression tail

Date: 2026-11-28. Status: exact Hilbert–Schmidt identity under Suzuki's
global sampling and local evaluation formulas; it is not a zero-independent
effective bound.

## Setup

Assume RH. In the global Weil space `H_W`, let
`C=D_(pi/2)^(-1)` and let `Pi_a` project onto the embedded local space
`M_a=j_a H(A_a)`. The global normalized eigenvector at a distinct signed
ordinate `gamma` is denoted `e_gamma`; its eigenvalue under `C` is
`1/gamma`. Suzuki's local evaluation representer `u_(gamma,a)` satisfies

    q_a(f,u_(gamma,a))=hat f(gamma),
    ||u_(gamma,a)||_(q_a)^2=J_a(gamma,gamma).

The global Weil inner product and evaluation normalization give

    j_a^* e_gamma = sqrt(m_gamma) u_(gamma,a),
    ||Pi_a e_gamma||^2 = m_gamma J_a(gamma,gamma).

In particular, `0<=m_gamma J_a(gamma,gamma)<=1`.

## Compression-error identity

Using the orthonormal basis `(e_gamma)` and `C e_gamma=gamma^(-1)e_gamma`,

    ||(I-Pi_a) C||_(HS)^2
      = sum_(gamma in Gamma) gamma^(-2)
          (1-m_gamma J_a(gamma,gamma)).

The two terms in

    C-Pi_a C Pi_a=(I-Pi_a)C + Pi_a C(I-Pi_a)

have orthogonal ranges. Since `C` is self-adjoint,
`||Pi_a C(I-Pi_a)||_(HS)=||(I-Pi_a)C Pi_a||_(HS)
<=||(I-Pi_a)C||_(HS)`. Hence

    ||C-Pi_a C Pi_a||_(HS)^2
      <= 2 sum_(gamma in Gamma) gamma^(-2)
          (1-m_gamma J_a(gamma,gamma)).

Consequently the compression error `epsilon_a` in B3-129 satisfies

    epsilon_a <= sqrt(2) *
      (sum_gamma gamma^(-2)(1-m_gamma J_a(gamma,gamma)))^(1/2).

There is also an exact trace identity using the local eigenvalue sequence.
Write `0<gamma_1<gamma_2<...` for distinct positive zero ordinates and
`gamma_(a,n)` for the positive phase-pi local eigenvalues. Reflection pairs
the positive and negative spectra, so

    ||C||_(HS)^2 = 2 sum_n gamma_n^(-2),
    ||Pi_a C Pi_a||_(HS)^2 = 2 sum_n gamma_(a,n)^(-2).

For any orthogonal projection `Pi` and self-adjoint Hilbert–Schmidt `C`,
block decomposition relative to `Ran(Pi) + Ran(Pi)^perp` gives

    ||C-Pi C Pi||_(HS)^2
      = ||C||_(HS)^2 - ||Pi C Pi||_(HS)^2.

Consequently, with the tail deficit `D_a` from B3-101,

    ||C-Pi_a C Pi_a||_(HS)^2 = 2 D_a,
    epsilon_a <= sqrt(2 D_a).

The local canonical product also gives
`sum_n gamma_(a,n)^(-2)=-W''(a,pi;0)/(2 W(a,pi;0))`, so the local part of
`D_a` is computable from the prime-defined spectral function. The global
term `sum_n gamma_n^(-2)` still uses the distinct zero set; no zero-free
upper bound for `D_a(a)` follows from this identity alone.

This is a useful exact relation: local kernel diagonal deficits, weighted
by the squared eigenvalues of the global inverse, control the error entering
the spectral-weight stability bound.

## Scope and limitation

The right-hand side sums over the global zero set and evaluates the local
kernel at those ordinates. Although each `J_a` is defined from prime-side
local data, this expression is not an effective zero-independent estimate
as written. The source proves qualitative Hilbert–Schmidt convergence, but
no aperture-dependent upper bound for this weighted deficit has been
derived. The identity also controls a global operator approximation; it
does not turn the scalar projection rank into analytic multiplicity.

Source: Suzuki, [arXiv:2610.32704v1](https://arxiv.org/abs/2610.32704),
§§2.3, 3.3–4, and Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
Proposition 2.2. The projection/evaluation identity, block trace formula,
and Hilbert–Schmidt relation are derived here. No numerical, Lean, or
external human audit; no novelty claim.
