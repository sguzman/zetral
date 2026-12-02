# HP-03.62.142 — Incomplete-gamma expansion exposes the remaining branch-sum gate

Date: 2026-12-02. Status: exact finite-term expansion and conditional
monodromy reduction; no coefficient uniqueness for the infinite series is
proved.

## Question

Does the epsilon expansion of the topology-compatible average in
HP-03.62.141 isolate the Laplace poles without assuming (LS)?

## Exact expansion

For `q` outside `{0,2,4,...}` and `epsilon>0`, the lower-incomplete-gamma
series gives

    F_epsilon(q)
      = 1/q
        + (1/2) sum_(m=1)^infinity
            (-1)^(m+1) epsilon^m/[m! (m-q/2)]
        + (1/2) epsilon^(q/2) Gamma(-q/2).

The integer-power series is entire in `epsilon`. At `q=2m` for `m>=1`, the
term with series index `m` cancels the Gamma singularity; at `q=0`, the
`1/q` term cancels it. The combined formula extends by continuity at these
nonnegative even integers, although its two parts do not. Away from these
exceptional parameters, each finite q-jet differentiates into a single-valued
integer-power part and a branch part involving `epsilon^(q/2)` and powers of
`log(epsilon)`. At an exceptional parameter, differentiate the combined
holomorphic extension; the separated pieces are not individually finite.

Under one counterclockwise circuit around `epsilon=0`, the undifferentiated
branch factor is multiplied by `exp(pi*i*q)`. Differentiated jets transform
triangularly, since

    d^k/dq^k [exp(pi*i*q) B(q)]
      = exp(pi*i*q) sum_(ell=0)^k
          binom(k,ell) (pi*i)^(k-ell) B^(ell)(q).

Thus for any finite divisor-jet sum, analytic continuation separates a
single-valued part from finitely many divisor-indexed branch terms.

## Infinite-series obstruction

For a strong-dual limit, HP-03.62.141 yields zero identities for every
fixed `epsilon>0`, with locally uniform convergence on compact epsilon
subsets bounded away from zero. This does not imply normal convergence of
the above branch expansion in a punctured neighborhood of zero. Without
that stronger control, one cannot sum the finite-term decompositions,
continue their infinite sum around zero, or compare its monodromy
coefficient-by-coefficient. The pointwise limit `F_epsilon(q)->1/q` also
does not justify exchanging the divisor sum with `epsilon downarrow 0`.

Accordingly, the regularization does not currently remove the summability
gap in HP-03.62.139. The next precise target is to derive normal convergence
of the branch part from strong convergence and the exact theta-null
condition, or build a counterexample satisfying those hypotheses. Any
proof must control the high-order q-derivatives, including their
`log(epsilon)` factors.

All displayed formulas follow from the incomplete-gamma series and
termwise differentiation for a finite jet sum. No uniform infinite-series
exchange, RH assumption, operator construction, Lean proof, independent
human review or novelty claim is made.
