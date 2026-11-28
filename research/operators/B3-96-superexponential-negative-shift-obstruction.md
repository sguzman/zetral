# B3-96 — Exponentially large negative shifts converge to the wrong metric

Date: 2026-11-28. Campaign XCVII, PWPB-03.107. Conditional analytic
obstruction for exponentially large negative shifts; subexponential shifts
remain open.

## Question

Can a negative shift `lambda(a)=-L(a)` with
`limsup_(a->infinity) log L(a)/a > 0` evade the rank-one zero-shift
obstruction and recover the proposed Xi quotient through the boundary
characteristic function?

## Form-energy estimate for evaluation vectors

Assume RH and let `K` be a compact subset of the upper half-plane. Put
`Y=max_(z in K) Im(z)` and `R=max_(z in K)|Re(z)|`. For the zero-extended
exponential `e_{\bar z}(x)=exp(-i\bar z x) 1_[-a,a](x)`, the Fourier integral
at a real zero ordinate `gamma` satisfies

    |hat(e_{\bar z})(gamma)| <= 2a exp(aY),

and, whenever `|gamma|>2R+2`, the exact exponential-integral formula gives

    |hat(e_{\bar z})(gamma)| <= 4 exp(aY)/|gamma|.

The local Weil form domain is `H^log(-a,a)`; this zero-extended smooth
exponential belongs to it. Under RH the spectral representation of the Weil
form and `sum_gamma m_gamma/gamma^2<infinity` therefore give

    Q_W^a(e_{\bar z}) <= C_K (1+a^2) exp(2aY)

uniformly for `z in K`. This is a form-energy bound, not an operator-domain
claim.

## Resolvent tends to the L2 metric on these vectors

Let `L=L(a)>0`, `lambda=-L`, and `R_L=(A_a+L)^{-1}`. Spectral calculus and
Cauchy–Schwarz in the form norm imply, for form-domain vectors `f,g`,

    |<f,(I-LR_L)g>|
       <= L^(-1) sqrt(Q_W^a(f) Q_W^a(g)),

because `mu/(mu+L) <= mu/L` for every spectral value `mu>=0`. Hence, on
any subsequence on which `L(a)>=exp(ca)` for a fixed `c>0`, every compact
`K` in the upper half-plane with height `Y<c/2` satisfies

    L(a) J_{a,-L}(w,z)
       = <e_{\bar w},e_{\bar z}>_(L2(-a,a)) + o_K(1)

uniformly on `K^2`. The error is at most
`C_K(1+a^2)exp((2Y-c)a)`. This establishes a simultaneous aperture and
resolvent limit on sufficiently low compact sets along that subsequence;
fixed-aperture strong resolvent convergence alone would not justify it.

## The resulting boundary function cannot approach the target

The explicit L2 Gram kernel is

    <e_{\bar w},e_{\bar z}> = 2 sin(a(z-\bar w))/(z-\bar w),

with the removable value on the diagonal. The boundary formula consequently
gives, locally uniformly on each compact `K` of height below `c/2`,

    L(a) W_{a,-L}(theta;z)
       = 2 sin(a(z-i)) + 2 exp(i theta(a)) sin(a(z+i)) + o_K(1).

On a compact with `Im(z)>=eta>0`, the second sine dominates uniformly:

    L(a) W_{a,-L}(theta;z)
       = i exp(i theta(a)) exp(a) exp(-iaz) (1+o_K(1)).

Choose two fixed points `z,z_*` with distinct imaginary parts, both below
`c/2`. Then

    |W_{a,-L}(theta;z)/W_{a,-L}(theta;z_*)|
       = exp(a(Im(z)-Im(z_*)))(1+o(1)).

The ratio tends to zero or infinity along the subsequence. Under RH the
proposed target is finite and nonzero throughout the upper half-plane
(B3-88), so the full family cannot converge to its anchored quotient,
regardless of the phase or scalar gauge. If `limsup log L(a)/a>0`, such a
subsequence exists. Any remaining negative-shift candidate must satisfy
`limsup log L(a)/a<=0`.

## Scope and limits

- The result is conditional on RH, the standard spectral representation of
  the Weil form, and its logarithmic form domain. The energy estimate and
  simultaneous resolvent bound are derived here.
- The obstruction applies whenever `limsup log L(a)/a>0`. It does not cover
  subexponential `L(a)`, including shifts tending to zero while
  `L(a)/lambda_a` diverges. Those scales may retain a nontrivial spectral
  cutoff in the evaluation vectors.
- The argument uses only fixed compact sets and does not take a compact
  whose height grows with the aperture.
- No computation, Lean check, or numerical zero data are used. No novelty
  claim is made.

Primary sources: [Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, §§1–2 and Theorem 8.1](https://arxiv.org/html/2611.33001);
[Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, §6](https://arxiv.org/html/2606.09096).
