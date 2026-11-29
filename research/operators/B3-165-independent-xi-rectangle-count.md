# B3-165 — Independent argument-principle count for the localized band

Date: 2026-11-29. Status: ball-certified count, with a mathematical proof
reduction stated below; no RH or Hilbert–Pólya conclusion by itself.

## Question and scope

Can the number of zeros of the completed zeta function in

```text
0 <= Re(s) <= 1,     62/5 <= Im(s) <= 83/5
```

be determined without calling FLINT's `zeta_nzeros` routine or supplying zero
ordinates? The rectangle endpoints are rational. This rectangle was selected
for an audit after an earlier library count; however, the new runner accepts
only the rational endpoints and does not use that count or any zero ordinate.

## Argument-principle certificate

Use

```text
xi(s) = (s(s-1)/2) pi^(-s/2) Gamma(s/2) zeta(s),
```

which is entire. The contour follows the rectangle counterclockwise. Each
straight segment is subdivided into rational subsegments. For each subsegment
with initial endpoint `a`, the code evaluates an Acb enclosure of the image
of the *whole subsegment* and an Acb enclosure `xi(a)`. Let

```text
d = upper(|xi(segment) - xi(a)|),
r = lower(|xi(a)|).
```

The segment is accepted only if `d < r` and the argument enclosure of
`xi(b)/xi(a)` lies in `(-pi/2, pi/2)`. The first inequality proves the full
normalized segment image lies in the disk `|w-1| < 1`, hence avoids zero and
stays in the right half-plane. Its continuous argument change is therefore
the principal argument of the endpoint ratio. Summing these certified
increments gives the contour's total change of argument; dividing by `2pi`
gives the winding number. The positive disk-margin check on every leaf also
proves that the contour itself contains no zero.

The `xi` interval extension uses only the pinned complex-ball operations for
the exponential, gamma and zeta factors. All subsegment boxes enclose the
corresponding straight boundary segments; the rectangle contains no poles
of the displayed factors. Thus, subject to the correctness of Arb/FLINT's
ball enclosures, each accepted segment inequality is a finite rigorous
certificate.

## Reproducible result

GitHub Actions run `46286220990` passed in the pinned Nix environment:

- Counterclockwise, 80 decimal digits: 830 accepted leaves; the smallest
  certified disk margin is greater than `8.30999e-6`; total argument divided
  by `2pi` is `[1 +/- 2.18e-75]`, which contains the unique integer `1`.
- Clockwise, 100 decimal digits: 1138 accepted leaves; the smallest
  certified disk margin is greater than `6.73630e-8`; total argument divided
  by `2pi` is `[-1 +/- 2.31e-95]`, which contains the unique integer `-1`.

Both orientations give one zero with analytic multiplicity in the rectangle.
The integer winding is independently checked against the argument-principle
orientation: counterclockwise gives a positive count, reversing the path
negates it. The two runs use the same code at different precision and
orientation; this is not an independent implementation review. The source
SHA-256 is
`53d69da5a362d0818f13a35fe3aa6aa98d843dc95425ab295c2d76c5dc08f81b`.
Full output, source hashes, and environment are archived under
`research/workbench/WB-0009/v1/reproductions/run-46286220990/`.

The count agrees with the prior `zeta_nzeros` difference `N(16.6)-N(12.4)=1`,
but it does not depend on that result. It is local to this rectangle and does
not establish RH. Combining it with B3-164's residual localization still
requires RH and the imported global Suzuki spectral correspondence; under
those assumptions, the rectangle's unique simple zero is the localized
spectral point carrying more than `0.6881` of normalized mass.

## Limitations and next work

This verifies one bounded zero count, not a uniform zero-counting method.
It trusts the pinned Arb/FLINT ball evaluation, and no second independently
written contour implementation or formalized argument-principle proof has
been completed. Next investigate whether this segment-disk method can be
made adaptive over a range of rational heights with a compact, reproducible
certificate format, or pivot to an audit of FLINT's Turing count for a
different region.
