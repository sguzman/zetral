# HP-03.62.132 — Density of a single orbit core is a two-generator synthesis problem

Date: 2026-12-01. Status: exact topological criterion and scope audit; the
criterion is not proved for `T_theta` and no operator is constructed.

## Question

For a compact test `phi`, when is the translation-invariant core generated
by `pi(phi)` dense in `Q=T_theta/S`? In particular, does
`widehat(phi)(a)!=0` at every real Xi zero suffice?

## Exact criterion

Let `E=T_theta`, `S=closure_E span{tau_t w:t in R}`, `Q=E/S`, and

    M_phi = span{tau_t phi:t in R} subset E.

Then

    closure_Q(pi(M_phi))=Q

if and only if

    closure_E(S+M_phi)=E.

By Hahn–Banach, this is equivalent to the nonexistence of a nonzero
continuous linear functional `Lambda in E'` satisfying

    Lambda(tau_t w)=0 and Lambda(tau_t phi)=0 for every real t.

Indeed, any such functional annihilates the closed span and proves it proper;
conversely a proper closed span has a nonzero continuous annihilator. This
criterion is independent of a choice of Hilbert space and is the exact
density gate for the algebraic one-seed domain used in HP-03.62.131.

## What Fourier zero separation proves

For annihilators that are restrictions of tempered distributions, zero
separation is sufficient. Let `T in S'(R)` and let `Lambda` be its
restriction to `E` through the continuous inclusion `E -> S(R)`. The
identities on translates imply the Fourier-side multiplier relations

    Xi T = 0,       widehat(phi) T = 0

with the fixed convention-dependent reflection factors cancelling in the
common-zero test. The first relation confines the distributional support to
the real Xi divisor. If `widehat(phi)` is nonzero at every real Xi zero,
then it is locally invertible near every support point, and the second
relation forces `T=0`. Thus there is no nonzero tempered annihilator.

This does not establish density in `E`: the continuous dual `E'` contains
functionals that are not restrictions of any tempered distribution. For
example, integration against the positive function
`Psi(x)=exp(exp(|x|))` is continuous by the estimate in HP-03.62.34, since
`log(Psi)=o(exp(2|x|))`, but defines a non-tempered distribution. The exact
criterion quantifies over all of `E'`, while the Fourier multiplier
argument above only handles its tempered subspace. No non-tempered
annihilator is constructed either. A common real zero is a genuine
obstruction to density: Fourier evaluation there is a nonzero continuous
functional annihilating both translate families. Thus no common real zeros
is necessary for density, and it eliminates tempered annihilators,
but remains insufficient evidence for full density in the present topology.

## Attempt to falsify and next gate

- The tempting inference from zero separation to density silently assumes a
  spectral-synthesis theorem for the full dual `E'`; HP-03.62.124 and
  HP-03.62.39 record that no such transfer has been established for this
  weighted topology.
- If the one-seed orbit is dense, HP-03.62.131 gives a dense proper-domain
  route only conditionally on a closable, densely ranged, injective
  intertwiner; the density criterion does not construct that map.
- Next characterize the non-tempered annihilator equations in the strong
  dual of `T_theta`, or prove a division/synthesis theorem that forces every
  such annihilator to be zero when the two transforms have no common real
  zero. A counterexample would close the single-orbit route negatively.

## Literature scope check (2026-12-02)

Pilipović–Prangoski–Vindas develop convolution for quasianalytic
Gelfand–Shilov ultradistributions; their Theorem 5.8 characterizes when a
convolution of two elements of their specified dual classes exists, and
they state that Fourier hyperfunctions occur as a special weight-sequence
case. This is a possible source of convolution machinery, but no topological
identification of their test/dual pair with `T_theta/T_theta'` is established
here. In particular, their derivative-sequence constraints are not part of
the definition of `T_theta`, which contains nonzero compactly supported
smooth tests.

Langenbruch's Fourier-hyperfunction kernel expansion result assumes a
surjective convolution operator on that Fourier-hyperfunction space. Neither
that space identification nor surjectivity of the relevant two-generator
convolution map has been proved for the current density problem. These
references therefore do not close the non-tempered annihilator gap.

Sources: Pilipović, Prangoski, and Vindas, *On quasianalytic classes of
Gelfand-Shilov type. Parametrix and convolution* (2015), arXiv:1507.08331,
§§1, 5, Theorem 5.8; Langenbruch, *Generalized Fourier expansion in kernels
of convolution operators on Fourier hyperfunctions* (2007), DOI
10.1524/anly.2007.27.2-3.227. Primary-source pages were checked; no
topological transfer was claimed.

The criterion is an application of quotient topology and Hahn–Banach; the
tempered subcase is a distributional multiplier argument. The non-tempered
functional example uses HP-03.62.34/.58. No numerical
computation, RH proof, novelty claim, or full spectral-synthesis result is
made. Independent review and Lean formalization remain open.
