# B3-156 — Degree-eight moments and a finite-stage negative atom

Date: 2026-11-29. Status: complete conditional obstruction for the full raw
N=1 compression-defect sequence; its first nine values still admit a
positive representing measure.

## Question

Do the first nine zero-free arithmetic defects `D_(1,1)..D_(1,9)` already
falsify positive-moment representation? If not, can the signed-measure
criterion of B3-155 certify failure of a representing measure for the
complete finite-stage sequence using a specific spectral mismatch?

## Degree-eight interval result

Actions run `46273031218` ran on the free GitHub runner at commit
`658e47788eeba1d013b102b786fb25ddb131fb90`. The locked Nix environment used
Python 3.12.12, pinned python-flint 0.9.0, 250-dps Arb computation, and
180-digit output. The script hashes were

- `enclose_trace_defect_high_precision.py`:
  `9f08bd9480f73c299f1e396ecba6565e8a0417d8e27385a67236544d0c47187c`;
- `audit_raw_defect_hankel9_arb.py`:
  `b0875ca2267069d53cd85bae4e778395f2c14dd42ec81031e323a617620f32ba`.

For `m_j=D_(1,j+1)`, the audit checks every principal minor of
`H0=(m_(i+j))_(i,j=0..4)` and
`Hx(1-x)=(m_(i+j+1)-m_(i+j+2))_(i,j=0..3)`: 31+15=46 outward-rounded Arb
interval determinants. After widening serialized midpoints and radii by one
ulp, all 46 intervals are strictly positive. The 5-by-5 determinant is
`[5.62260623891856...e-66 +/- 3.57e-156]`; the 4-by-4 localizer determinant
is `[1.36537646226103...e-52 +/- 3.46e-142]`. By the imported even-degree
Hausdorff criterion, these nine values have a positive representing measure
on `[0,1]`. This remains a finite truncation result. The runner artifact and
all nine input rows are preserved under
`research/workbench/WB-0009/v1/reproductions/run-46273031218/`; artifact
SHA-256 for `hankel9-audit.txt` is
`370e0f7e39d444aa3e143e9a08c4e461202004fb763dfd6a87a8cb12e4beba5f`.

## Conditional full-sequence obstruction

At `N=1`, the WB-0009 basis has dimension two. With `G` its symmetric
positive-definite Gram matrix and `B` its real skew-symmetric primitive
matrix, the compressed operator is represented by `A=iG^(-1)B`. Hence `A`
is self-adjoint in the `G` inner product and `tr(A)=i tr(G^(-1)B)=0`. Its two
eigenvalues are `+lambda` and `-lambda`; the certified `k=1` runner trace
therefore gives

`lambda^2 = tr(A^2)/2`.

The high-precision Arb trace interval is
`[0.000995772275175698630623332490857879883757779020288537041088538550085629554624592100928434339704566511593177755072303091397884656704719477034721648364063005477461567393339615934028657 +/- 4.42e-184]`.
It implies the exact rational enclosure

`1/2025 < 49788/100000000 < lambda^2 < 49790/100000000 < 1/1936`,

so `44 < 1/lambda < 45`.

The LMFDB Platt list returns
`gamma_8=43.3270732809149995194961221654068` and
`gamma_9=48.0051508811671597279424727494277`. The database states that the
ordinates have absolute precision `2^-102`, and that completeness is
verified by a rigorous Turing-method count. Thus `gamma_8<44<45<gamma_9`,
and these are consecutive zero ordinates. The interval `(44,45)` contains no
ordinate. The small two-row response and source details are preserved in
`literature/lmfdb-zeros-8-9-2026-11-29.txt`; no bulk dataset was downloaded.
These zeros are external comparison data only, not arithmetic inputs.

It follows that the two singular values `lambda` of the finite compression
do not occur in the full singular spectrum `1/gamma`. At `t=lambda`,
`n_C(t)-n_(C_1)(t)` jumps upward by two. The signed measure in B3-155
therefore has a negative atom `-2 lambda^2 delta_(lambda^2)`. By compact
moment uniqueness, the complete raw defect sequence
`D_(1,k)=tr(C^(2k))-tr(C_1^(2k))` has no positive representing measure.
This conclusion is conditional on RH and the source sampling/compression
identification in B3-148/B3-150. It does not contradict the positive
five- and nine-value truncations: a finite prefix does not determine the
full representing measure. It also does not obstruct the positive limiting
excess measure from B3-151.

The `k=1` and `k=9` trace/defect centers also agree to the displayed
precision with the separate 40-dps mpmath implementation (runs
`46214051106` and `46211904923`). Those are nonrigorous cross-checks; the
interval conclusion uses only the Arb run above and the cited complete zero
data.

## Literature and scope

Prior art used: Andô, *Truncated moment problems for operators*, Theorem 3,
for the finite Hausdorff criterion; the LMFDB source, reliability, and
completeness pages for the validated zero intervals and Turing count. The
operator noncoincidence deduction is a direct application of B3-155. No
novelty claim, Lean formalization, independent human review, RH proof, or new
Hilbert--Pólya architecture is claimed. Full sources and dates are in the
literature record and campaign ledger.
