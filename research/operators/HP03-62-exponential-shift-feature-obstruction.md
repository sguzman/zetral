# HP-03.62.19 — Exponentially tilted theta autocorrelation cannot symmetrize

Date: 2026-11-30. Status: exact negative result for a zero-independent,
smooth positive feature-kernel family under the all-real-zero condition.

## Question

Can a natural variable positive kernel, built only from the theta weight,
make the distinct real Xi root vectors pairwise orthogonal? Test the
exponentially weighted autocorrelation feature

    Phi_a(x)(r) = exp(a r/2) w(r-x),   a in R,

where `w` is Hedenmalm's even theta weight.

## Kernel and domain

Take the feature Hilbert space `K=L^2(R,dr)` and define

    K_a(x,y) = <Phi_a(x),Phi_a(y)>_K
             = integral_R exp(a r) w(r-x)w(r-y) dr.

For every real `a`, the super-exponential tails of `w` imply
`Phi_a(x) in K` for each `x`, and the kernel and all its derivatives are
given by absolutely convergent integrals. Thus `K_a` is a smooth positive
kernel. In fact

    ||Phi_a(x)||_K^2 = exp(a x) integral_R exp(a t) w(t)^2 dt.

This feature map is not in `L^2(R;K)` for any `a`, so the square-integrable
feature obstruction HP-03.62.2 does not cover it. For `a != 0`, the diagonal
`K_a(x,x)` varies exponentially with `x`, proving the kernel is not
translation invariant. Its definition uses only the fixed theta weight and
`a`, not any zero data.

For a simple real Xi zero `alpha`, put

    v_alpha(r) = integral_R u_alpha(x) Phi_a(x)(r) dx
               = exp(a r/2) h_alpha(r),
    h_alpha = u_alpha * w.

The root-vector tails make this a Bochner integral for every fixed `a`.
The induced form is `q_a(u_alpha,u_beta)=<v_alpha,v_beta>_K`.

## Exact Cauchy-transform formula

Use the unitary Fourier convention from HP-03.29, for which

    F w(xi) = Xi(xi)/sqrt(2 pi),
    F u_alpha(xi) = i Xi(xi)/(sqrt(2 pi)(xi-alpha)).

Writing `c=a/2`, the convolution theorem and exponential modulation give

    F v_alpha(xi)
      = i Xi(xi-i c)^2 /
          (sqrt(2 pi)(xi-i c-alpha)).

Since Xi is real-entire,
`W_c(xi)=Xi(xi+i c)^2 Xi(xi-i c)^2=|Xi(xi+i c)|^4` is nonnegative,
integrable, and not identically zero. Plancherel yields

    q_a(u_alpha,u_beta)
      = (1/(2 pi)) integral_R W_c(xi) /
          ((xi-i c-alpha)(xi+i c-beta)) d xi.

For `c != 0`, define the ordinary Cauchy transform

    C_c(z) = integral_R W_c(xi)/(xi-z) d xi,  Im(z) != 0.

Partial fractions give

    q_a(u_alpha,u_beta)
      = (C_c(alpha+i c)-C_c(beta-i c)) /
          (2 pi (alpha-beta+2 i c)).

Consequently, pair orthogonality for distinct real roots would require

    C_c(alpha+i c) = overline(C_c(beta+i c))

for every distinct pair.

## Three-root contradiction

Assume there are three distinct real Xi zeros `alpha_1,alpha_2,alpha_3`
and that all three pairings vanish. Write `F_j=C_c(alpha_j+i c)`. The three
pair equations say

    F_1=overline(F_2),  F_1=overline(F_3),
    F_2=overline(F_3).

The first two imply `F_2=F_3`; the third then forces `F_2` real, and all
three values equal. But for every real `x`,

    Im C_c(x+i c)
      = c integral_R W_c(xi)/((xi-x)^2+c^2) d xi != 0.

The integral is strictly positive because `W_c` is nonnegative and not
identically zero. This contradicts reality. Therefore this feature kernel
cannot make even three distinct real root vectors pairwise orthogonal when
`a != 0`; in particular it cannot symmetrize the full simple-real root
family.

## The untilted endpoint and limits

At `a=0`, `K_0(x,y)` is the autocorrelation of `w`, hence translation
invariant. In the gauge variables its convolution spectral measure has a
nonzero absolutely continuous density proportional to `Xi(xi)^2`. The
HP-03.29 source-span classification says pair symmetry in this
translation-invariant positive-kernel class forces the spectral measure to
be supported on the real Xi-zero divisor. The absolutely continuous measure
does not have this support, so `a=0` also fails under the all-real-zero
condition.

This rules out the one-parameter exponential tilt of the theta
autocorrelation. It does not classify general variable kernels, other
feature maps, or non-core forms. No defect, self-adjoint operator, spectral
correspondence, RH proof, or novelty claim is asserted.

## Verification and references

- The convolution/modulation identities and partial fractions were checked
  directly with the HP-03.29 convention `Ff(xi)=integral f(x)exp(i xi x)dx /
  sqrt(2 pi)`. Reversing the Fourier sign changes `c` to `-c` and leaves the
  nonzero-imaginary-part obstruction unchanged. An initial scratch draft
  used the opposite modulation shift; the displayed formulas are corrected.
- Positivity follows from the explicit feature map; smoothness and all
  integrals follow from the theta super-exponential tails.
- The endpoint `a=0` invokes HP-03.29, which imports Hedenmalm's theta
  identities and proves the support obstruction for the formal convolution
  class.
- Primary context: Hedenmalm, arXiv:2606.17494v1, §§3.3–4.2;
  Zetral HP-03.13, HP-03.29, and HP-03.62.1–.2. No numerical or Lean
  computation was needed, and no external human review was performed.
