# HP-03.11 — A closable form from the full real-zero divisor

Date: 2026-11-29. Status: conditional, zero-dependent construction of a
closable positive form satisfying the pair identity on the source eigenvector
span. It is not a faithful, zero-independent Hilbert–Pólya realization.

## Question

Can the finite atomic symmetrizers of HP-03.9 be extended to all real zeros
with multiplicities so that the resulting metric form is densely defined and
closable on derivative data, and does its closure contain Hedenmalm's source
eigenfunctions?

## The all-real-zero sampling map

Let

    w(x)=Theta_00(i exp(2x)),  p=phi',  D=-i d/dx,
    Gamma_R={gamma in R: Xi(gamma)=0},

and let `m_gamma` be the analytic multiplicity of the zero `gamma`. The
theta estimates in Hedenmalm's Theorem 3.3.3 and Remark 3.3.4 imply that `w`
and its derivatives decay faster than every exponential at both ends. For a
real zero `gamma`, put

    v_gamma(x)=w(x) exp(i gamma x),
    h_gamma(x)=i integral_(-infinity)^x v_gamma(y) dy.

Since `integral_R v_gamma=Xi(gamma)=0`, both tails of `h_gamma` decay; in
particular `h_gamma` is in `H^1(R)` and `D h_gamma=v_gamma`. For compactly
supported smooth `g`, integration by parts gives

    <Dg,h_gamma>_2 = <g,v_gamma>_2.

Use the Riemann–von Mangoldt bound, counting multiplicity,
`sum_{gamma in Gamma_R, |gamma|<=T} m_gamma = O(T log(T+2))`. For
`f=Dg`, `g in C_c^infinity(R)`, define

    R_0 f = (sqrt(m_gamma) <g,v_gamma>_2)_{gamma in Gamma_R}.

This is well-defined: `g w` is smooth with compact support, so its Fourier
transform decays rapidly; the zero-count bound makes the displayed sequence
square summable. Also `D(C_c^infinity)` is dense in `L^2`: an orthogonal
vector would have distributional derivative zero and hence be an `L^2`
constant, necessarily zero.

## Closability

The map `R_0:D(C_c^infinity)->ell^2(Gamma_R)` is closable. Indeed, for every
finite-support sequence `c`, set

    H_c=sum_gamma sqrt(m_gamma) c_gamma h_gamma in L^2.

Then for `f=Dg`,

    <R_0 f,c>_ell2 = <f,H_c>_L2.

Thus every finite-support `c` lies in the domain of `R_0^*`. Such sequences
are dense in `ell^2(Gamma_R)`, so `Dom(R_0^*)` is dense and `R_0` is
closable. Consequently

    q_0(f,k)=<R_0 f,R_0 k>_ell2

is a densely defined closable positive form on derivative data. Its closure
`q_bar(f,k)=<R_bar f,R_bar k>` is a closed nonnegative form and therefore
has an associated nonnegative self-adjoint operator on `L^2(R)` by the
closed-form representation theorem. This operator represents the *metric
form*; it is not the desired zeta-zero operator.

In source coordinates, for compact tests,

    q_0(Dg,Dh)=sum_gamma m_gamma <g,v_gamma>
                                      conjugate(<h,v_gamma>).

Its kernel is the positive distributional symmetrizer

    w(x)w(y) kappa(x-y),
    kappa(r)=sum_gamma m_gamma exp(i gamma r),

where the sum is interpreted as a tempered distribution. The support
condition makes `kappa*w=0`; this is exactly the zero-dependent
factorization-through-`D` mechanism of HP-03.9. The form is positive only
semidefinite on actual derivative data: the construction does not prove that
`ker(R_bar)={0}`.

## Source eigenfunctions lie in the closed form domain

For a zero `alpha`, write

    H_alpha(x)=integral_(-infinity)^x exp(i alpha y)w(y)dy,
    u_alpha(x)=exp(-i alpha x)H_alpha(x),
    g_alpha(x)=u_alpha(x)/w(x).

The source endpoint estimates give `u_alpha` rapid decay at both ends. The
theta asymptotics give `g_alpha in H^1(R)`: at `+infinity`, use the zero
identity to write

    g_alpha(x)=-integral_0^infinity exp(i alpha r)
                         exp(-(phi(x+r)-phi(x))) dr,

and at `-infinity` use its lower-tail version. Since `|Im alpha|<1/2`,
eventual convexity and `|phi'(x)|` growing like `exp(2|x|)` bound `g_alpha`
by `O(1/|phi'(x)|)`. Differentiating the tail representation and using
`phi'(x+s)=O(phi'(x) exp(2s))` gives the same integrable decay for
`g_alpha'`. More explicitly, with `P=|phi'(x)|` on either tail, the
theta asymptotics give a lower bound `phi(x+r)-phi(x)>=P r` on the right
and its reflected analogue on the left, while
`|phi'(x+r)-phi'(x)|<=C P r exp(2r)` on the right. Since
`|exp(i alpha r)|<=exp(|Im alpha|r)`, differentiation bounds the right-tail
derivative by

    C P integral_0^infinity r exp(-(P-|Im alpha|-2)r) dr = O(P^-1).

The reflected estimate is the same on the left. Since `P` grows like
`exp(2|x|)`, both `g_alpha` and `g_alpha'` are square integrable. Thus smooth
compact cutoffs `g_{alpha,R}` converge to `g_alpha` in `H^1`.

Moreover, `w g_{alpha,R}` converges to `u_alpha` in the Schwartz topology.
Fourier sampling at `Gamma_R`, together with the zero-count bound, then
shows `R_0(Dg_{alpha,R})` converges in `ell^2` to the sample vector of
`g_alpha`. Hence `Dg_alpha` belongs to `Dom(R_bar)`.

The direct sampling calculation of HP-03.10 gives

    <g_alpha,v_gamma>=0 unless gamma=-alpha,
    <g_alpha,v_(-alpha)>=i Xi'(alpha) when alpha is real.

Therefore `R_bar(Dg_alpha)=0` for every nonreal zero. For a real zero it
has just one possible nonzero coordinate, of magnitude
`sqrt(m_(-alpha)) |Xi'(alpha)|`. Distinct real-zero source eigenfunctions
are orthogonal under the closed form, but the form annihilates an
off-critical-line eigenfunction and any source eigenfunction at a multiple
real zero.

The restricted pair identity also follows. The source equation gives
`D(A+alpha)g_alpha=0`, hence
`D A g_alpha=-alpha Dg_alpha`. On this finite source span, the closed data
form has nonzero cross terms only when both parameters are the same real
zero. In that case `alpha=beta=bar(beta)`; in every other case both sides
vanish. Thus

    q_bar(D A g_alpha,Dg_beta)
      = q_bar(Dg_alpha,D A g_beta)

for all source zero eigenfunctions and, by sesquilinearity, their finite
linear combinations. This is exactly the pair identity after the gauge map
`U L u=Dg`, `U L D u=D A g`. The identity holds in the quotient data space
defined by the form, which can identify nonzero data with zero; it is not a
faithful Hilbert metric on the original function data.

## Falsification, limitations, and prior art

- This construction is not independent of zero data: both the support
  `Gamma_R` and multiplicities `m_gamma` are inserted explicitly. If RH
  fails, the off-line source eigenfunctions receive zero data norm.
- Even under RH, a multiple zero gives `Xi'(alpha)=0`; no claim of simplicity
  is used. Faithfulness on the source span would require RH and simplicity.
- The form closure is a closed positive form on derivative data, but no
  injectivity, source-independent core, completeness, or spectrum of its
  associated metric operator is established. In particular, the closed form
  does not by itself prove the differential pair has a self-adjoint
  realization on its full domain.
- Hedenmalm, arXiv:2606.17494v1 §§3.3–4.2, already proposes a
  zero-generated span and a related sesquilinear structure. Zetral B3-09 and
  B5-07 already identify the RH-conditional zero-divisor/Clark measure and a
  multiplication model. This note extends the current finite-kernel
  calculation to a closable form and checks source-domain inclusion; it
  makes no novelty claim and supplies no independent HP operator.

The adjoint-density closability argument and cutoff convergence were derived
directly. The Riemann–von Mangoldt bound, Hedenmalm's endpoint estimates,
Fourier Schwartz decay, and the closed-form representation theorem are
imported. No numerical computation, Lean formalization, or independent human
review was performed.

## References

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1 (2026), <https://arxiv.org/abs/2606.17494>.
- E. C. Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd ed.,
  Chapter 9 (Riemann–von Mangoldt zero-counting formula).
- Zetral, `research/operators/HP03-9-positive-symmetrizer-kernel-classification.md`.
- Zetral, `research/operators/HP03-10-zero-sampling-form-on-eigenfunctions.md`.
- Zetral, `research/operators/B3-09-nevanlinna-kernel-and-zero-measure.md`.
- Zetral, `research/operators/B5-07-clark-model-for-normalized-limit.md`.
