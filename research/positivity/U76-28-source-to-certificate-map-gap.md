# U76-28 — Source-form to LXXV certificate map audit

Date: 2026-12-06. Status: bounded audit completed with a precise unresolved
map; no discrepancy in the arithmetic Weil form was found.

## Question

Do the direct low-frequency 52x52 even and odd Gram matrices certified in
U76-26/27 equal, or directly imply, the matrices whose positive lower bounds
were certified in LXXV?

## Evidence inspected

The independently evaluated matrices in U76-26/27 are the low-frequency
blocks on the first 52 even or odd cosine modes. Their entries are assembled
from the original-form diagonal and off-diagonal formulas with certified
stable tails. The even constant entry is imported from the separate direct
MPFR/GMP calculation U76-18. Low raw entries G00/G02/G22 and G11/G13/G33
were checked against rational intervals extracted from
`experiments/u76-compressed-entry-probe.js`. That probe explicitly extracts
the raw low matrix `A` from the existing compressed `entry` implementation;
it does not extract the final LXXV certified matrix and is not independent
source-form evidence.

The LXXV generator `experiments/tc01-post-log11-em.js` first forms that raw
low block `A` at its `const A=ks.map(...)` construction. It then uses a
rational low-space basis `V` and high-mode coefficients `XT` to form
`coeff=V.concat(XT.map(neg))`. The final `upper` is the Gram matrix of these
transformed vectors, assembled from the full low-plus-high matrix `brows`.
The generator next subtracts the finite residual Gram matrix, seven rank
terms, and an eighth diagonal tail enclosure before symmetrization and
rounding to `lowerInteger`. The committed U75-04 artifact audits those
stored component intervals and the final stored-matrix LDL; its stated scope
explicitly excludes independent evaluation of the original Weil form.

Thus `A` and `lowerInteger` are different matrices. In particular, the
high-frequency coefficients in `XT`, their original-form cross terms, and
the residual/rank/tail decomposition are not present in the U76 low-block
LDL inputs. The three-entry containment checks test raw `A` comparators, not
entries of the final transformed LXXV certificate. They validate useful
local formulas, but cannot bridge this gap.

## Falsification result and minimal missing result

No formula discrepancy was exposed by the low-mode checks: the corrected
constant-mode `1/sqrt(2)` factor makes G02 agree with its raw-A comparator,
and both direct 52x52 parity matrices have positive interval LDL pivots.
The earlier unscaled G02 failure is an implementation normalization error,
not a counterexample.

The minimal missing result is an independently derived, outward-rounded
identity for the original Weil form on the 52 transformed test vectors used
by LXXV, including their low/high cross terms and the finite residual,
rank, and infinite-tail decomposition. Alternatively, a source-level proof
that the stored compressed decomposition equals this original-form
evaluation, with all tail inequalities verified independently, would close
the same gate. Replaying `entry`, reassembling the U75 stored components, or
certifying the raw low block does not supply that result.

## Disposition

Campaign LXXVI is closed as a finite low-block source audit with this
unresolved source-to-certificate correspondence. Its positive even and odd
52x52 results are fixed-window subspace results only. They do not verify the
LXXV transformed-vector certificate, positivity of the full Weil form,
analytic dependence on the window, a Hilbert–Pólya operator, or RH. The
investigation is not a counterexample and establishes no novelty claim.

Primary repository references: `experiments/tc01-post-log11-em.js` (raw A,
coefficients, transformed Gram and residual subtraction);
`experiments/u76-compressed-entry-probe.js` (raw A comparator provenance);
`experiments/u75-04-run-audit.js` and
`experiments/results/u75-04-closing-audit.json` (stored-component audit and
explicit limitations); `research/CAMPAIGN-75-CLOSURE.md`.
