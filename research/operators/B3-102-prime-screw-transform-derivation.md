# B3-102 — Independent termwise derivation of the prime-side screw transform

Date: 2026-11-28. Campaign XCVII, PWPB-03.114. Direct analytic
reconstruction of Suzuki arXiv:2206.03682v4, Theorem 1.1(1), with explicit
convergence domains and an independent Hadamard-series cross-check.

## Setup

Put `s=1/2-iz`, with `z=x+iy` and `y>1/2`. Suzuki's arithmetic formula is

    Psi(t)=4(e^(t/2)+e^(-t/2)-2)
       -sum_(n<=e^t) Lambda(n)n^(-1/2)(t-log n)
       +(t/2)(psi(1/4)-log pi)
       +(1/4)(C-e^(-t/2)Phi(e^(-2t),2,1/4)),

where `C=Phi(1,2,1/4)=sum_(k>=0)(k+1/4)^(-2)` and `psi=Gamma'/Gamma`.
We derive the one-sided transform for `y>1/2`, so every integral below is
absolutely convergent.

## Rational, prime, and linear terms

Direct integration of the first term gives

    integral_0^infinity 4(e^(t/2)+e^(-t/2)-2)e^(izt)dt
       = -z^(-2)(1/(s-1)+1/s).

For each integer `n>=2`,

    integral_(log n)^infinity (t-log n)n^(-1/2)e^(izt)dt
       = -z^(-2)n^(-s).

The prime sum can be interchanged with the integral because

    sum_n Lambda(n)n^(-1/2)
      integral_(log n)^infinity (t-log n)e^(-yt)dt
       = y^(-2) sum_n Lambda(n)n^(-(y+1/2)) < infinity

when `y>1/2`. Including the negative sign in `Psi`, this term contributes
`+z^(-2) sum_n Lambda(n)n^(-s)`. Finally,

    integral_0^infinity t e^(izt)dt=-z^(-2),

so the linear term contributes
`-z^(-2)(psi(1/4)-log pi)/2`.

## Archimedean term

Expand the Hurwitz–Lerch series and use the value of `C`:

    (1/4)(C-e^(-t/2)Phi(e^(-2t),2,1/4))
       =(1/4)sum_(k>=0) (1-e^(-2(k+1/4)t))/(k+1/4)^2.

For `alpha=2(k+1/4)`,

    integral_0^infinity (1-e^(-alpha t))e^(izt)dt
       = -alpha/[z(z+i alpha)].

Its absolute-value integral with `e^(-yt)` instead is
`alpha/[y(y+alpha)]`. After division by `4(k+1/4)^2`, this is `O_y(k^-2)`.
Thus Tonelli/Fubini applies to the series of absolute integrals. Summing the
elementary transforms gives

    (1/(2z^2))sum_(k>=0)(1/(s/2+k)-1/(k+1/4))
       =(psi(1/4)-psi(s/2))/(2z^2),

using
`psi(w)=-gamma_0-sum_(k>=0)(1/(w+k)-1/(k+1))`.

## Recombination and sign check

The Euler product gives

    xi'(s)/xi(s)=1/(s-1)+1/s-(1/2)log pi
                    +(1/2)psi(s/2)-sum_n Lambda(n)n^(-s)

for `Re(s)>1`. Adding the four transformed pieces above yields exactly

    integral_0^infinity Psi(t)e^(izt)dt
       = -z^(-2) xi'(1/2-iz)/xi(1/2-iz),   Im(z)>1/2.

If `g=-Psi` and `Q_xi(z)=i xi'(1/2-iz)/xi(1/2-iz)`, then

    integral_0^infinity g(t)e^(izt)dt=-i Q_xi(z)/z^2.

This agrees with the Krein–Langer screw-function normalization and the
sign recorded in B3-41. The half-window `u_t=2^(-1/2)1_[-t/2,t/2]`
convolves with its reflection to `(t-|x|)/2` on `|x|<=t`; this confirms
there is no missing factor of two in the 2023/2026 prime-side definitions.

## Independent zero-side check

Let `Z(z)=xi(1/2-iz)`. Hadamard factorization, evenness, and
`xi'(1/2)=0` give

    xi'(1/2-iz)/xi(1/2-iz)
       = i sum_gamma (1/(z-gamma)+1/gamma),

with zeros counted with multiplicity. For each zero ordinate,

    integral_0^infinity (1-e^(-i gamma t))e^(izt)/gamma^2 dt
       = -i/[gamma z(z-gamma)]
       = -i/z^2 (1/(z-gamma)+1/gamma).

The interchange is absolutely justified for `y>1/2`: the nontrivial zeros
have `|Im gamma|<1/2`, and the absolute integral of each summand is
`O_y(|gamma|^-2)`. The order-one Hadamard product gives
`sum_gamma |gamma|^-2<infinity`. Summing recovers the same transform. The
zero-side identity is only a verification; the defining formula used in the
prime-side derivation contains no zero input.

## Scope

No sign, factor, or interchange error was found in the cited transform
argument. The derivation verifies an existing theorem and does not create a
new operator or prove RH. The equality is first established in the
half-plane `Im z>1/2`; analytic continuation to a larger domain requires
the relevant zero-free region/meromorphic continuation and is not part of
this integral calculation. The RH-dependent screw-function and
self-adjoint Weyl interpretation remain conditional on the existing
Krein–Langer correspondence and RH.

Primary source: Suzuki, *Aspects of the screw function corresponding to the
Riemann zeta-function*, arXiv:2206.03682v4, equations (1.1)–(1.8) and
§2.1–2.2. Operator normalization cross-check: B3-41.
