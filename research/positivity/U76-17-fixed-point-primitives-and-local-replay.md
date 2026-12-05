# U76-17 — Fixed-point interval primitives and pinned local replay

Date: 2026-12-04. Status: manual source audit of the interval primitives and
successful deterministic replay in the pinned local shell. This is not an
independent implementation of the entry formulas.

## Audit question

Do the fixed-point operations in
`experiments/u76-odd-series-interval.js` preserve outward enclosures for the
transcendental quantities used in the direct `G_00`, `G_11`, `G_02`, and
`G_22` evaluations?

## Primitive audit

The scale is `Q=10^200`; endpoints are integer multiples of `Q^-1`.
`floorDiv` corrects BigInt's truncation toward zero for negative numerators,
and `ceilDiv(n,d)=-floorDiv(-n,d)` is the corresponding upper rounding for
positive denominators. `rat` applies these bounds to exact rational input.
Addition and subtraction use the endpoint rules for interval arithmetic.
Multiplication takes the minimum and maximum of the four endpoint products
and rounds outward by `Q`. `divI` rejects any denominator interval not
strictly positive, evaluates the four endpoint quotients, and rounds each
outward. These formulas remain valid for intervals crossing zero in the
numerator; the actual call paths also keep all analytic denominators positive.

For elementary functions, `atanSeries` uses the alternating-series next-term
bound at `1/5` and `1/239`; the 80-term parity gives the stated lower/upper
orientation. Machin's formula then encloses pi. `atanhLogSeries` has positive
terms and the geometric remainder
`2*y^(2N+1)/((2N+1)(1-y^2))`; `logPoint` rescales to a positive argument in
`[1,2)`, so its atanh parameter lies in `[0,1/3]`, and `logInterval` uses
monotonic endpoint evaluation. `expNegPoint` reduces its nonnegative input
to `[0,1/2]`, encloses `exp(-x)` with the even alternating Taylor partial
sum and the next-term lower correction, then repeatedly squares a positive
interval. `expNeg` reverses endpoints by monotonicity. The integer Newton
square root returns the exact floor, and the adjacent integer gives an exact
enclosure of `Q*sqrt(n)`; reciprocal intervals are used only for positive
integer `n`.

The wider call-path assumptions are supported by the preceding U76-12–16
audits: the Euler–Maclaurin remainder for Euler's constant has the correct
one-sided sign; the Catalan Euler-transform tail is positive and at most
`2^-N`; the exponential, logarithm/atanh and pi/square-root truncations use
the audited bounds. Prime powers and their log/square-root arguments are
positive. The combined interval pipeline therefore rounds outward at each
fixed-point operation, conditional on the separate entry-integral and
endpoint-series derivations recorded in U76-03–09 and U76-11.

## Local replay and correction

The script was run with

    nix develop .#hp03 -c node experiments/u76-odd-series-interval.js

The first probe exposed that `.#hp03` did not include Node: it had been
resolving to host `/usr/bin/node`. `flake.nix` now includes `pkgs.nodejs_22`
in `hp03`; the verified replay used the Nix-store Node 22.20.0 and GCC
14.3.0. The original script header incorrectly said `10^-70` even though
its scale is `10^200`; that comment is corrected here.

The replay's canonical JSON hash matches the tracked result:
`16e7d0c3a9f01e78b15b4a3cc1acbe0dff1cb362148317bf1cc2f45561a34ca0` after
`jq -cS` normalization. The artifact reports all four direct intervals
contained in their shared compressed comparisons, including the `G_00`
interval. The script itself is unchanged mathematically; this replay proves
local reproducibility in the pinned runtime, not independent code
correctness. A non-network OpenSSL certificate-directory warning appeared
from the shell environment; the file-only calculation completed and emitted
valid JSON.

## Limits and next step

This audit checks the interval primitive formulas and runtime reproducibility
by reading and rerunning the same implementation. It does not independently
rederive every Laplace/endpoint formula, replace the shared compressed
comparator, or certify the full 52-by-52 Weil form. Next independently
implement one complete direct `G_00` evaluation in a different arithmetic
path, or close with the precise remaining implementation gap if that cannot
be done locally without expensive computation. Full LXXVI acceptance still
requires the original-form 52-dimensional even and odd positivity audit or a
reproducible discrepancy.
