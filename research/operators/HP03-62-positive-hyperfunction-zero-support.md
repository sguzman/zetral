# HP-03.62.118 — Positive Fourier-hyperfunction null features have Xi-supported spectrum

Date: 2026-12-02. Status: conditional classification in a restricted positive
feature class. This is a transfer of a published Bochner–Schwartz theorem,
not a Hilbert–Pólya operator construction, RH result, or novelty claim.

## Question

Can the Fourier-hyperfunction route left open in HP-03.62.117 do more than
produce an unspecified positive measure? For a positive-definite
Fourier-hyperfunction feature annihilated by theta convolution, is its
spectral measure supported on the real zero divisor of `Xi`?

## Statement and proof

Let `F` be the real Fourier-hyperfunction test space used by Chung–Chung–Kim,
and let `F'` be its strong dual. Use the Fourier convention
`widehat f(xi)=(2*pi)^(-1/2) integral f(x) exp(-i*x*xi) dx`, with the
corresponding extension by duality. Let

    w(x)=Theta_00(i exp(2x)),
    widehat w(xi)=Xi(xi)/sqrt(2*pi).

The theta-series estimates give `w in F`: on each closed strip
`|Im z|<=delta<pi/4`, `w(z)` is bounded by
`C_delta exp(-c_delta exp(2|Re z|)+C_delta|Re z|)`. Cauchy's estimate on a
slightly wider strip then gives, for some `h,k,C>0`,

    |w^(n)(x)| <= C h^n n! exp(-k|x|),  n>=0.

Suppose `u in F'` is positive definite in the sense of the cited
Fourier-hyperfunction Bochner–Schwartz theorem. In the convention-independent
form of its conclusion, `u` is the Fourier transform of a positive
infra-exponentially tempered measure `mu`; therefore `widehat u` is a
positive measure up to reflection and a positive normalization factor. Since
`Xi` is even, reflection does not change its real zero set. If theta
convolution is defined in `F'` and `w*u=0`, Fourier transformation yields

    0 = widehat(w*u) = sqrt(2*pi) widehat w · widehat u
      = Xi · widehat u

as a distribution. The product is well-defined: `Xi` on the real axis
decays exponentially up to polynomial factors, while `widehat u` has
infra-exponential growth. For every compact set disjoint from
`Z_R(Xi)={xi in R: Xi(xi)=0}`, division by the smooth nonvanishing `Xi`
shows that `widehat u` vanishes there. Hence

    supp(widehat u) subset Z_R(Xi).

Since `Xi` is a nonzero entire function, `Z_R(Xi)` is discrete with no finite
accumulation point. Thus `widehat u` and its reflected measure `mu` are
positive atomic measures on that set, possibly zero, and their weights must
satisfy the infra-exponential integrability required by `F'`.

## Hypotheses that matter

- Positivity is essential for the cited theorem to produce a positive
  measure; an arbitrary element of `T_theta'` is not covered.
- The functional must lie in `F'`, and theta convolution must be defined
  there with the Fourier product identity above. This does not follow for
  every functional in the larger `T_theta'`.
- The conclusion concerns only real zeros of `Xi`. It neither proves that
  all nontrivial zeta zeros lie on the critical line nor supplies missing
  off-line spectral points.
- The result does not establish completeness of root classes in any Hilbert
  norm, a dense operator domain, self-adjointness, faithfulness, or an exact
  operator-spectrum correspondence. Choosing `mu` from the Xi divisor is
  divisor-dependent and cannot itself define the required operator.

## Falsification and disposition

For a positive atomic measure `mu=sum_j c_j delta_(beta_j)`, `c_j>0`, the
feature is a positive combination of real exponentials. Theta convolution
multiplies each atom by `Xi(beta_j)`; any positive mass off the real Xi
divisor survives, so it cannot be in the nullspace. This checks the support
claim against the simplest off-divisor candidate. Signed cancellation is
not covered because it violates positive definiteness.

This sharpens HP-03.62.117: generalized Bochner–Schwartz does give exact
divisor support for the restricted positive-definite Fourier-hyperfunction
nullspace, even though it does not transfer to all of `T_theta'`. The open
operator task is now to derive this positivity and topology from a
zero-independent dense operator domain, then prove completeness and
self-adjointness without defining the domain from the Xi roots.

## Sources and verification status

- S.-Y. Chung and D. Kim, “Distributions with Exponential Growth and
  Boehner-Schwartz Theorem for Fourier Hyperfunctions,” *Publ. RIMS Kyoto
  Univ.* 31 (1995), 829–845, Theorem 3.3 and §§1–2,
  [DOI 10.2977/prims/1195163720](https://doi.org/10.2977/prims/1195163720).
- J. Chung, S.-Y. Chung and D. Kim, “Positive Definite Hyperfunctions,”
  *Nagoya Math. J.* 140 (1995), 139–149, Theorems 2.1 and 2.10,
  [DOI 10.1017/S0027763000005456](https://doi.org/10.1017/S0027763000005456).
- H. Hedenmalm, “Spectral interpretation of Riemann zeta zeros,”
  arXiv:2606.17494v1, Eqs. (1.2.2)–(1.2.3), for the theta kernel and Xi
  transform identity.

The cited theorem statements and definitions were checked against the
publisher-hosted article PDF. The theta strip estimate and support argument
are written out above as a manual derivation; no Lean proof, independent
implementation, or external human review is claimed.
