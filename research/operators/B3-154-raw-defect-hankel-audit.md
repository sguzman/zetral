# B3-154 — Certified Hankel tests for the first raw arithmetic defects

Date: 2026-11-29. Status: interval experiment implemented and queued for
Actions; no numerical conclusion yet.

## Precise question

For the five WB-0009 finite arithmetic defects `D_(1,1)..D_(1,5)`, do the
first Hankel and support-localizing matrices required by a positive measure
on `[0,1]` have strictly positive minors when the input rounding is enclosed?
This tests whether the raw finite defects have low-order moment structure
beyond the established positivity of `D_(N,k)/k` in the limiting theorem.

## Existing evidence and literature

Actions run `46214051106` produced Arb balls for the five values. Their
midpoint-only Hankel determinants through order three were positive, with the
3x3 unshifted determinant approximately `1.68736e-21`; this is only a
floating-point lead. The original printed intervals round their centers and
radii, so the new program widens each parsed ball by half a midpoint ulp plus
one radius ulp before arithmetic.

The general truncated Hausdorff moment problem is classical. Andô's Theorem 3
in *Truncated moment problems for operators*, Acta Sci. Math. (Szeged) 31
(1970), 319–334, characterizes finite Hausdorff moment sequences by Hankel
matrix inequalities. The current experiment checks several necessary PSD
conditions directly; a positive result will not be promoted to a full
finite-sequence feasibility theorem or a novelty claim.

## Experiment

Let `m_j = D_(1,j+1)`, for `j=0,...,4`. The code checks all principal minors
of the following matrices using outward-rounded Arb:

* `H0 = (m_(i+j))_(i,j=0..2)`;
* `Hx = (m_(i+j+1))_(i,j=0..1)`;
* `H1-x = (m_(i+j)-m_(i+j+1))_(i,j=0..1)`;
* `Hx(1-x) = (m_(i+j+1)-m_(i+j+2))_(i,j=0..1)`.

These are moment/localizing matrices for `1`, `x`, `1-x`, and `x(1-x)` on
`[0,1]`; positive measures supported there must make them positive
semidefinite. A determinant interval strictly above zero certifies the
corresponding principal minor. An interval touching zero or extending below
zero is inconclusive for strict positivity; it is not automatically a
counterexample to moment feasibility.

The script pins the SHA-256 of each original N=1 row and the free Actions
workflow pins the script hash. Python-flint dependencies and Python runtime
come from the repository's locked Nix shell. Full output, including failures,
is retained as a runner artifact and copied into the repository after
completion.

## Falsification and scope

A certified negative quadratic form would falsify a positive `[0,1]` measure
representation for these five raw values. Strictly positive checked minors
would be low-order evidence only; higher-degree tests, all rows, and the
infinite sequence remain open. No RH statement or Hilbert–Pólya spectral
correspondence follows from this finite calculation.

## Sources

T. Andô, “Truncated moment problems for operators,” *Acta Scientiarum
Mathematicarum (Szeged)* 31 (1970), 319–334. Stable source copy:
<https://acta.bibl.u-szeged.hu/14278/1/math_031_fasc_003_004_319-334.pdf>.

