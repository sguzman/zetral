# B3-92 — Zero-shift local characteristic functions have the wrong projective limit

Date: 2026-11-28. Campaign XCVII, PWPB-03.103. Conditional analytic
obstruction for Suzuki's canonical choice `lambda=0`; not an obstruction to
other spectral shifts or to the unrestricted analytic normalization in
Corollary 1.6.

## Question

Under RH, can a scalar normalization of the finite-aperture characteristic
function built from `T_a=A_a` converge locally uniformly to the target

    F(z)=xi(1/2-iz)/(xi(1/2-iz)+xi'(1/2-iz))

for some aperture-dependent extension phase `theta(a)`?

## Imported source results

Assume RH. Suzuki's local Weil form is then positive on every finite
interval. In *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1, Theorem 2.2 gives the exact finite-aperture formula

    W(a,theta;z)=(z-i)J_a(-i,z)+exp(i theta)(z+i)J_a(i,z),

where `J_a` is the reproducing kernel of the Fourier image of the local Weil
form Hilbert space. Theorem 8.2 gives

    J_a(w,z)/m_a -> conjugate(A_infinity(w))*A_infinity(z)

locally uniformly on `C^2`, with `m_a=J_a(0,0)->infinity` and

    A_infinity(z)=product_(n>=1)(1-z^2/gamma_n^2).

The positive ordinates `gamma_n` are distinct ordinates, each included once;
`A_infinity` is real, even, and has only real zeros under RH. Consequently
`A_infinity(i)=A_infinity(-i)>0`.

## Projective limit for any varying phase

Take any sequence `a_j -> infinity`. The phase circle is compact, so it has
a subsequence on which `theta(a_j)->theta_0` modulo `2 pi`. The source's
locally uniform kernel limit and the exact formula imply, on this subsequence,

    W(a_j,theta(a_j);z)/m_(a_j)
      -> A_infinity(i)*A_infinity(z)*P_(theta_0)(z),

locally uniformly on `C`, where

    P_theta(z)=(z-i)+exp(i theta)(z+i).

If `theta=pi`, then `P_theta=-2i`. Otherwise its unique zero is the real
number `tan(theta/2)`. Therefore `A_infinity(z)P_theta(z)` is nonzero in the
upper half-plane. For every fixed anchor `z_*` there, the projective ratios
converge along this subsequence to

    A_infinity(z)P_(theta_0)(z)
    --------------------------------.
    A_infinity(z_*)P_(theta_0)(z_*)

This conclusion also applies to any scalar normalization that has a
nonzero locally uniform limit: the scalar cannot change the limiting shape.

## Comparison with the proposed target

Along `z=iy`, `y->infinity`, put `s=1/2+y`. Stirling's formula and
`zeta'(s)/zeta(s)=o(1)` give

    F(iy)=1/(1+xi'(s)/xi(s)) -> 0.

In contrast, `A_infinity(iy)=product_n(1+y^2/gamma_n^2)` tends to infinity
(already its first factor does), and `|P_theta(iy)|` is either the positive
constant `2` when `theta=pi` or grows linearly in `y`. Thus
`F(z)` is not a constant multiple of `A_infinity(z)P_theta(z)` on the upper
half-plane, for any phase `theta`.

If the full sequence of anchored ratios converged locally uniformly to
`F(z)/F(z_*)`, every phase-convergent subsequence would have that same limit.
The calculation above contradicts this. Hence, conditional on RH and the
imported source theorems, **no aperture-dependent phase and no scalar
normalization of the zero-shift (`lambda=0`) family can produce the target
projective limit**.

## Scope, falsification, and next step

- This tests the exact operator-defined scalar gauge, not Suzuki's
  Corollary 1.6 with arbitrary analytic `exp(phi(a,z))`; that freedom can
  still encode the target as explained in B3-88.
- It rules out only the zero-shift branch. A varying `lambda(a)<lambda_a`
  changes the finite Hilbert-space kernel and is not covered by Theorem 8.2.
- The limit is conditional on RH and imports Suzuki's local-kernel theorem;
  it is not an independent proof of either.
- The argument is falsifiable at three explicit points: the exact formula
  for `W`, local-uniform rank-one kernel convergence, and the large-positive
  real asymptotic of `xi'/xi`. B3-65 already audits the general rank-one
  kernel consequence, and B3-89 fixes the scalar gauge. Their combination
  here is a source-specific application; no novelty claim is made.
- No computation, Lean check, or numerical zero data are used.

Primary sources: [Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, Theorems 2.2 and 8.2](https://arxiv.org/html/2611.33001);
[Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Theorem 1.5 and Corollary 1.6](https://arxiv.org/html/2606.09096).
