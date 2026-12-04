# U76-10 — Exact endpoint audit of the even principal determinant

Date: 2026-12-04. Status: independent arithmetic check of stored intervals.

## Question and method

Does exact endpoint propagation for the even block
`[[G_00,G_02],[G_02,G_22]]` yield a strictly positive determinant interval?

I independently reimplemented only the interval arithmetic, using Node
`BigInt` on decimal endpoint strings in
`experiments/results/u76-odd-series-interval.json`. At a common scale of
`10^200`, write the endpoint intervals as integers `a`, `b`, and `c`. Since
all are positive, the determinant bounds are exactly

    [a_lo*c_lo - b_hi^2, a_hi*c_hi - b_lo^2] / 10^400.

The standalone checker is `experiments/u76-determinant-endpoint-audit.js`.
It validates endpoint ordering and fails unless the determinant lower bound
is strictly positive.

## Result

The independently computed lower and upper integer numerators exactly match
the determinant interval recorded in U76-09 of `research/CAMPAIGN-76.md`.
The lower numerator is positive (approximately `5.8390161685912133e-7`
after division by `10^400`). Thus the stored-entry interval arithmetic
establishes positive definiteness of this particular 2x2 principal block.

## Scope and remaining gap

This verifies determinant propagation from the stored endpoint strings. It
does **not** rederive or audit the outward-rounded enclosures for `G_00`,
`G_02`, or `G_22`; all three still come from the existing interval driver and
their formulas and tail bounds need an independent audit. It does not verify
the complete 52x52 matrices, the original-form-to-compressed comparison, or
positivity of the full Weil form, and implies no result about RH.

Reproduce with:

    node experiments/u76-determinant-endpoint-audit.js

No external data or hosted CI is required.
