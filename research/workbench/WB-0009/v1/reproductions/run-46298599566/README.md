# Run 46298599566 — rejected first interpretation

The raw artifact in `b3-178-lambda1-46298599566/` is preserved exactly as
retrieved from GitHub Actions. It is **not an accepted coercivity result**.
The first version of `certify_b3_178_lambda1.py` mistakenly treated the
`G` matrix exported by `residual_localization_arb.py` as the ordinary L2
spline Gram. In fact `G` is the arithmetic Weil Gram, as B3-147 documents.
The printed `lambda1_lower=1/2` and `lambda1_upper=1` therefore compare the
Weil form with itself and do not bound B3-176's `lambda_1`.

The zero enclosures and gap are still valid as outputs of the indexed
python-flint routine, but this run does not establish a positive or zero
B3-176 bound. The corrected source builds the exact L2 Gram separately from
triangular-hat overlaps, uses two polarization identities as a cross-check,
and must be rerun on Actions before any mathematical conclusion is accepted.
