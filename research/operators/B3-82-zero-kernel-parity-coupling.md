# B3-82 — RH zero kernels for higher antiperiodic parity coupling

Date: 2026-11-28. Campaign XCVII, PWPB-03.94. Conditional zero-side
identity and exact matrix-sign audit; no numerical computation, Lean proof,
or novelty claim.

## Modewise zero-side formula

For `0<=j<N`, put `omega_j=(2j+1)pi/L` and
`g_j(y)=sin(omega_j*y)` on `[0,L]`, zero elsewhere. The same Weil-class
test argument as B3-81 gives

    b_j = -(1/pi) sum_rho omega_j*(1+exp((rho-1/2)L))
                              /((rho-1/2)^2+omega_j^2).

The sum is absolutely convergent for each fixed `j,L`. Under RH, pair the
zeros `1/2 +/- i gamma` and write `w_gamma=1+cos(gamma L)>=0`. Then

    b_j = -(2 omega_j/pi) sum_{gamma>0} w_gamma/(omega_j^2-gamma^2).

If `omega_j<gamma_1`, this yields `b_j>=0`. In particular all first `N`
coefficients have that sign when `L>(2N-1)pi/gamma_1`.

## Exact zero-kernel decomposition

In the same low-frequency range (`omega_j<gamma_1` for all selected j),
substituting this formula into the parity-coupling block
`H_jk=(b_j+b_k)/(j+k+1)` and using
`j+k+1=L(omega_j+omega_k)/(2pi)` gives

    H_jk = (4/L) sum_{gamma>0} w_gamma
             (gamma^2-omega_j*omega_k)
             /((gamma^2-omega_j^2)(gamma^2-omega_k^2)).

For each fixed zero ordinate, its kernel matrix is

    K_gamma(j,k)=(gamma^2-omega_j*omega_k)/(d_j*d_k),
    d_j=gamma^2-omega_j^2.

It has the exact representation
`K_gamma=gamma^2 u_gamma u_gamma^T-v_gamma v_gamma^T`, with
`u_j=1/d_j`, `v_j=omega_j/d_j`. For any two distinct selected frequencies,

    det [[K_gamma(j,j),K_gamma(j,k)],
         [K_gamma(k,j),K_gamma(k,k)]]
      = -gamma^2*(omega_j-omega_k)^2/(d_j^2*d_k^2) < 0.

Thus each nonzero zero-ordinate contribution is indefinite, despite its
positive coefficient `w_gamma`. Consequently `H>=0` cannot be proved by
claiming that each zero term is positive semidefinite. This falsifies that
specific termwise route only; the weighted sum can have a different sign,
and this establishes no parity ordering or obstruction for `N>=2`.

## Scope and next question

All identities above are conditional on RH for the real-ordinate
decomposition; the first formula is unconditional with complex zeros and
absolute convergence. No values of `H`, sector eigenvalues, or crossing
parameters were computed. The positive-weight spectral representation is a
new analytical lens for the existing parity blocks, but no novelty claim is
made. The next investigation should analyze the *sum* of the indefinite
kernels, perhaps through a moment/Loewner representation, or return to the
prime-side entries to find an explicit counterexample or a true ordering
criterion.

Sources: CCM, *Zeta Spectral Triples*, arXiv:2511.22755v1, equations (3.2),
(3.14)–(3.16), and (5.1)–(5.2); the exact low-zero computational bound and
zero-count context are recorded in B3-81. No RH proof or spectral limit is
claimed.
