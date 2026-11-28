# B3-89 — Projective normalization from Suzuki's boundary data

Date: 2026-11-28. Campaign XCVII, PWPB-03.101. Exact gauge analysis of
the finite-aperture characteristic function; no convergence claim.

## Boundary-data gauge

In Suzuki arXiv:2606.09096v4, Section 6.2 defines `v_z` uniquely by the
Riesz identity

    <v,v_z>_{T_a} = hat(v)(bar z),

so the point-evaluation vector has no free scale once the Hilbert structure
and Fourier convention are fixed. Section 6.4 chooses nonzero deficiency
vectors `v_+ in ker(D_a^*-i)` and `v_- in ker(D_a^*+i)` with equal norms;
each deficiency space is one-dimensional. Their phases remain free. A
change of relative phase is absorbed by changing the self-adjoint extension
parameter `theta`, while a common phase/scale multiplies the boundary
characteristic function by a nonzero constant. Thus the boundary
construction determines `W(a,theta;z)` projectively, not up to an arbitrary
nonvanishing analytic function of `z`.

The arbitrary analytic `exp(phi(a,z))` allowed in Corollary 1.6 is therefore
strictly more freedom than the gauge in the finite-aperture boundary data.
The construction itself does not select such a z-dependent factor.

## Canonical scalar normalization

Choose a fixed real `s_*>1` sufficiently large that
`1+xi'(s_*)/xi(s_*) != 0`, and put `z_*=i(s_*-1/2)`. Such `s_*` exist because
for real `s -> +infinity`,

    xi'(s)/xi(s) = (1/2) log(s/(2 pi)) + O(1/s),

using Stirling's formula and `zeta'/zeta(s)=o(1)`. Also `xi(s_*)>0`, so
`F(z_*)=xi(s_*)/(xi(s_*)+xi'(s_*))` is finite and nonzero. Suzuki's Theorem
1.5 makes `W(a,theta;z_*)` nonzero for every admissible finite aperture,
since `z_*` lies in the upper half-plane and all zeros of `W` are real.

The projective finite-aperture invariant is therefore

    W_a^*(z) := W(a,theta(a);z)/W(a,theta(a);z_*),

with `W_a^*(z_*)=1`. A meaningful version of the limit conjecture would ask
whether `W_a^*(z)` converges locally uniformly to `F(z)/F(z_*)`, under
parameter choices fixed by the operator and independently of the target
function. This removes the common scalar gauge but retains the difficult
zero-distribution and compact-local convergence questions. It is not
equivalent to the unrestricted `phi` conjecture by the exact target-ratio
construction in B3-88.

## Scope

The gauge statement follows from the one-dimensional deficiency spaces and
the Riesz normalization; it does not assert a unique `theta(a)` or prove
that the base-point normalization is canonical among all possible
operator-driven normalizations. The asymptotic used to choose `s_*` is
standard and is not reproved here. No spectral limit, RH result, numerical
calculation, or novelty claim is made.

Primary source: [Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Sections 6.2, 6.4, and Corollary 1.6](https://arxiv.org/html/2606.09096).
