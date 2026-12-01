# HP-03.62.28 — A theta-centered Fourier feature still has positive root Gram entries

Date: 2026-12-01. Status: exact negative result for an infinite-rank,
constant-annihilating, zero-independent variable kernel family. It does not
classify all zero-mean features or construct an operator.

## Question

HP-03.62.27 shows that a regular positive feature map with nonzero theta
mean cannot symmetrize high roots. Can one evade that obstruction by
centering Fourier features so their theta mean vanishes identically?

## Centered feature and kernel

Choose a compact interval `I` in the positive real axis on which `Xi(s)` is
nonzero; such an interval exists because `Xi(0)>0` and its real zeros are
discrete. Let `mu` be any nonzero finite positive measure with support in
`I`. Define

    Psi_s(x)=exp(i s x)-Xi(s)/Xi(0),
    Phi(x)(s)=w(x)Psi_s(x),    H=L2(I,mu),
    K(x,y)=<Phi(x),Phi(y)>_H.

This is a smooth positive kernel, independent of the zero divisor. If `mu`
has interval support, the feature family has infinite rank: a finite
dependence would give an exponential polynomial equal to a multiple of
`Xi(s)` on an interval; analyticity extends the identity to the real line,
where `Xi(s)->0` but a nonzero finite exponential polynomial cannot tend to
zero (its mean-square Cesaro limit is the sum of squared coefficients).
Thus the exponential coefficients, and then the common centering coefficient,
must all vanish. Moreover,

    integral_R w(x)Psi_s(x)dx = Xi(s)-Xi(s)=0,

so it annihilates the constant gauge mode, meeting the basic factorization
test that the noncentered Laplace and chirp examples fail.

## Exact root images

The Fourier transform of a theta root vector, in HP-03.29's normalization,
is

    F u_alpha(s)=i Xi(s)/(sqrt(2 pi)(s-alpha)).

Thus

    integral_R u_alpha(x)exp(i s x)dx = i Xi(s)/(s-alpha),
    integral_R u_alpha(x)dx = -i Xi(0)/alpha,

and the centered feature image is exactly

    V_alpha(s)=integral_R u_alpha(x)Psi_s(x)dx
              = i s Xi(s)/(alpha(s-alpha)).

For positive roots `a,b>sup(I)`, this gives

    V_a(s)overline(V_b(s))
      = s^2 Xi(s)^2/[a b(a-s)(b-s)] > 0

for every `s in I`. Therefore

    q_mu(u_a,u_b)=integral_I V_a(s)overline(V_b(s))d mu(s) > 0.

All sufficiently high distinct positive root vectors fail orthogonality.
This is exact, not an asymptotic sign argument.

## Faithfulness and scope

For interval-supported `mu`, the feature map has infinite rank. It is also
faithful on every finite set of distinct root vectors: if a finite linear
combination of `V_alpha` vanished in `L2(mu)`, division by the nonvanishing
factor `i s Xi(s)` on `I` would give a rational function
`sum c_alpha/[alpha(s-alpha)]` vanishing on a set with an accumulation
point. It would vanish identically, and its distinct poles force every
coefficient to be zero. Thus this failure is genuinely the off-diagonal
pairing, not a rank or faithfulness defect.

Because `integral w Psi_s=0`, the kernel form annihilates the constant gauge
mode. On the source root span, injectivity of `D` lets one transport the
positive form to the pair-data span. This still does not prove that the
transported form extends, is closable, or has dense domain; those questions
are moot for this candidate because pair symmetry already fails.

The centered feature satisfies the zero-mean condition left open by
HP-03.62.27. Its exact resolvent-type formula nevertheless leaves a fixed
positive Gram sign for high positive roots. This rules out this centered
Fourier family, not every possible zero-mean variable feature.

## Verification and literature

The transform formula is imported from the exact root Fourier identity in
HP-03.29; the centering, cancellation, Gram sign and rational-function
faithfulness argument are derived directly. Theta positivity and the Mellin
identity are from Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1), §§1.2 and 2.2.
No numerical computation, Lean proof, external human review or novelty claim
is asserted.
