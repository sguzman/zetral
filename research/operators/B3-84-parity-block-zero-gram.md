# B3-84 — Parity blocks as zero-sampled Gram matrices

Date: 2026-11-28. Campaign XCVII, PWPB-03.96. Exact RH-conditional Gram
representation and trace comparison; no numerical computation, Lean proof,
or novelty claim.

## Exact transforms of the parity basis

Let `omega_j=(2j+1)pi/L`, `d_j(gamma)=gamma^2-omega_j^2`, and let
`v_j^+=(e_j+e_{-j-1})/sqrt(2)` and
`v_j^-=(e_j-e_{-j-1})/sqrt(2)` be the antiperiodic grading vectors from
B3-77. Their Mellin transforms on the critical line, in the log coordinate
`t=log u`, are

    hat(v_j^+)(gamma) = -2 i sqrt(2/L) * gamma*cos(gamma L/2)/d_j(gamma),
    hat(v_j^-)(gamma) = -2 i sqrt(2/L) * omega_j*cos(gamma L/2)/d_j(gamma).

At removable points `gamma=+/-omega_j`, use the limiting values. These
identities follow by integrating the two half-lattice exponentials on
`[0,L]`; the factor `lambda^(i gamma)` cancels the endpoint phase and
`1+exp(-i gamma L)=2 exp(-i gamma L/2)cos(gamma L/2)`.

## Gram representation under RH

For the Weil-class convolution inputs defining the finite form, the explicit
formula expresses the form matrix as a sum over zero ordinates. Under RH,
pairing `+gamma` and `-gamma` gives the exact blocks

    (T_odd)_jk  = (8/L) sum_{gamma>0} w_gamma*gamma^2/(d_j*d_k),
    (T_even)_jk = (8/L) sum_{gamma>0} w_gamma*omega_j*omega_k/(d_j*d_k),
    w_gamma=1+cos(gamma L).

These are Gram matrices of sampled vectors
`(gamma/d_j(gamma))_j` and `(omega_j/d_j(gamma))_j`, with positive weights
`(8/L)w_gamma`. In the low-frequency regime `omega_j<gamma_1`, every
denominator is positive and the trace comparison is termwise strict:

    tr(T_odd)-tr(T_even)
      = (8/L) sum_gamma w_gamma sum_j
           (gamma^2-omega_j^2)/d_j(gamma)^2 > 0.

Strictness uses existence of a positive weight. This follows from Conrey's
unconditional positive proportion of simple critical-line zeros: if all but
finitely many ordinates had `w_gamma=0`, those distinct simple ordinates
would lie on one fixed arithmetic progression, which has only `O(T)` points
up to height `T`, contradicting their `Omega(T log T)` count. See the
corrected existence argument in B3-83.

The difference of the blocks agrees with the B3-82 coupling formula:

    (T_odd-T_even)_jk
      = (8/L) sum_gamma w_gamma
         (gamma^2-omega_j*omega_k)/(d_j*d_k) = 2 H_jk.

This independently reconciles the prime-side divided-difference matrix with
the zero-side spectral Gram representation. Each block is positive
semidefinite under RH, but trace ordering does **not** imply ordering of the
smallest eigenvalues; B3-83 shows their difference is indefinite in the
stated low-frequency range.

## Disposition and next question

This is an exact RH-conditional spectral representation, not an independent
operator construction or RH proof. It identifies the parity comparison as
the least-singular-value comparison of two zero-sampling maps. A possible
next route is total positivity or singular-value interlacing for the Cauchy
sampling matrix `X_{gamma,j}=1/(gamma^2-omega_j^2)`, with the row and column
weights displayed above. Any such result must control the smallest singular
value and cannot rely on the larger trace of the odd block.

The explicit-formula source is CCM, *Zeta Spectral Triples*,
arXiv:2511.22755v1, equations (3.2), (3.5)–(3.18), and (5.1). The transform
and Gram factors were independently rederived from the antiperiodic basis.
No numerical zero data were used.
