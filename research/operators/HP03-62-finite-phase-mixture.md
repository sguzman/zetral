# HP-03.62.105 — Finite distinct reciprocal phases cannot cancel the tail

Date: 2026-12-01. Status: exact asymptotic-dominance result conditional on
the fixed-q saddle estimates in HP-03.62.104.

## Question

Can a finite signed combination of carriers

    rho_j(s)=exp(-1/s+i*c_j/s^(q_j))*chi_j(s),
    q_j>=2 integer, c_j>0,

cancel the leading theta-inverse tail while retaining the boundary Fourier
data that motivated the carrier search?

## Rate ordering

For each fixed pair `(q,c)`, HP-03.62.104 gives a nonzero first-mode
asymptotic and a full inverse logarithmic rate

    log|phi_(q,c)(R)|=-C_(q,c)R^alpha_q+O(R^beta_q+log R),
    alpha_q=q/(q+1),  beta_q=(q-1)/(q+1)<alpha_q,

where

    C_(q,c)=(q+1)c*cos(pi/(2(q+1)))
            *(2*pi/(c*q))^(q/(q+1)).

For fixed q, `C_(q,c)` is a positive constant times `c^(1/(q+1))`, hence
strictly increasing in c. Also `alpha_q` is strictly increasing in q.
Therefore among finitely many distinct pairs `(q_j,c_j)`, the slowest
decaying term is the unique pair with lexicographically smallest `(q_j,c_j)`:
first minimize q, then c.

If its coefficient `a_*` is nonzero, every other term satisfies
`|phi_j|/|phi_*| -> 0`. The triangle inequality then gives, for sufficiently
large R,

    |sum_j a_j*phi_j(R)| >= (|a_*|/2)*|phi_*(R)|.

The finite sum therefore retains the same sublinear leading decay and lies
outside every `T_a`. Complex coefficient phases cannot cancel a unique
slowest modulus scale.

If multiple summands have the same `(q,c)`, their endpoint germs coincide
because every cutoff equals one near zero. Their coefficients first combine:
if the sum is nonzero the same tail remains; if it vanishes, the common
endpoint germ cancels exactly and only cutoff-transition contributions
remain. That degenerate case has strict interior carrier support and is not
the saturated-boundary candidate under study. This note does not claim it
belongs to a particular `T_a` or prove any synthesis theorem.

## Disposition and limits

Finite signed mixtures with genuinely distinct `(q,c)` pairs cannot tune
away the dominant saddle. This rules out a natural cancellation design but
does not handle continuous superpositions, infinitely many phases with
accumulating rates, distinct endpoint germs with the same rate, or
R-dependent coefficients. The result is conditional on the manual saddle
asymptotics and is not independently machine checked. It gives no RH or
operator conclusion.
