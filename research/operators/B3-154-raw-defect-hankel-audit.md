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
radii. Python-flint documents that displayed midpoint digits are guaranteed
up to one unit in the final place, so the program widens each parsed ball by
one midpoint ulp plus one radius ulp before arithmetic.

The general truncated Hausdorff moment problem is classical. Andô's Theorem 3
in *Truncated moment problems for operators*, Acta Sci. Math. (Szeged) 31
(1970), 319–334, gives the even-degree criterion: the order-2 Hankel matrix
`H0` is PSD, and for the order-1 shifted Hankel matrices `K=(m_(i+j+1))`
and `L=(m_(i+j+2))`, one has `K-L` PSD and `L` PSD. These are precisely the
conditions from nonnegative quadratic forms `p^2`, `x(1-x)q^2`, and `x^2q^2`
for degrees `deg(p)<=2`, `deg(q)<=1`. The experiment additionally checks
the necessary `x` and `1-x` localizers as cross-checks. A certified positive
result for the complete Andô criterion would establish existence of a
representing measure for these five values only, not for the full defect
sequence and not as a novel theorem.

## Experiment

Let `m_j = D_(1,j+1)`, for `j=0,...,4`. The code checks all principal minors
of the following matrices using outward-rounded Arb:

* `H0 = (m_(i+j))_(i,j=0..2)`;
* `Hx = (m_(i+j+1))_(i,j=0..1)`;
* `Hx2 = (m_(i+j+2))_(i,j=0..1)`;
* `H1-x = (m_(i+j)-m_(i+j+1))_(i,j=0..1)`;
* `Hx(1-x) = (m_(i+j+1)-m_(i+j+2))_(i,j=0..1)`.

The full truncated Hausdorff criterion uses `H0`, `Hx2`, and `Hx(1-x)`;
`Hx` and `H1-x` are extra necessary cross-checks. A determinant interval
strictly above zero certifies the corresponding principal minor. An interval
touching zero or extending below zero is inconclusive for strict positivity;
it is not automatically a counterexample to moment feasibility. Any use of
Andô's criterion will name it as an imported theorem; the task is only to
verify its exact scalar specialization and the numerical matrix signs.

The script pins the SHA-256 of each original N=1 row. Current script
SHA-256: `9eca93894db8f7407f6596e4a98a1d89a1b787ccfb31329f15cf4071c83026e6`;
the free Actions workflow pins this hash. Python-flint dependencies and
Python runtime come from the repository's locked Nix shell. Full output,
including failures, is retained as a runner artifact and copied into the
repository after completion.

## Falsification and scope

A certified negative quadratic form would falsify a positive `[0,1]` measure
representation for these five raw values. Strict positivity of all principal
minors in `H0`, `Hx2`, and `Hx(1-x)` would, by Andô's theorem, certify a
representing measure for the five-value truncation. It would not establish a
measure for further moments or for all N, and would not prove RH or a
Hilbert–Pólya spectral correspondence.

## Sources

T. Andô, “Truncated moment problems for operators,” *Acta Scientiarum
Mathematicarum (Szeged)* 31 (1970), 319–334. Stable source copy:
<https://acta.bibl.u-szeged.hu/14278/1/math_031_fasc_003_004_319-334.pdf>.

