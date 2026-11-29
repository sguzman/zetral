# Prime-resolvent and operator-source check

Accessed 2026-11-29. This is a targeted literature record for PWPB-03.158--159,
not a claim of a comprehensive survey.

## Explicit-formula route

- A. P. Guinand, “A Summation Formula in the Theory of Prime Numbers,”
  *Proceedings of the London Mathematical Society* s2-50 (1948), 107–119,
  [DOI: 10.1112/plms/s2-50.2.107](https://doi.org/10.1112/plms/s2-50.2.107).
- E. Bombieri, “Remarks on Weil's quadratic functional in the theory of prime
  numbers, I,” *Rend. Lincei Mat. Appl.* 11 (2000), 183–233,
  [full text](https://www.bdim.eu/item?id=RLIN_2000_9_11_3_183_0), especially
  §V for the explicit-formula normalization.
- T. Redmond and C. Ryavec, “A Prime Power Equation,” arXiv:2209.10522v1
  (2022), [abstract and manuscript](https://arxiv.org/abs/2209.10522). The
  preprint builds a transform with a zeta factor that vanishes at the
  nontrivial zeros, then applies Guinand's formula to obtain prime-power
  equations. Its own introduction says the resulting infinite system has
  not been shown to identify the prime powers uniquely; the paper does not
  give the inverse-ordinate Taylor moments studied in B3-158.

## Canonical-system route

- M. Suzuki, “The Local Weil Explicit Formula and Related Structures,”
  arXiv:2611.33001v1 (submitted 2026-11-24),
  [HTML source](https://arxiv.org/html/2611.33001v1). Inspected §§1, 2.1,
  4.3, 7.1–7.2, 8.1–8.2. The source gives a prime-defined local Weil form,
  local simple extension spectra and weights, a kernel-recovered canonical
  Hamiltonian, and under RH the global Weyl function
  `i xi'(1/2-iz)/xi(1/2-iz)` with scalar spectral measure
  `sum m_gamma delta_gamma`. The checked claims and their limitations are
  recorded in B3-159. This is a source statement-level reading, not an
  independent proof audit.
- M. Suzuki, “Spectral convergence associated with Weil's quadratic form,”
  arXiv:2610.32704, is cited by the 2026 v1 paper for the local-to-global
  spectral convergence. Its proofs remain imported in this bounded audit.

## Matrix-valued spectral measures

- F. Gesztesy and E. Tsekanovskii, “On Matrix-Valued Herglotz Functions,”
  arXiv:funct-an/9712004 (1997; current arXiv record),
  [manuscript](https://arxiv.org/abs/funct-an/9712004). The paper sets out
  the matrix Nevanlinna--Riesz--Herglotz representation and its applications
  to self-adjoint systems and realization theory. Zetral derives the
  particular atom identity `B^*P_lambda B` directly from the spectral
  theorem in B3-160; no priority claim is made for this standard identity.

No later version of the 2026 Suzuki paper was found in this check. No new
operator construction or novelty claim is recorded.

## Local spectral weights and multiplicities

- B. M. Skelly, *Localized Weil Operators Across the Spectral Edge:
  Bottom-Edge Characteristics, Pontryagin Continuation, Spectral Weights,
  and Schur Comparison for Suzuki's Differentiation Operators*,
  alphaXiv-exclusive preprint, submitted 2026-11-06, document dated November
  2026/revised 2026-11-05,
  [paper](https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge).
  Theorem 1.6 extends the local compression/spectral convergence framework
  under the hypothesis of finitely many off-critical-line zeros; Theorem 1.7
  claims that local simple-eigenvalue norm weights converge to the analytic
  zero multiplicities. The global comparison Pontryagin space is explicitly
  built on the zero set and multiplicities. Zetral independently rederived
  the real-axis rank-one weight-limit calculation, but did not verify the
  full Pontryagin construction or imported local spectral theory. Apparent
  conjugation/index errors in the accessible text are catalogued in
  `research/operators/B3-162-local-spectral-weights-literature-audit.md`;
  they may be typographical and are not treated as a disproof of the intended
  result. No peer-review status or independent audit report was verified.

## Literature refresh — 2026-11-29

- The public repository [`trmdy/zeta-simple-zeros-673137`](https://github.com/trmdy/zeta-simple-zeros-673137)
  currently advertises a `67.331274%` candidate, while its linked paper source
  still displays an August 2026 title/date and a `67.3200117%` candidate. The
  repository describes the later assembly as not yet end-to-end formalized in
  Lean and pending expert review. This is an evolving research-draft claim,
  not independently verified here. It concerns proportions of simple zeros;
  no Hilbert--Pólya operator construction is claimed, so it does not change
  the active operator route.
- Refreshed the FLINT zero-counting documentation while adding the
  a-posteriori count in B3-164. The pinned python-flint 0.9.0 `zeta_nzeros`
  interface exposes the count API; the current FLINT algorithm documentation
  says its zeta zero indexing/counting uses Turing's method. Zetral has
  reproduced the low-height count but has not audited FLINT's implementation
  or Turing's proof. See the versioned dependency and exact run record in
  B3-164.
