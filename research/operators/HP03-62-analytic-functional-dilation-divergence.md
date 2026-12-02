# HP-03.62.164 — Compact analytic carriers can break boundary mode summation

Date: 2026-12-02. This tests whether the compact-distribution boundary
no-go can be extended to arbitrary compact analytic functionals by reusing
its termwise theta expansion and Möbius inversion. The direct extension
fails without an additional growth hypothesis.

## An explicit carrier

Fix `p>1` and define the locally uniformly convergent canonical product

    P_p(z)=product_(m>=1) (1+z/m^p).

The integral comparison for the logarithmic sum gives

    log |P_p(z)| <= C_p (1+|z|)^(1/p).

Because `1/p<1`, for every `epsilon>0` there is `C_epsilon` such that
`|P_p(z)| <= C_epsilon exp(epsilon |z|)`. Thus `P_p` has zero exponential
type and is the Fourier-Borel transform of a nonzero analytic functional
carried at one point. Translating the carrier to any `v_0>0` gives

    R_p(z)=exp(-i*pi*v_0*z) P_p(pi*z).

On the positive real axis the phase has unit modulus. If
`M=floor((pi*z)^(1/p))`, then each of the first `M` product factors is at
least `2`, so

    |R_p(z)| >= 2^M,   z>0.

Its carrier is the point `v_0>0`, inside the positive half-line, but its
Fourier transform is not polynomially bounded on that ray.

## Failure of the ordinary theta-mode series

For every `A>0`, the terms in the dilation sum

    sum_(n>=1) n^4 R_p(n^2*A)

do not tend to zero: their magnitudes are at least
`n^4 * 2^floor((pi*n^2*A)^(1/p))`. Therefore this sum does not converge as
an ordinary series. The same issue prevents the absolute Möbius inversion
used for smooth and tempered boundary carriers from being applied to this
analytic functional merely from compactness of its carrier.

## Scope and next gate

This is a falsification of a proof-transfer step, not a theta-null
counterexample. It does not show that the associated boundary product is
well-defined, belongs to `T_theta`, or fails synthesis. Any extension of
the boundary-carrier no-go to this class needs a separately justified
Abel/distributional summation identity or a growth condition on the
Fourier-Borel transform that makes the dilation series and inversion
converge. Next determine whether membership of the boundary product in a
theta step forces such growth, or whether an alternate theta-kernel pairing
avoids termwise expansion.

The Fourier-Borel correspondence for compact analytic functionals is the
standard one used in HP-03.62.63; this example makes no novelty claim. No
RH implication, synthesis result, operator construction, Lean proof,
numerical computation, or human review is asserted.
