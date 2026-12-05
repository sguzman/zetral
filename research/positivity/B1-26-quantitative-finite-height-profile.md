# B1-26 — Quantitative finite-height profile for the fixed-window criterion

Date: 2026-12-05. Status: elementary analytic bound proved; the exact
limitation for a fixed profile is also established. This improves finite
height control of the Baire witness but does not replace its all-zero
nonvanishing condition.

## Question

For support radius `d>0` and height `T>=1`, can a smooth profile independent
of the zeta zeros be chosen so its bilateral Laplace transform stays
uniformly nonzero at every centered zero `z_rho=rho-1/2` with
`|Im rho|<=T`? Can the same fixed profile retain a uniform lower bound as
`T` tends to infinity?

## Finite-height construction

Choose the even nonnegative bump

    phi(u)=C exp(-1/(1-u^2))  for |u|<1,   phi(u)=0 otherwise,
    C^(-1)=integral_(-1)^1 exp(-1/(1-u^2)) du,

so `phi` is smooth and has integral one. Let

    delta=min(d/2, 1/(2(T+1))),
    h_delta(x)=delta^(-1) phi(x/delta).

Then `h_delta` is smooth, nonnegative, has mass one, and is supported in
`[-delta,delta]` strictly inside `[-d,d]`. Write
`z_rho=beta-1/2+i gamma` and `eta=1/2-beta`, so `|eta|<1/2`. Its transform
at the argument used in B1-24 is

    H_(h_delta)(-z_rho)
       = integral h_delta(x) exp(eta x) exp(-i gamma x) dx.

For `|gamma|<=T` and `|x|<=delta`, `|gamma x|<1/2`. The elementary Taylor
bound `cos u >= 1-u^2/2 >= 7/8` on `|u|<=1/2`, together with
`exp(eta x)>=exp(-delta/2)`, gives

    Re H_(h_delta)(-z_rho) >= (7/8) exp(-delta/2),
    |H_(h_delta)(-z_rho)| >= (7/8) exp(-delta/2).

This bound is independent of the zero ordinates and does not assume RH.

The scaling has explicit costs. For every integer `m>=0`,

    ||h_delta^(m)||_1 = delta^(-m) ||phi^(m)||_1,
    ||h_delta^(m)||_2 = delta^(-m-1/2) ||phi^(m)||_2,
    ||h_delta^(m)||_infinity = delta^(-m-1) ||phi^(m)||_infinity.

Also, for every `k>=0` and `|Re s|<=1/2`,

    |H_(h_delta)^(k)(s)| <= delta^k exp(delta/2),

because the transform derivative inserts `x^k`, the support lies in
`[-delta,delta]`, and the profile has unit mass.

## Fixed-profile obstruction

For any one fixed `h in C_c^1([-d,d])`, integration by parts gives, for
`gamma != 0` and `|eta|<=1/2`,

    |H_h(eta-i gamma)|
       <= exp(d/2) (||h'||_1 + (1/2)||h||_1)/|gamma|.

Thus the transform tends uniformly to zero as `|gamma|` grows in the centered
critical strip. The nontrivial zeta zeros have unbounded ordinates, so no
single fixed smooth compactly supported profile can have a positive uniform
lower bound on its transform over all zeros. This does not obstruct B1-24:
that proof needs each coefficient to be nonzero, not uniformly bounded away
from zero. Its Baire-selected profile can have coefficients tending rapidly
to zero.

## Falsification, verification, and scope

Checked the sign in `H_h(-z_rho)`, the critical-strip exponent bound, support
normalization, the cosine inequality, scaling of all listed norms, and the
integration-by-parts boundary term. The result is an exact analytic estimate;
no zero list, numerical data, Lean code, or RH assumption is used. A
finite-height profile is not a fixed profile as `T` changes; its derivative
norms grow at the displayed rates. Therefore it does not make the all-zero
pole argument effective and does not replace Baire's theorem.

This is a supporting lemma and a scope limitation for the B1-24 RH criterion,
not a proof of RH, a full-form positivity result, a Hilbert–Pólya operator,
or a novelty claim. Full fixed-width criterion:
`research/positivity/B1-24-fixed-width-positivity-RH-criterion.md`.
