# Run 46298599566 — rejected first interpretation

The raw artifact in `b3-178-lambda1-46298599566/` is preserved exactly as
retrieved from GitHub Actions. It is **not an accepted coercivity result**.
The first version of `certify_b3_178_lambda1.py` mistakenly treated the
`G` matrix exported by `residual_localization_arb.py` as the ordinary L2
spline Gram. In fact `G` is the arithmetic Weil Gram, as B3-147 documents.
The printed `lambda1_lower=1/2` and `lambda1_upper=1` therefore compare the
Weil form with itself and do not bound B3-176's `lambda_1`.

The zero enclosures, gap, and individual `Q00` arithmetic-form interval are
valid outputs; the generalized-eigenvalue bounds and verdict are invalid.
The separate first-pair no-go below follows from those valid components and
the independently derived L2 metric, not from the rejected verdict. The
corrected source builds the exact L2 Gram separately from triangular-hat
overlaps, uses two polarization identities as a cross-check, and must be
rerun to certify a lower generalized-eigenvalue bound and check the complete
matrix construction.

## Valid subcomponents used for a separate first-pair no-go

The raw `Q00` interval and the indexed first-two-zero gap above do not depend
on the erroneous denominator. B3-147 identifies the arithmetic matrix entry
`Q00` with the Weil-form value on the first basis vector `b_-1`; only its
incorrect reuse as an L2 entry was invalid. With the independently derived
exact `L2_00=1/2`, the Rayleigh principle gives

`lambda_1 <= Q00/L2_00 < 0.004324`.

The certified first-pair value `delta^2/3` is greater than `15.8117`. Hence
`lambda_1 < delta^2/3`, so the positive-part bracket in B3-176 is zero for
the pair of first two zeros. This separate conclusion uses only the valid
`Q00`, gap intervals and the exact hat-overlap metric; it does not use the
rejected printed generalized-eigenvalue bounds or verdict. The corrected
full-matrix run remains useful as a consistency check and to certify a lower
bound for `lambda_1`.
