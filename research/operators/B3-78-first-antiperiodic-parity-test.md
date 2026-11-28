# B3-78 — Source formula for the first antiperiodic parity test

Date: 2026-11-28. Campaign XCVII, PWPB-03.90. Exact source-term reduction;
no numerical evaluation, Lean proof, independent review, or novelty claim.

## Question

What does the odd-over-even ordering hypothesis from B3-77 reduce to at the
first antiperiodic cutoff, using the actual CCM Weil distribution rather
than a generic coefficient sequence?

## Exact scalar formula

At `N=1`, the full antiperiodic lattice is `r=±1/2`. The odd sine block and
even cosine block are the scalars `a_0+2b_0` and `a_0-2b_0`; hence the odd
sector is strictly lower exactly when `b_0<0`.

Put `omega=pi/L`, `L=2 log(lambda)`. From CCM equations (3.14)–(3.16) and
(5.1)–(5.2), the source coefficient is

    b_0 = (A_L + P_L - R_L)/pi,
    R_L = integral_0^L 2 cosh(y/2) sin(omega*y) dy
        = omega (exp(L/2)+exp(-L/2)+2)/(1/4+omega^2),
    A_L = integral_0^L exp(y/2) sin(omega*y)/(exp(y)-exp(-y)) dy,
    P_L = sum_{p^m <= exp(L)} (log p) p^(-m/2)
                                  sin(omega*m*log(p)).

Here `R_L` is the `W_{0,2}^#` term, `A_L` is the archimedean
`W_R^#` integral, and `P_L` is the finite prime-power contribution.
The archimedean point mass `(log(4 pi)+gamma)F(1)/2` vanishes because
`sin(0)=0`. Every summand of `P_L` is positive because
`0 < omega*m*log(p) < pi`; also `A_L>0`. Thus the desired sign is the
specific inequality `R_L>A_L+P_L`.

The expression makes the analytic difficulty visible: both `R_L` and
`P_L` have a leading scale proportional to `exp(L/2)/L` for large `L` under
the prime number theorem heuristic, so their difference cannot be estimated
by a crude separate upper bound for the prime sum. This scale comparison is
motivation only; no asymptotic theorem or error term is asserted here.

## Disposition and verification boundary

This reduces the first-cutoff parity question to an explicit scalar source
inequality but does not determine its sign for any nontrivial interval of
`L`; no values were computed. The actual formula uses all prime powers up to
`exp(L)` and the archimedean integral, so the generic counterexample in B3-77
does not decide it. Even a proof of `b_0<0` would settle only `N=1`, not the
full-matrix ordering for larger cutoffs or any continuum limit.

Derivation follows the primary source: Connes–Consani–Moscovici,
*Zeta Spectral Triples*, arXiv:2511.22755v1, equations (3.14)–(3.16),
(5.1)–(5.2); the terms are written in log coordinates `y=log x` and
restricted to `0<=y<=L`. The closed form for `R_L` follows by integrating
the two exponentials against `sin(omega*y)`. The atom at zero contributes
nothing. No novelty claim, RH conclusion, or numerical evidence is claimed.

Next derive rigorous bounds for `R_L-A_L-P_L` on a nontrivial range, keeping
the prime sum coupled to its explicit-formula cancellation rather than
bounding it term by term. A valid proof must state all prime-power endpoint
conventions and error terms.
