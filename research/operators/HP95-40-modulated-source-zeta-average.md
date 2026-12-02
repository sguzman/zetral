# HP-95.40 — Averaged zeta-weighted norm of modulated smooth sources

Date: 2026-12-02. Status: direct consequence of the classical global mean
square formula; fixed-profile result only, not a source-core theorem.

## Setup and statement

Fix a nonzero `phi in C_c^infty(I)` for a bounded interval `I`, with
Fourier convention `phihat(u)=integral phi(x)e^(-iux) dx`. Define the
modulated source `phi_T(x)=e^(iTx)phi(x)`, so
`phihat_T(tau)=phihat(tau-T)`. Put

    Q_0(T)=1/(2 pi) integral_R |zeta(1/2+i tau)|^2
                                   |phihat(tau-T)|^2 d tau,
    Q_1(T)=1/(2 pi) integral_R tau^2 |zeta(1/2+i tau)|^2
                                   |phihat(tau-T)|^2 d tau.

Then, as `X -> infinity`,

    (1/X) integral_X^(2X) Q_0(T) dT
        = (log X + O_phi(1)) ||phi||_2^2,

and

    (1/X) integral_X^(2X) Q_1(T) dT
        = ((7/3) X^2 log X + O_phi(X^2)) ||phi||_2^2.

In particular the ratio of these two averaged quadratic forms is
asymptotic to `(7/3)X^2`. This describes average scaling for one fixed
smooth source profile under modulation.

## Proof

Set `W(t)=|zeta(1/2+it)|^2` and

    M(y)=integral_0^y W(t)dt
        = y(log(y/(2 pi))+2 gamma-1) + E(y).

The classical mean-square formula gives `E(y)=O(y^theta)` for some fixed
`theta<1` (the survey cited below records the exponent `131/416+epsilon`).
After Fubini and `u=tau-T`,

    (1/X) integral_X^(2X) Q_0(T)dT
      =1/(2 pi X) integral_R |phihat(u)|^2
                           integral_(X+u)^(2X+u) W(t)dt du.

For fixed `u`, the inner integral is `X log X+O_u(X)`. On
`|u|<=X/2` it is uniformly `O(X log X)`. The Fourier transform `phihat`
is Schwartz. On the complement, the polynomial bound for zeta on the
critical line together with arbitrarily rapid decay of `phihat` makes the
tail `o(X log X)` after integration in `u`. Dominated convergence after
division by `X log X` therefore gives

    limit = (1/(2 pi)) integral_R |phihat(u)|^2 du = ||phi||_2^2.

For `Q_1`, the same change of variables inserts `(T+u)^2` into the inner
integral. Partial summation applied to `M` gives, for each fixed `u`,

    integral_(X+u)^(2X+u) t^2 W(t)dt
       = (7/3) X^3 log X + O_u(X^3).

Indeed the leading term is
`log X * integral_X^(2X) t^2dt = (7/3)X^3 log X`; the shift by fixed `u`
changes it by `O_u(X^2 log X)`, and the error from `E(t)` is
`O(X^(2+theta))`. Uniform polynomial bounds on `|u|<=X/2` and the same
Schwartz-tail argument justify integration and dominated convergence.
Dividing the averaged expression by `X` and using Plancherel proves the
second asymptotic.

## Interpretation and limitations

For each fixed smooth source shape, the zeta-weighted quadratic form has
average modulation growth `log X`, while inserting the generator's first
moment contributes the expected factor of order `X^2`. This is a
source-profile-specific averaged statement. It gives no uniform lower
bound over all supported sources, no pointwise-in-`T` estimate, and no
control of sequences whose source profiles vary with `X`. It therefore
does not establish density of `D_a^(1)` in `D_a`, nor the Burnol graph-core
or boundary-coupling conclusions.

## Verification and source

The derivation uses Fubini, the classical mean-square formula, polynomial
critical-line growth of zeta, Schwartz decay, and Plancherel. Ivić's
survey defines `E(T)` and records the global formula/error term in its
Section 6; this work uses only an error exponent strictly below one, not
the historical claim that the quoted exponent is currently best. See
*On Mean Value Results for the Riemann Zeta-Function in Short Intervals*,
<https://hrj.episciences.org/164/pdf>.

No numerical calculation or Lean proof was used. No novelty claim or
independent human review is made. The statement is not conditional on RH.
