# HP-95.09 — The Sonin-trace GNS measure is not the zeta zero measure

Date: 2026-12-02. Status: rigorous measure-class obstruction, conditional
only on the HP-95.08 estimate's cited PSWF derivative-energy theorem.

## Question

Can the positive Mellin-dual measure of the archimedean Sonin-compressed
scaling trace itself be identified with the Riemann-zeta zero-counting
measure?

## Measure classes

HP-95.08 gives `h(x)=epsilon(exp(x))` in `L^1(R)`. Therefore its Fourier
transform is a continuous function vanishing at infinity. In the
Connes–Consani Mellin convention, the GNS measure has density, up to the
fixed positive Fourier normalization,

    w_S(t) = 2 theta'(t) + Fourier[h](t).

The first term is smooth. From

    2 theta'(t) = -log(pi) + Re(psi(1/4 + i*t/2)),

and the digamma asymptotic `psi(z)=log(z)+O(1/|z|)` in a fixed sector,

    2 theta'(t) = log(|t|/(2*pi)) + o(1),   |t| -> infinity.

The correction `Fourier[h](t)` tends to zero by the Riemann–Lebesgue lemma.
Thus `w_S` is continuous and is nonzero (indeed grows logarithmically) for
sufficiently large `|t|`. Positivity of the trace makes this density
nonnegative as a measure density; the nonzero tail also proves the GNS
measure is not the zero measure.

Using the externally certified RH theorem recorded in
`research/discovery/2026-11-30-alpoge-lean-rh-status-and-research-route.md`,
the nontrivial zero divisor on the critical line gives the nonzero locally
finite pure-point measure

    D_zeta = sum_gamma multiplicity(gamma) * delta_gamma.

It is nonzero by the classical Riemann–von Mangoldt zero-counting formula.
Every countable pure-point measure is singular with respect to Lebesgue
measure, whereas the HP-95.08 GNS measure is nonzero and absolutely
continuous. Hence these two measures cannot be equal. Without RH, off-line
zeros do not even lie on the real Mellin dual, so literal equality is not a
well-posed real spectral-measure identification.

This falsifies one specific hoped-for bridge: the GNS measure of this
particular positive trace is not itself the zeta zero-counting measure. It
does not rule out a different operator, a different cyclic vector, an
intertwining through a transform or determinant, or a relation between
zeros and some feature other than this measure. Nor does it undermine the
external Lean proof of RH recorded in the repository.

## Research consequence

Stop pursuing direct equality `mu_S = D_zeta`. Retain HP-95.08 as a useful
regularity theorem, and redirect the operator campaign to the independent
domain question from HP-95.04: whether `Dom(A) intersect S_lambda` is dense
in the fixed Sonin Hilbert space. If density fails, that natural-generator
candidate cannot be a densely defined symmetric operator there; if it holds,
only then examine closures/extensions and their spectral measures. The
HP-95.01 finite-model eigenvector gate remains a separate option and still
requires its approximation estimate.

## Verification limits

- The singularity-class argument is elementary once HP-95.08 and the
  nonzero zero-counting theorem are assumed.
- The GNS density formula and Mellin normalization are from HP-95.06 and
  Connes–Consani, Theorem 4.7 / Appendix B. The digamma asymptotic follows
  from NIST DLMF §5.11.
- The externally certified Lean proof of RH is a separate development; this
  note neither imports nor independently verifies it.
- The Lean FRO / Mathlib Initiative's public certification is at
  https://leanprover-community.github.io/blog/posts/riemann-hypothesis/.
- No Lean formalization or numerical computation was performed. This is a
  scoped obstruction to one direct spectral identification, not a no-go for
  all Hilbert–Pólya constructions.

## Sources

- Connes–Consani, *Weil positivity and Trace formula, the archimedean place*,
  arXiv:2006.13771, Theorem 4.7 and Appendix B:
  https://arxiv.org/abs/2006.13771
- NIST Digital Library of Mathematical Functions, §5.11, digamma asymptotic:
  https://dlmf.nist.gov/5.11
- Riemann–von Mangoldt zero-counting law; see, e.g., Chandrasekharan,
  *Lectures on the Riemann Zeta-Function*, Chapter 9:
  https://www.math.utoledo.edu/~codenth/Spring_13/3200/NT-books/Lectures_on_the_Riemann_Zeta_Function-Chandrasekharan.pdf
- HP-95.08 derivation: `research/operators/HP95-08-sonin-correction-log-integrability.md`.
