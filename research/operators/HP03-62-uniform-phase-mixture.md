# HP-03.62.107 — Uniform compact phase mixing leaves an endpoint saddle

Date: 2026-12-01. Status: exact phase integral plus asymptotic comparison
conditional on HP-03.62.104 and the positive p=1 saddle.

## Question

Does averaging reciprocal phases over a compact interval of positive `c`
create enough cancellation to put the inverse into a theta test step?

## Exact phase average

For `q>=2` and `0<=c0<c1`, the uniform phase law gives

    U(s)=1/(c1-c0)*integral_(c0)^(c1) exp(i*c/s^q)dc
        =s^q/(i*(c1-c0))*(exp(i*c1/s^q)-exp(i*c0/s^q)).

Multiplying by `exp(-1/s)chi(s)` yields an exact difference of two endpoint
carriers, each with an algebraic amplitude `s^q`. That amplitude is nonzero
at every positive saddle and changes only the polynomial prefactor, not the
exponential rate in HP-03.62.104.

If `c0>0`, the smaller phase coefficient `c0` has the smaller leading rate
constant `C_(q,c0)` and therefore decays more slowly. The `c1` endpoint
contribution is exponentially smaller on the `R^(q/(q+1))` scale and cannot
cancel it, regardless of the minus sign. The mixed inverse remains outside
every `T_a`.

If `c0=0`, the exact difference includes the nonoscillatory profile
`s^q exp(-1/s)` as well as the `c1` oscillatory carrier. The nonoscillatory
profile has the p=1 `sqrt(R)` saddle, which decays more slowly than the
q>=2 endpoint's `R^(q/(q+1))` saddle. It too lies outside every `T_a` and
dominates the mixture.

In both cases the carrier is smooth and flat at s=0; the Fourier-line
Laplace envelope remains Schwartz after multiplication by `L_w`. This is a
concrete compactly supported phase measure, not a general theorem for all
compact or signed measures.

## Limits and disposition

Uniform mixing on `[c0,c1]` does not cancel the slowest endpoint. More
general densities can vanish to infinite order at an endpoint or have
complex signs, so their separate c-saddle and theta-saddle interaction is
still open. No `T_theta` member, synthesis counterexample, RH result, or
operator construction is claimed. The tail conclusion uses the manually
derived fixed-q saddle .104 and the earlier positive p=1 result; the
polynomial amplitude extension is straightforward but has not received
independent review.
