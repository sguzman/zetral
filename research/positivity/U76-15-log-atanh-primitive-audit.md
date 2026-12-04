# U76-15 — Logarithm and atanh interval-series audit

Date: 2026-12-04. Status: source-level enclosure argument checked for the
current scalar-driver call paths; no independent numerical implementation.

The helper `atanhLogSeries(y,N)` in
`experiments/u76-constant-series-interval.js` evaluates

    2 atanh(y) = 2 sum_{k=0}^{N-1} y^(2k+1)/(2k+1) + R_N,
    0 <= R_N <= 2 y^(2N+1)/((2N+1)(1-y^2)), 0 <= y < 1.

The tail follows by replacing every later denominator by `2N+1` and summing
the remaining geometric powers. All terms are nonnegative. The code encloses
the finite terms by outward interval multiplication/division, and encloses
the positive tail by the same interval operations with denominator
`1-y^2`; the caller guard `0<=y_lo` and `y_hi<1` makes that denominator
strictly positive for the current inputs.

For `logPoint(x)`, the integer range-reduction loop chooses `k` so
`z=x/2^k` is in `[1,2]`. With `y=(z-1)/(z+1)`, one has `0<=y<=1/3` and
`log(x)=k log(2)+2 atanh(y)`. The interval for `z` is rounded outward, and
the four-corner interval division for `y` encloses every exact normalized
argument. `logInterval([x_lo,x_hi])` evaluates the monotone logarithm at the
two endpoints and uses the lower and upper results respectively.

The direct `ln2` call uses `y=1/3`. The hyperbolic-tail call uses
`y=exp(-h)`, for which `0<y<1`; its output is
`2 atanh(exp(-h)) = -log(tanh(h/2))`. Thus the mathematical series and tail
formula cover the call sites used in the constant-entry driver.

This audit does not establish generic behavior for arbitrary interval inputs,
check every fixed-point operation independently, or certify the final
`G_00` result. It is a manual source-level proof, not a machine-checked
theorem.
