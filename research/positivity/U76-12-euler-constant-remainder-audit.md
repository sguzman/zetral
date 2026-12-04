# U76-12 — Euler-constant Euler–Maclaurin remainder audit

Date: 2026-12-04. Status: analytic remainder sign and magnitude verified
against DLMF; fixed-point arithmetic still unaudited.

The scalar `G_00` driver uses

    gamma = H_N - log(N) - 1/(2N)
            + sum_{k=1}^8 B_(2k)/(2k N^(2k)) + R,

and widens only the upper endpoint by
`B_18/(18 N^18)=43867/(14364 N^18)`.

The DLMF harmonic-sum expansion [§2.10, equation (2.10.8)](https://dlmf.nist.gov/2.10#E8)
states, in its `H_(n-1)` indexing,

    H_(n-1) = log(n) + gamma - 1/(2n)
              - sum_{k>=1} B_(2k)/(2k n^(2k)) + remainder.

The same section gives the signed first-neglected-term bound for this
Euler–Maclaurin expansion. Set `n=N` and use `H_N=H_(N-1)+1/N`; rearranging
gives the driver's formula for `gamma`. Since `B_18>0`, the remainder in the
displayed `H_(N-1)` expansion is negative, so the rearranged remainder in
`gamma` is positive and at most `B_18/(18N^18)`. The coefficient is
`(43867/798)/18=43867/14364`, matching the source code exactly.

This supports the analytic one-sided truncation used by
`experiments/u76-constant-series-interval.js` at `N=8192`. The audit does not
check how the JavaScript interval primitives round the harmonic sum, logarithm,
Bernoulli terms, or final fixed-point conversion. Nor does it independently
certify the full `G_00` interval. Those remain separate verification tasks.
