# HP-03.62.163 — Entire compact-carrier kernels map into the translate closure

Date: 2026-12-02. This constructs an explicit continuous infinite-rank
Fourier-side integral operator that preserves Xi-zero jets, maps the whole
theta test space into the real-translate closure, and strictly lowers the
quotient's vertical indicator. It is not an approximate identity and does
not prove synthesis.

## Setup

Let `T_theta` be the inductive union of the double-exponential test steps,
`L` the bilateral Laplace transform, `L_w` the transform of the theta
generator, `N={phi: L_phi is divisible by L_w}`, and
`S=closure span{w(.-t): t in R}`. For
`a in C_c^infinity((-c,c))`, with `0<c<pi/4`, define

    h_a(z)=integral_R a(s) exp(s*z) ds,
    K_a(lambda,mu)=(1/(2*pi))*L_w(lambda)*h_a(lambda-mu),
    (A_a F)(lambda)=integral_R K_a(lambda,i*tau) F(i*tau) d tau.

The kernel is jointly entire. For `F=L_phi`, use the Fourier convention
`F(i*tau)=integral phi(x) exp(i*tau*x) dx`. Fourier inversion and Fubini
give the exact identity

    A_a L_phi(lambda)
      = L_w(lambda) integral_R a(s) phi(s) exp(s*lambda) ds.

The integral is absolutely convergent: `a*phi` is smooth and compactly
supported, and `F(i*tau)` is Schwartz. Its inverse Laplace transform is

    (A_a phi)(x)=integral_R a(s) phi(s) w(x-s) ds.

## Mapping, continuity, and rank

The output is a compactly supported continuous superposition of real
translates of `w`, hence belongs to `S`. Therefore `A_a(T_theta) subset S`
and in particular `A_a(N) subset N` and `A_a(S) subset S`. Its quotient is
the Laplace transform of `a*phi`. On the imaginary axis,
`|L_(a*phi)(i*tau)| <= ||a*phi||_1`, so `h_+,h_- <= 0 < pi/4`; this is
strict indicator improvement for every nonzero output quotient.

For continuity, choose `B<pi` and then fix any `b>0` with
`b*exp(2c)<B`. The weighted translation estimate gives a uniform bound
`p_(b,k)(w(.-s)) <= C_(b,B,c,k) p_(B,k)(w)` for `|s|<=c`. Thus

    p_(b,k)(A_a phi)
      <= C_(b,B,c,k) ||a||_1 sup_(|s|<=c)|phi(s)|
      <= C' p_(A,0)(phi)

for any fixed input step `T_A`, since point evaluation on the compact
interval is bounded by its zeroth seminorm. The same fixed output step `T_b`
works for every input step, proving continuity from the locally convex
inductive limit into `T_theta`. The map `s -> w(.-s)` is continuous in this
output step: the fundamental theorem of calculus bounds a translate
difference by the next derivative of `w` with the same uniform tail
estimate. Hence the displayed integral is a limit of finite sums of
translates in `T_b`, which verifies membership in `S` in the actual topology.

The operator has infinite rank when `a` is nonzero. Choose an open interval
`J` on which `a` never vanishes and infinitely many linearly independent
functions `phi_j in C_c^infinity(J)`. Multiplication by `a` preserves their
linear independence. The Laplace transform is injective on compactly
supported smooth functions, so the outputs `L_w L_(a phi_j)` are linearly
independent. Thus this is a genuinely infinite-rank kernel, not a finite
sum of separable terms.

## What this does not establish

`A_a` is a smoothing map into the already-defined subspace `S`, not a
regularizer family converging to the identity on `N`. Its formula uses the
input value `phi(s)` and convolution by `w`; no inverse of this convolution
or reconstruction of `phi` follows. Consequently its existence does not
imply `N subset S`, settle the saturated quotient, or produce a
Hilbert–Pólya operator. It does show that zero-jet preservation, translate
closure preservation, strict indicator improvement, continuity, and
infinite rank can coexist for one operator; any synthesis argument needs an
additional approximation-to-identity condition.

This is a direct Fourier inversion and weighted-translation calculation.
The standard Fourier identity is exact; the continuity estimate uses the
translation-between-steps bound in HP-03.62.34. No Lean verification,
numerical experiment, independent human review, or novelty claim is made.
