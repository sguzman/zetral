# B3-86 — Audit of the numerical Suzuki Weil-form operator paper

Date: 2026-11-28. Campaign XCVII, PWPB-03.98. Bounded literature audit;
no numerical reproduction, independent source-paper proof audit, or novelty
claim.

## Question and source

What does Kim et al., *A Numerical Realization of Suzuki's Weil-Quadratic-
Form Operator* (arXiv:2607.24830v3, 2026-09-28), rigorously establish about
the spectral correspondence needed for Hilbert–Pólya, and does its
Paley–Wiener density discussion obstruct Suzuki's conjectural limit?

Primary sources checked: [Kim et al., arXiv:2607.24830v3](https://arxiv.org/html/2607.24830)
and [Suzuki, arXiv:2606.09096v4](https://arxiv.org/html/2606.09096).
The audit distinguishes assertions made in those papers from independently
verified Zetral results.

## Evidence classification

1. **Operator model (imported theorem).** The numerical paper discretizes
   Suzuki's localized Weil quadratic form on `H_0^1(-a,a)` with uniform
   `P_1` finite elements and solves `Qv=lambda Mv`. It does not rederive
   Suzuki's functional-analytic construction; it explicitly says the whole
   numerical study presumes that construction.

2. **Finite-element eigenvalues (numerical evidence).** For a closed,
   semibounded form and nested conforming Galerkin subspaces, the Ritz
   minimum is an upper bound on the true infimum and decreases under nested
   refinement. Thus an exactly evaluated negative trial value would certify
   failure of positivity. A positive Ritz value does not certify positivity
   of the full form. The reported positive values and the refinement ratio
   `rho≈1` versus `rho≈4` are diagnostics, not rigorous lower enclosures:
   no certified remainder bound for the extrapolation is supplied. The
   paper itself records unresolved values below numerical resolution and
   identifies an `h^2` artifact caught by refinement.

3. **Asymptotic spectral law (mixed derivation and numerics).** The paper
   describes the small-aperture derivation as symbol/WKB-level and says a
   theorem needs pseudodifferential remainder bounds and Mellin-tail
   estimates. Thirty-digit arithmetic and agreement of finite-element
   values do not supply these missing analytic errors. Its reproducibility
   section specifies mesh sizes, arithmetic precision, truncations and
   controls, but this audit found no linked code or raw-data archive in the
   article itself.

4. **Weil-criterion statement (conditional/classical).** The paper's
   bounded-residual calculation assumes every zero lies on the critical
   line; the authors explicitly identify that as RH. The converse is the
   hard direction of Weil's criterion and is not proved. Injecting
   hypothetical off-line zeros into a finite numerical sum is a diagnostic,
   not evidence that a known zero is off-line or that RH follows.

5. **Hilbert–Pólya correspondence (not established here).** The paper
   explicitly says the eigenvalues of its localized operator are not the
   nontrivial zero ordinates; its account puts zero information in the
   explicit-formula error of the prime symbol. This may be an informative
   Weil-form operator model, but it is not itself the sought exact
   eigenvalue correspondence. Suzuki's Corollary 1.6 is a separate
   conditional limit statement: proving its normalized characteristic
   functions converge locally uniformly to the stated Xi quotient would
   imply RH; the paper labels the formula conjectural/heuristic.

## Audit of the Paley–Wiener density comparison

The numerical paper notes that for each fixed aperture `a`, `W(a,theta;z)`
is built from Fourier transforms of functions supported in `[-a,a]`, hence
has exponential type controlled by `a`, and contrasts its fixed-`a` zero
density with the `T log T` zero count of Xi. This is a valid warning about
what a fixed-aperture function can encode at arbitrarily high height. It is
not by itself an obstruction to Suzuki's stated limit:

    a -> infinity, uniformly on each fixed compact subset of Im z > 0.

The type bound grows with `a`, while compact-local convergence gives no
uniform control on a height range `|z|<=T(a)` that also grows with `a`.
Therefore one cannot compare the fixed-`a`, `T->infinity` zero density with
the limit's zero density by exchanging these limits. In general, locally
uniform limits of finite-type entire functions can have greater growth and
zero density: the finite canonical-product truncations of an entire
function converge locally uniformly while each truncation is a polynomial.
This general example does not assert that Suzuki's particular `W` sequence
converges; it shows only that the stated density contrast is not a no-go.
To obtain a genuine obstruction one needs quantitative approximation on
growing compact sets, a uniform-in-`a` zero-count bound, or other structure
from the Fredholm equations. The original paper itself presents this as a
measure of difficulty, not as a contradiction.

## Disposition and next question

The audit finds no new unconditional spectral theorem or verified
Hilbert–Pólya operator. The useful methodological conclusion is sharper:
finite-element positivity data can discover negative witnesses but do not
certify nonnegativity without lower error bounds; and fixed-aperture
Paley–Wiener density does not refute a limit whose aperture tends to
infinity on fixed compacts. These points are consistent with the paper's
own stated limitations. No computation was reproduced and no claim about
RH status is made.

Next investigate the actual gap in Suzuki Corollary 1.6: whether its
finite-aperture characteristic functions admit any normalization and
quantitative local-uniform convergence mechanism compatible with the
zero-independent prime-side definition. Keep the necessary spectral
correspondence explicit; do not infer it from numerical eigenvalues.
