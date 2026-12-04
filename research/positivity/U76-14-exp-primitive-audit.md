# U76-14 — Fixed-point `exp(-x)` primitive audit

Date: 2026-12-04. Status: source-level enclosure argument checked; no new
numerical evaluation performed.

This reviews `expNegPoint` and `expNeg` in
`experiments/u76-constant-series-interval.js`, which feed the `G_00`
archimedean term, exponentials, and logarithm normalization.

For nonnegative fixed-point input `x`, the range-reduction loop chooses `m`
so the exact reduced argument `r=x/(Q 2^m)` lies in `[0,1/2]`. Its stored
fixed-point interval uses floor at the lower endpoint and ceiling at the
upper endpoint. For every exact `r` in that interval, the Taylor terms for
`exp(-r)` alternate and decrease, since the ratio of successive magnitudes
is `r/(n+1)<=1/2`. If `S_80` is the partial sum through degree 80 and `t_81`
the next magnitude, then

    S_80 - t_81 <= exp(-r) <= S_80.

The interval recurrence encloses each polynomial term and sum by outward
floor/ceiling; subtracting the upper bound for `t_81` from the lower bound
for `S_80` therefore preserves the lower inequality. The resulting interval
is positive (the exact lower estimate exceeds `1/2-2^-81`) and contains
`exp(-r)`. Repeated interval squaring encloses
`exp(-r)^(2^m)=exp(-x)`; four-corner multiplication with outward rounding
is valid for these positive intervals.

For an input interval `[x_lo,x_hi]`, monotonicity of `exp(-x)` gives
`[expNegPoint(x_hi).lo, expNegPoint(x_lo).hi]`, as implemented. The
`floorDiv` helper is mathematical floor for signed integer numerators, and
`ceilDiv=-floorDiv(-n,d)`; thus the reviewed endpoint operations round in
the required directions.

This is a manual source-level proof of the enclosure design, not an
independent executable implementation or verification of every call site.
It does not audit the atanh/log primitives or the final `G_00` arithmetic.
No full-form positivity follows.
