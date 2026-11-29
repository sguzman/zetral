# B3-154 — Certified Hankel tests for the first raw arithmetic defects

Date: 2026-11-29. Status: completed certified finite-truncation audit.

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

## Result — Actions run 46219615058

The hash-pinned script completed in the locked Nix shell with Python 3.12.12.
It widens each displayed input ball by one midpoint ulp and one radius ulp,
then computes at 100 decimal digits with outward-rounded Arb arithmetic. All
13 principal minors required by Ando's criterion are strictly positive; all
six additional `x` and `1-x` localizer minors are also strictly positive.
For example, the smallest required determinant interval is the `H0` 3-by-3
minor `[1.6873567720623525e-21 +/- 5.84e-38]`, whose lower endpoint is
positive. The output's `all_required_principal_minors_strictly_positive`
flag is `True`.

The exact Actions artifact was downloaded to
`research/workbench/WB-0009/v1/reproductions/run-46219615058/`:

- `hankel-audit.txt` SHA-256
  `82425961dd482d9bf0e161eca784c7f534ec02d06d2971acbc470b0caf4c6a35`;
- `environment.txt` SHA-256
  `11127b908355ca05c3fd89fb6e7622ae40cd54419cb5d62508fd633c259ee313`.

By Ando's imported finite truncated-Hausdorff theorem, the five values
`D_(1,1)..D_(1,5)` therefore have a positive representing measure on
`[0,1]`. This is a finite-truncation existence result only. It neither
certifies positivity for all raw defects nor gives a canonical or arithmetic
formula for the representing measure. The three scheduled workflow versions
are resolved: `46218883969` and `46219206986` are superseded/cancelled; the
correct full-ulp version `46219615058` succeeded.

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

## Disposition

PWPB-03.154 is complete at its stated five-value scope. It gives a certified
positive answer for the truncated moment question, with a reproducible runner
artifact and no RH or Hilbert--Polya consequence. The next investigation is
the full-sequence criterion for raw compression defects, where the positive
`D_(N,k)/k` measure from B3-150 can be differentiated distributionally.

