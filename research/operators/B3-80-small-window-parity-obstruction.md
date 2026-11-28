# B3-80 — The first antiperiodic minimum has the wrong parity below the first prime

Date: 2026-11-28. Campaign XCVII, PWPB-03.92. Analytic inequalities from
the exact source formula; no numerical computation, Lean proof, independent
review, or novelty claim.

## Theorem

For every `0<L<=log 2` (equivalently `1<lambda<=sqrt(2)`), the first
antiperiodic cutoff `N=1` has `b_0>0`. Therefore its physically odd sine
Rayleigh value `a_0+2b_0` is strictly larger than its physically even cosine
Rayleigh value `a_0-2b_0`. In particular, the simple full-matrix minimum is
not in the odd sector on this window range, so the conditional odd-transform
construction of B3-76/79 does not apply there.

## Proof

With `omega=pi/L`, B3-78 gives

    pi b_0 = A_L + P_L - R_L,
    A_L = integral_0^L [e^(y/2)/(2 sinh y)] sin(omega y) dy,
    R_L = integral_0^L 2 cosh(y/2) sin(omega y) dy.

For `L<=log 2`, every prime power below `e^L` is absent, except `2` at the
endpoint when `L=log 2`; its sine factor is `sin(pi)=0`. Hence `P_L=0`.

Set `u=Lt`. For `0<=u<=log 2`,

    sinh(u)/exp(u/2) = (exp(u/2)-exp(-3u/2))/2 <= u.

Indeed, the derivative of
`u-(exp(u/2)-exp(-3u/2))/2` is
`1-exp(u/2)/4-3 exp(-3u/2)/4`; the subtracted expression decreases from
one on `[0,log 2]` because its derivative is
`(exp(u/2)-9 exp(-3u/2))/8<0`. The difference is therefore nonnegative.
It follows that

    A_L = integral_0^1 [L exp(Lt/2)/(2 sinh(Lt))] sin(pi t) dt
        >= (1/2) integral_0^1 sin(pi t)/t dt
        = (1/2) Si(pi).

The alternating series
`Si(pi)=sum_{k>=0} (-1)^k pi^(2k+1)/((2k+1)(2k+1)!)` has decreasing terms.
Its partial sum through `k=3`, together with `3.14<pi<3.142`, gives

    Si(pi) > 3.14 - 31.1/18 + 305/600 - 3030/35280 > 1.83,

where `pi^3<31.1`, `pi^5>305`, and `pi^7<3030` follow from the stated
rational bounds. Thus `A_L>0.915`.

For the other term, substitute `y=Lt` and use
`cosh v <= 1+(v^2/2)cosh(L/2)` for `0<=v<=L/2`:

    R_L <= 4L/pi + (L^3/4) cosh(L/2) I_2,
    I_2 = integral_0^1 t^2 sin(pi t) dt = 1/pi - 4/pi^3.

The elementary rational bounds `log 2<0.6932`, `pi>3.1415`,
`pi<22/7`, and `cosh(L/2)<1.061` imply
`4L/pi<0.8827`, `I_2<0.18947`, `L^3/4<0.0833`, and hence

    R_L < 0.8827 + 0.0833*1.061*0.18947 < 0.900.

Each displayed decimal bound is an outward rational bound; the inequalities
have slack. Therefore `A_L>R_L`, so `b_0=(A_L-R_L)/pi>0`. The two scalar
parity blocks differ by `4b_0`, proving the claimed strict ordering.

## Consequence and scope

This is a source-specific parity obstruction on `1<lambda<=sqrt(2)`, not a
counterexample to RH or to all antiperiodic operator constructions. It says
the desired odd-sector vector cannot be the lowest vector of the full
`N=1` antiperiodic form in this interval. It does not decide `N>=2`,
`lambda>sqrt(2)`, or a different finite-transform construction. No
numerical evidence was used. The exact coefficient formula derives from
CCM, *Zeta Spectral Triples*, arXiv:2511.22755v1, equations (3.14)–(3.16)
and (5.1)–(5.2), with the half-lattice substitution of B3-76.

Next determine whether the parity crossing occurs as `lambda` grows beyond
the first prime cutoff and whether an analytic structural reason forces one
sector to remain lower at larger truncations.
