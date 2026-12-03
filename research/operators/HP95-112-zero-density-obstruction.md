# HP-95.112 — Finite-type zero-density obstruction

Date: 2026-12-03. Status: neither the zero divisor nor even the underlying
zero set of the HP-95.110 characteristic can equal the completed zeta zero
set under a fixed nonconstant affine spectral identification. The
finite-type versus distinct-zero-density obstruction is known (Littlewood;
Suzuki 2023, Lemma 2.1); this note applies it to the present characteristic.

## Statement

Fix a generic support scale from HP-95.104 and write
`L=log(1/a)`. HP-95.110 gives

    Delta_a(z)=(1-i z) ehat_-(z)-(1+i z) ehat_+(z),

where `e_+,e_-` are source vectors supported in `[-L,L]` and belong to
`L2([-L,L])`. Consequently

    |ehat_±(z)| <= ||e_±||_1 exp(L |Im z|),
    |Delta_a(z)| <= C(1+|z|) exp(L |Im z|).

HP-95.110 establishes `Delta_a` is not identically zero. Jensen's formula
therefore gives, for its zero divisor counted with analytic multiplicity,

    n_Delta(R) = O_a(R).

Indeed, remove a possible zero of order `q` at zero, writing
`Delta_a(z)=z^q G(z)` with `G(0) != 0`. On `|z|=2R`,
`log |G(z)| <= 2LR + O(log R)`. Jensen on radii `R` and `2R` bounds the
number of zeros of `G` in `|z|<=R` by
`(2LR+O(log R))/log 2`. Restoring the fixed zero at zero does not change
the asymptotic bound.

The Riemann–von Mangoldt formula counts `T log T` nontrivial zeros up to
height `T` with multiplicity. More strongly, Littlewood's theorem gives
that the *distinct* zeros of xi in the disk of radius `T` are not `O(T)`;
Suzuki states this explicitly in Lemma 2.1 of “Aspects of the screw
function corresponding to the Riemann zeta-function” (2023), citing
Titchmarsh, §9.12. Therefore even the set of zeros of `Delta_a` cannot be
the set of zeros of xi under a fixed nonconstant affine map: any such map
preserves linear upper growth for `Delta_a`, contradicting Littlewood's
superlinear distinct-zero count. This also rules out matching Burnol's
full zero-evaluator system by that direct scalar characteristic.

## Scope and logical limits

- This is an unconditional obstruction to equality of zero sets under a
  fixed nonconstant affine spectral map. It uses compact source support and
  Littlewood's theorem, not RH or a numerical zero list.
- The same argument rules out a broader class of proposed characteristics.
  If a fixed `d x d` matrix `M(z)` has entire entries satisfying
  `|M_jk(z)| <= C(1+|z|)^m exp(tau |Im z|)` for common finite `C,m,tau`,
  then its nonzero determinant satisfies
  `|det M(z)| <= d! C^d (1+|z|)^(dm) exp(d tau |Im z|)`. Jensen again gives
  only `O(R)` zeros. Thus no non-identically-zero fixed-size determinant in
  this finite-type matrix class can have the xi zero set. This applies, for
  example, when a finite-channel boundary determinant is built from a fixed
  finite collection of compact-support Fourier transforms and polynomial
  factors; the extra operator hypotheses must be checked in each use.
- It does not exclude encoding through a non-linear map, an infinite-order
  or non-finite-type characteristic, a regularized determinant, or another
  operator realization. Such constructions need their own precise
  correspondence theorem.
- The simple eigenspaces of the parity extension do not by themselves
  identify analytic zero multiplicities of `Delta_a`; this argument counts
  those analytic multiplicities directly.
- Manual proof; no Lean formalization or independent human review. The
  growth comparison is a direct application of Jensen's formula and
  Littlewood's distinct-zero theorem, not a novelty claim.

## Literature and verification

- The distinct-zero obstruction is already stated in Suzuki, “Aspects of
  the screw function corresponding to the Riemann zeta-function,” *J.
  London Math. Soc.* 108 (2023), Lemma 2.1, citing Littlewood as presented
  in Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd ed., §9.12:
  <https://doi.org/10.1112/jlms.12785>.
- A current literature check found Knausgård, “More than 83.9% of the zeros
  of the Riemann zeta function are distinct and more than 67.35% are simple
  and on the critical line,” arXiv:2610.08965 (2026). It reports
  `liminf N_d(T)/N(T) >= 0.83900...`; the paper says its Lean development
  uses three axioms recording finite search outputs, which the kernel does
  not itself verify. This quantitative refinement is not needed here:
  <https://arxiv.org/abs/2610.08965>.
- The multiplicity count is the Riemann–von Mangoldt formula; see
  Titchmarsh, 2nd ed., §4.17, also summarized in NIST DLMF §25.10:
  <https://dlmf.nist.gov/25.10>.
- Source support and the characteristic formula are from
  `research/operators/HP95-110-scalar-extension-characteristic.md`;
  the nonvanishing claim is proved there from the exact real-axis
  eigenvalue criterion.
- The Jensen estimate is written out above to avoid invoking a sharper
  Cartwright-class theorem.

## Consequence for the operator program

Keep HP-95.110's `Delta_a` as the characteristic of its compact-resolvent
extension, but close the direct zero-set identification branch as
impossible. The next Hilbert–Pólya gate is independent: determine whether
the quotient operator in HP-95.19–.20 can be made symmetric and can retain
the evaluator vectors in a self-adjoint domain, or continue seeking an
operator whose spectral divisor has the required `T log T` growth.
