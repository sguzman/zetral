# B3-91 — Riesz representation places Suzuki's deficiency vectors in the operator domain

Date: 2026-11-28. Campaign XCVII, PWPB-03.102. Independent audit of the
right-hand-side/domain step in Suzuki Section 8.4.

## Claim

For fixed `a` and `lambda<lambda_a`, set `T_a=A_a-lambda`. Suzuki's Riesz
vector `v_z` representing Fourier evaluation on `H(T_a)` is exactly
`T_a^{-1}g_z`, where `g_z(x)=e^{-izx}` on `[-a,a]`. Consequently
`v_{+i}=T_a^{-1}e^x` and `v_{-i}=T_a^{-1}e^{-x}` belong to `D(T_a)`, and any
normalized deficiency basis vectors `v_±` satisfy

    T_a v_± = C_± e^{±x}

for nonzero scalars `C_±`. This removes the need to assume that an arbitrary
L2 solution of Suzuki's first-kind Fredholm equation belongs to `D(T_a)`:
the actual deficiency vectors are obtained from the Riesz representation
and the bounded resolvent.

## Verification

Because `lambda<lambda_a`, `T_a` is positive self-adjoint with
`T_a>=delta_a I`, where `delta_a=lambda_a-lambda>0`. Thus
`T_a^{-1}:L2(-a,a)->D(T_a)` exists and is bounded. For `v` in the test
function core, the L2 inner product convention in Suzuki's Section 6 gives

    <v,g_z>_{L2} = integral_{-a}^a v(x)e^{i bar(z)x} dx = hat(v)(bar z).

Using self-adjointness and the form/operator agreement on the core,

    <v,T_a^{-1}g_z>_{T_a}
      = <T_a v,T_a^{-1}g_z>_{L2}
      = <v,g_z>_{L2}
      = hat(v)(bar z).

Both sides are continuous in the `T_a` form norm, and the test functions
are dense by Suzuki's stated form-core property. Hence the identity extends
to `H(T_a)`. By uniqueness of the Riesz representative,
`v_z=T_a^{-1}g_z`. Since `g_{+i}=e^x` and `g_{-i}=e^{-x}`, the stated domain
and source identities follow. The one-dimensionality of each deficiency
space (Suzuki Section 6.2) implies the actual `v_±` differ from these
vectors only by nonzero scalars; equal-norm normalization fixes the scalar
moduli up to a common choice.

The test-core/operator agreement follows from Suzuki's form representation:
for a compactly supported smooth input, convolution with the distribution
`-g''` is smooth on the finite interval and represents the polarized form
against test functions, so the associated-operator criterion places that
input in `D(A_a)`. This uses Suzuki's explicit kernel/form identities and
form-core theorem; the full source paper is not independently reproved
here.

## Scope

This verifies the operator-domain status of the actual Riesz deficiency
vectors and the equation `T_a v_±=C_±e^{±x}`. It does not show that every
L2 solution of the first-kind equation is in `D(T_a)`, nor does it control
`T_a^{-1}` uniformly as `a` grows. The exponential Fourier bound in B3-90
therefore becomes unconditional relative to Suzuki's stated operator/core
results, but remains too large to prove compact-local convergence. No
numerical computation, Lean proof, or RH result is involved.

Primary source: [Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Sections 3, 6.2, and 8.4](https://arxiv.org/html/2606.09096).
