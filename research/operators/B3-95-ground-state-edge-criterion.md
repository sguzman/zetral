# B3-95 — Positive-edge shifts reduce to a ground-state dominance problem

Date: 2026-11-28. Campaign XCVII, PWPB-03.106. Exact spectral
decomposition and sufficient criterion; the needed large-aperture gap and
evaluation estimates are not presently available in the audited sources.

## Precise question

When `lambda(a)` approaches the bottom eigenvalue `lambda_a` from below,
under what quantitative condition does the shifted evaluation kernel become
dominated by the ground eigenspace of `A_a`? This is the only positive-shift
regime not covered by the uniformly-equivalent-metric obstruction B3-94.

## Exact decomposition

Assume RH, so `A_a` is positive with compact resolvent. Let `P_a` be the
spectral projection for its lowest eigenvalue `lambda_a`, let `lambda_{a,1}`
be the next distinct eigenvalue, and set

    gap_a = lambda_{a,1}-lambda_a > 0,
    delta_a = lambda_a-lambda(a) > 0.

The spectral theorem gives

    (A_a-lambda(a))^{-1}
       = delta_a^{-1}P_a + R_a^perp,
    ||R_a^perp|| = (gap_a+delta_a)^{-1}.

For `e_z(x)=exp(-izx)`, define the positive ground-state kernel and residual
kernel by

    G_a(w,z)=<P_a e_{\bar w},e_{\bar z}>,
    S_a(w,z)=<R_a^perp e_{\bar w},e_{\bar z}>.

The reproducing kernel for the shifted form is exactly

    J_{a,lambda}(w,z)=delta_a^{-1}G_a(w,z)+S_a(w,z).

No simplicity assumption is needed for this decomposition. If the ground
eigenvalue is simple with normalized eigenvector `phi_a`, then `G_a` is a
rank-one kernel formed from the Fourier transform of `phi_a`; only in that
case does ground-state dominance identify a single candidate entire
function.

## Compact-local dominance test

Fix a compact `K` and an anchor `z_*` for which
`G_a(z_*,z_*)>0`. Put

    rho_a(K,z_*) = delta_a/G_a(z_*,z_*)
                      * sup_(w,z in K) |S_a(w,z)|.

The condition `rho_a(K,z_*) -> 0` is necessary and sufficient for the
residual kernel to be negligible, uniformly on `K^2`, at the ground-term
anchor scale `delta_a^{-1}G_a(z_*,z_*)`.
If `rho_a(K,z_*) -> 0` and the ground kernels normalized by their anchor,
`G_a(w,z)/G_a(z_*,z_*)`, remain uniformly bounded on `K^2`, then direct
division of the exact decomposition yields

    J_{a,lambda}(w,z)/J_{a,lambda}(z_*,z_*)
      - G_a(w,z)/G_a(z_*,z_*) -> 0

uniformly on `K^2`. This isolates the needed denominator and residual
control without assuming the Xi target. The condition is sufficient for
ground-state dominance; it is not asserted necessary for every possible
projective limit, since a non-negligible residual could align with the
ground kernel.

An explicit sufficient bound follows from the spectral gap:

    |S_a(w,z)| <= ||e_{\bar w}||_2 ||e_{\bar z}||_2/(gap_a+delta_a).

Hence it suffices that

    delta_a/(gap_a+delta_a)
      * E_a(K)^2/G_a(z_*,z_*) -> 0,
    E_a(K)^2 := sup_(z in K) sinh(2a|Im z|)/|Im z|,

with the continuous value `2a` at `Im z=0`, together with the stated
normalized-ground-kernel bound. This displays the competition between the
shrinking resolvent gap, the first spectral gap, exponential aperture
growth of nonreal evaluation vectors, and the ground-state overlap at the
anchor.

## Source audit and disposition

Suzuki's arXiv:2606.09096v4, Theorem 1.4, proves simplicity and evenness of
the bottom eigenfunction only for sufficiently small apertures. The recent
local-kernel theorem in arXiv:2611.33001 controls the zero-shift RKHS kernel,
not `gap_a` or the large-aperture ground-state transform. The companion
prolate-to-Weil campaign records the actual ground-vector comparison and
spectral gap as open. Thus the criterion is analytically explicit, but the
available source estimates do not establish it for `A_a` as `a->infinity`.
No unconditional or RH-conditional ground-state approximation follows.

The route remains mathematically relevant because it identifies the exact
missing spectral and overlap inputs; a failure to obtain them should trigger
a pivot to the far-negative shift regime or an independent operator model.
No numerical computation, Lean check, or novelty claim is made.

Primary source: [Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Theorems 1.4 and 1.5](https://arxiv.org/html/2606.09096).
