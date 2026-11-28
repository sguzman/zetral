# B3-83 — The higher parity-coupling matrix is indefinite under RH

Date: 2026-11-28. Campaign XCVII, PWPB-03.95. Exact conditional matrix
sign result; no numerical computation, Lean proof, or novelty claim.

## Theorem

Assume RH. Fix `N>=2` and `L>(2N-1)pi/gamma_1`, so all antiperiodic sine
frequencies `omega_j=(2j+1)pi/L`, `0<=j<N`, lie below the first positive
zero ordinate `gamma_1`. Then the parity-coupling block

    H_jk=(b_j+b_k)/(j+k+1)

is indefinite: it has both positive and negative quadratic directions.

## Proof from the zero-kernel representation

By B3-82,

    H_jk=(4/L) sum_{gamma>0} w_gamma K_gamma(j,k),
    w_gamma=1+cos(gamma L)>=0,
    K_gamma(j,k)=(gamma^2-omega_j*omega_k)/(d_j*d_k),
    d_j=gamma^2-omega_j^2>0.

For a coordinate vector `e_j`,

    e_j^T H e_j = (4/L) sum_gamma w_gamma/d_j > 0.

For any distinct indices `j,k`, the difference vector satisfies termwise

    (e_j-e_k)^T K_gamma (e_j-e_k)
      = K_gamma(j,j)+K_gamma(k,k)-2K_gamma(j,k)
      = -(omega_j-omega_k)^2/(d_j*d_k) < 0.

Therefore `(e_j-e_k)^T H(e_j-e_k)<0` as long as some `w_gamma>0`. In fact
infinitely many such ordinates exist. If only finitely many had positive
weight, all but finitely many simple positive zero ordinates would satisfy
`gamma=(2m+1)pi/L`. That fixed lattice has only `O(T)` points up to height
`T`, contradicting Conrey's unconditional positive proportion of simple
critical-line zeros, which together with Riemann–von Mangoldt gives
`Omega(T log T)` distinct positive ordinates. Thus both strict signs follow.

## Consequence and scope

Since `T_odd-T_even=2H`, neither antiperiodic parity block dominates the
other in Loewner order in this regime. Thus a proof of
`lambda_min(T_odd)<lambda_min(T_even)` cannot come from a whole-space
quadratic-form domination between the blocks; it must use information about
their minimizing vectors or sharper eigenvalue estimates. Indefiniteness
does not determine which block has the smaller minimum and does not obstruct
the rank-one theorem itself. The conclusion is conditional on RH and only
covers `L>(2N-1)pi/gamma_1`.

The argument uses the RH modewise explicit-formula decomposition in B3-82,
Riemann–von Mangoldt, and Conrey's unconditional positive proportion of
simple critical-line zeros. The last input is needed because the Riemann–von
Mangoldt count includes multiplicity. It supplies no numerical matrix
values, no RH proof, and no claim about windows outside the stated range. No
novelty claim is made.

Primary source for the simple-zero input: [Conrey, *More than two fifths of
the zeros of the Riemann zeta function are on the critical line*, J. reine
angew. Math. 399 (1989)](https://www.maths.dur.ac.uk/users/herbert.gangl/morethan2_5.PDF).

Next seek a minimizing-vector comparison or a zero-side variational estimate
that decides the parity of the true lowest block despite the indefinite
coupling.
