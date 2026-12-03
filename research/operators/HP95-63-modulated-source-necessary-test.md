# HP-95.63 — Modulation test forced by the reverse domain inequality

Date: 2026-12-02. Status: rigorous necessary condition; no reverse bound or
counterexample established.

## Setup and claim

Fix a nonzero `phi in C_c^infinity(I)` and let
`h_T(x)=exp(i T x) phi(x)`, `T >= 2`. With the HP-95.14 Fourier convention,
`F h_T(t)=F phi(t-T)`. The source `h_T` lies in the maximal zeta domain:
`F phi` is Schwartz and zeta has at most polynomial growth on the critical
line, so `q_zeta(h_T)<infinity`.

For `ell(t)=1+log^+|t|`, dominated convergence gives

    r_log(h_T)/log T -> integral_R |F phi(u)|^2 du
                       = 2 pi ||phi||_2^2.

Indeed `ell(T+u)/log T -> 1` for fixed `u`; for `T>=2` its ratio is bounded
by a constant times `1+log(2+|u|)`, integrable against the Schwartz function
`|F phi(u)|^2`.

Consequently, if the HP-95.62 reverse inequality held on the full maximal
domain, `r_log(h)<=C_I q_zeta(h)`, then for every such fixed `phi`,

    (1/(2 pi)) integral_R |zeta(1/2+i(T+u))|^2 |F phi(u)|^2 du
       >= (2 pi ||phi||_2^2/C_I + o(1)) log T.

Thus every fixed nonnegative Schwartz profile of the form `|F phi|^2`
would have a logarithmic lower mass at every sufficiently large translate.
This is only a necessary test; it does not imply the reverse inequality for
arbitrary sources in the maximal domain.

## Recent-literature check

Kovaleva's 2025 paper computes averaged correlations of shifted squares of
zeta, with shifts up to `T^(3/2-epsilon)`, and derives an averaged
moment-of-moments result. Its formulation averages the center variable over
a long range; it does not give the uniform-in-every-center lower bound above
for a fixed source profile. It is relevant prior work on shifted-square
correlations, but does not close this domain gate. Citation:

- V. Kovaleva, “Correlations of the squares of the Riemann zeta function on
  the critical line,” *J. London Math. Soc.* 112 (2025), e70289,
  <https://doi.org/10.1112/jlms.70289>.

This is a targeted check, not an exhaustive literature review. The audited
Ivić papers recorded in HP-95.62 likewise concern smoothed or longer-scale
averages and do not prove or disprove this pointwise smoothed lower bound.

## Falsification plan and limits

A rigorous failure sequence for even one fixed nonzero `phi`, with the
smoothed mass divided by `log T` tending to zero along `T_j`, would disprove
the reverse inequality and hence the maximal-domain inclusion. No such
sequence is known here. Finite numerical sampling cannot establish that
failure, and the necessary test alone does not prove either core or a
spectral correspondence.

The modulation identity and asymptotic were checked directly. No numerical
experiment, Lean proof, independent human review, novelty claim, or RH
result is claimed.

## Next step

Study whether a known local lower-moment theorem controls these fixed
Schwartz-window translates uniformly in the center. If not, seek a
rigorous analytic sequence violating the necessary bound, or pivot to the
separate forward-embedding and dual-separator routes. Do not treat a
long-range averaged correlation formula as a pointwise local lower bound.
