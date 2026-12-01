# HP-03.62.25 — Arbitrary positive theta-shift weights cannot symmetrize

Date: 2026-12-01. Status: conditional analytic no-go under RH for all
strictly positive measurable shift weights whose root images have finite
feature norm. Manual proof from HP-03.62.22 and .24; no Lean proof or
external human review.

## Question

Do irregular, sparse-shell, or asymmetric positive shift weights evade the
theta autocorrelation obstruction once the exact two-parameter model family
has been excluded? The answer is no for the full measurable weight class,
provided every root feature vector is actually in the weighted Hilbert space.

## Statement

Let `w(x)=Theta_00(i exp(2x))`, `Xi=sqrt(2 pi) Fw`, and for a real Xi zero
`alpha` define

    u_alpha(x)=exp(-i alpha x) integral_{-infinity}^x
                     exp(i alpha y)w(y)dy,
    h_alpha=u_alpha*w.

Let `m` be measurable with `0<m(r)<infinity` for almost every `r`. Suppose
that `h_alpha in L2(m(r)dr)` for every real Xi zero `alpha`, so the positive
shift-feature Gram form

    q_m(u_alpha,u_beta)=integral_R m(r)h_alpha(r)overline(h_beta(r))dr

is finite on the root family. Under RH, this form is not diagonal on the
distinct real root vectors: there are infinitely many pairs of distinct
positive roots `a<b` for which

    Re q_m(u_a,u_b)>0.

No evenness, boundedness, local integrability, doubling, or asymptotic
regularity of `m` is assumed beyond finite feature norms. Thus the entire
strictly positive measurable one-variable shift-weight class is excluded
as a faithful pair symmetrizer under RH. This result still says nothing
about general two-variable positive kernels or closed self-adjoint
realizations.

## Proof

### Reflection removes asymmetry of the weight

Since `w` is real and even and `Xi(+-alpha)=0`, upper-tail cancellation
gives

    u_alpha(-x)=-overline(u_alpha(x)),
    h_alpha(-r)=-overline(h_alpha(r)).

Consequently, for `z(r)=h_a(r)overline(h_b(r)`,

    Re q_m(u_a,u_b)
      = integral_0^infinity (m(r)+m(-r)) Re z(r)dr.

This identity holds for every measurable `m` for which the pair integral is
finite. It reduces the sign question to the positive half-line even when
`m` is asymmetric.

### Compact radii: common high-root phase

For each fixed `x`, the lower-tail formula and the Riemann–Lebesgue lemma
give `u_alpha(x)->0` as positive real roots `alpha->infinity`. The uniform
envelope `|u_alpha(x)|<=U(x)=integral_|x|^infinity w(y)dy` and the theta
decay imply, for every finite `R`,

    sup_(0<=r<=R)|h_alpha'(r)| -> 0.

Indeed, bound this supremum by
`integral |u_alpha(x)| sup_(0<=r<=R)|w'(r-x)| dx` and apply dominated
convergence. The exact root ODE

    h_alpha'(r)+i alpha h_alpha(r)=k(r),   k=w*w,

therefore gives `alpha h_alpha -> -i k` uniformly on `[0,R]`. Because `k`
is strictly positive, for any two sufficiently large positive roots `a,b`,

    Re(a b h_a(r)overline(h_b(r))) > 0  for every 0<=r<=R.

The bound is uniform on the compact interval.

### Large radii: uniform transition phase

The HP-03.62.24 joint saddle, with its audited uniform endpoint and
complement estimates, says

    h_alpha(r)=-k(r)/(2 pi exp(r)-i alpha)(1+epsilon_alpha(r)),
    |epsilon_alpha(r)|<=C exp(-c r),

uniformly for large `r` and all positive real root parameters `alpha`.
Choose positive distinct roots with `1/2<=b/a<=2`. The leading coefficient
in the cross product is

    ab/((M-i a)(M+i b)),  M=2 pi exp(r),

whose real part is positive and is bounded below by a fixed positive
multiple of its modulus uniformly in `r` and in `b/a in [1/2,2]`. Increasing
`R` makes the relative errors `epsilon_a,epsilon_b` smaller than this
phase margin. Hence

    Re(h_a(r)overline(h_b(r)))>0  for every r>=R.

### Close distinct roots exist

The Riemann–von Mangoldt formula gives `asymp T log T` roots, counted with
multiplicity, in `[T,2T]`. Its unit-interval consequence bounds the
multiplicity of any one ordinate there by `O(log T)`. There are therefore
`asymp T` distinct positive ordinates in `[T,2T]`; some consecutive distinct
pair has gap `O(1)`, and hence ratio tending to one as `T->infinity`. These
pairs eventually satisfy `1/2<=b/a<=2` and the compact-interval phase
condition above.

For such a pair, `Re z(r)>0` on both `[0,R]` and `[R,infinity)`. Reflection
then gives

    Re q_m(u_a,u_b)
      = integral_0^infinity (m(r)+m(-r)) Re z(r)dr > 0.

The integral is finite by Cauchy–Schwarz and the assumed finite image norms.
It is strictly positive because the integrand is positive almost everywhere
and the weight is strictly positive almost everywhere. Thus pairwise
orthogonality fails.

## Falsification and scope checks

- **Asymmetric weights:** explicitly included; reflection changes the
  negative-side term to the conjugate and leaves a positive real sum.
- **Sparse shells or spikes:** do not help once all root images are finite,
  because the real cross integrand has one sign on the whole line after
  pairing reflected radii.
- **Weights supported on a null set:** excluded by `0<m<infinity` almost
  everywhere; such a weight would give zero feature norms and fail
  faithfulness anyway.
- **Irregular compact singularities:** no local integrability assumption is
  used. Finite root-image norms imply cross-product integrability by
  Cauchy–Schwarz; the pointwise sign handles the compact contribution.
- **Failure modes:** the argument depends critically on the uniform-in-alpha
  tail phase estimate in HP-03.62.24 and the compact-uniform limit proved
  here. If either is weakened to pointwise convergence without uniformity,
  arbitrary spiky `m` can invalidate the integration step. Both uniformities
  are stated and proved above; external review remains desirable.
- **No operator claim:** this only rules out `K_m(x,y)=integral
  m(r)w(r-x)w(r-y)dr`. Positive kernels not generated by a common theta
  translate remain open.

The theta expansion and inversion inputs are from Hedenmalm, *Spectral
interpretation of Riemann zeta zeros*, [arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1),
§1.2, equations (1.2.3)–(1.2.5). Root counting uses the classical
Riemann–von Mangoldt formula; see Titchmarsh, *The Theory of the Riemann
Zeta-Function*, 2nd ed., Theorem 9.4, and [NIST DLMF §25.10](https://dlmf.nist.gov/25.10).
No novelty claim is made.
