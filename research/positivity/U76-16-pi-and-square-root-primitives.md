# U76-16 — Pi and integer-square-root primitive audit

Date: 2026-12-04. Status: mathematical enclosure arguments checked at source
level; no independent implementation.

## Pi enclosure

The scalar driver uses Machin's identity

    pi = 16 atan(1/5) - 4 atan(1/239).

For `0<x<=1/5`, the alternating arctangent series has decreasing term
magnitudes. With 80 terms (indices 0 through 79), the partial sum is a lower
bound and adding the next positive term is an upper bound. The recurrence in
`atanSeries` encloses powers and divisions by outward interval operations;
subtracting the second positive interval from the first with interval
subtraction preserves the identity enclosure.

For an elementary check of Machin's identity, set `a=atan(1/5)` and
`b=atan(1/239)`. The double-angle formula gives `tan(2a)=5/12`, then
`tan(4a)=120/119`. Direct substitution yields `tan(4a-b)=1`; elementary
angle bounds place `4a-b` in `(0,pi/2)`, hence `4a-b=pi/4`.

## Square-root bounds

For integer `n>0`, the helper computes `r=floor(sqrt(n Q^2))` by integer
Newton iteration. Its output `[r,r]` when `r^2=nQ^2`, and `[r,r+1]`
otherwise, encloses `Q sqrt(n)` exactly. Thus `divI(ONE,
sqrtIntegerInterval(q))` encloses `1/sqrt(q)` for each positive prime power
used by the finite sum. No floating-point square root is involved.

These are source-level mathematical audits of the identities and endpoint
logic. They do not reimplement the helpers, audit all fixed-point operations,
or independently verify the complete `G_00` interval.
