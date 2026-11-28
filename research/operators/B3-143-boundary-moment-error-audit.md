# B3-143 — Boundary-resolvent moment criterion and error audit

Date: 2026-11-28. Status: hand-verified conditional estimate; no moment
equality is known or claimed.

## Question and pinned inputs

The pinned `XiBoundaryResolventMeasure.md` at commit
`9db814aa2693ce25870b1f9a05aeffc0a0df98cd` states, for every `n>=1`,

    | (2n-1) ((u_n-C_n)/(2c_n)-D) - 3W | <= 400 W/T^2,       (3)

where `c_n=4^(-n) binom(2n,n)`, `T=3*10^12`,
`D=sum_p m_p sigma_p/r_p^2`, `W=sum_p m_p sigma_p/r_p^4`,
`r_p^2=gamma_p^2+sigma_p^2`, and `u_n,C_n` are the boundary-resolvent and
Euler-side coefficients defined in that note. The sum convention is the
source's symmetric pairing of opposite ordinates. The height input is Platt
and Trudgian, *The Riemann hypothesis is true up to 3·10^12*, Theorem 1:
every off-line zero has `r_p>T` ([arXiv:2004.09765](https://arxiv.org/abs/2004.09765)).
The theorem is an interval-arithmetic verification through that finite height;
Zetral has not replayed their computation.

The derivation below checks the source's displayed power-series algebra and
the `400` remainder constant. It takes the standard boundary/resolvent
identity `U-C=B'(iy)/(iy B(iy))` as input (it follows from the source's
definition `M=Q_xi+B'/B` and `U=M(iy)/(iy)`). It does not independently
verify every Hardy-factorization or finite-height theorem premise.

## Expansion and coefficient bounds

For `y` near zero define

    S(y) = B'(iy)/(i B(iy))
         = 2 sum_p m_p sigma_p / ((iy-gamma_p)^2+sigma_p^2)
         = 2D + sum_{k>=1} a_k y^(2k).

Pairing `gamma` and `-gamma` cancels all odd powers. With
`r_p^2=gamma_p^2+sigma_p^2`, expansion of the two linear factors in each
denominator gives

    a_1 = -2 sum_p m_p sigma_p/r_p^4 * (3-4 sigma_p^2/r_p^2),
    |a_k| <= 2(2k+1) W/T^(2(k-1))  (k>=1).

The first coefficient can be written `a_1=-6W+delta`, with
`0<=delta=8 sum m_p sigma_p^3/r_p^6<=2W/T^2`, since
`4 sigma_p^2<1` and `r_p>T`.

Put `q_{k,n}=[x^n](1-x)^(k-1/2)` and
`R_{k,n}=|q_{k,n}|/c_n`. Direct binomial cancellation gives

    R_{k,n} = product_{j=1}^k (2j-1)/|2n-(2j-1)|.

For `n<=k`, this also equals
`binom(2k,2n)/binom(k,n) <= 4^k`; for `n>=k`, the product
`(2n-1)R_{k,n}` decreases in `n` from its value at `n=k`. Therefore, for
all `n,k>=1`,

    (2n-1) R_{k,n} <= 2k 4^k.

Since `U-C=S(y)/y` and `y^2=1-x`,

    U(x)-C(x)=2D(1-x)^(-1/2)+sum_{k>=1} a_k(1-x)^(k-1/2).

The `k=1` term contributes
`-a_1/2-3W=-delta/2` to the left-hand expression inside (3), hence at most
`W/T^2`. For `k>=2`, the contribution is bounded by

    2k(2k+1)4^k W/T^(2(k-1)).

At `k=2` this is `320 W/T^2`; successive terms have ratio at most
`9/T^2` for `k>=2`. With `T=3*10^12`, their sum plus the first-coefficient
error is bounded by `(1+320/(1-9/T^2)) W/T^2 < 321 W/T^2`. Thus the stated
`400` is valid and the same coarse argument slightly sharpens its constant.
The radius of the Taylor expansion exceeds `T` because the nearest Blaschke
poles have modulus `r_p>T`.

## Consequence: one exact moment would imply RH

If RH holds, the Blaschke factor is empty, so `D=W=0` and `u_n=C_n` for every
`n`. Conversely, if any off-line zero exists, then `W>0` and
`D>=T^2 W`. If equality `u_n=C_n` held for even one `n>=1`, the left side
of (3) would be

    (2n-1)D+3W >= (T^2+3)W,

which is incompatible with `400W/T^2` for this `T`. Thus (3) implies

    RH  <=>  u_n=C_n for any one fixed n>=1.

This is an exact conditional criterion, not evidence that any equality holds.
No actual `u_n` has been computed or enclosed by Zetral.

## Falsification and scope

A single resolvent moment does not force a spectral gap for arbitrary positive
measures. For example, the symmetric atomic measure
`mu_a=(delta_(-2)+delta_2)/2` has
`integral (1+t^2)^(-2) dmu_a=1/25` and a gap at zero. The symmetric absolutely
continuous measure `mu_c=c 1_[-1,1](t) dt`, with
`c=(25 integral_[-1,1](1+t^2)^(-2)dt)^(-1)`, has the same moment and support
through zero. The criterion above works only because (3) constrains the
special zeta-derived divisor sums and imports the rigorous zero-free height.

Integral equalities involving `log|zeta|` that characterize RH have prior
literature, including Sekatskii, Beltraminelli and Merlini (2008),
[arXiv:0806.1596](https://arxiv.org/abs/0806.1596). No novelty claim is made
for the equivalent-criterion form. This note's contribution is a scoped
rederivation of the pinned manuscript's coefficient/error algebra; its
analytic source identities and numerical interval remain to be independently
reviewed.

Next: independently audit the signed integral identity for `u_0-C_0`, its
constant `4/3`, and the reported interval; then decide whether it improves on
the positive-index criterion or only restates a known logarithmic-integral
criterion.
