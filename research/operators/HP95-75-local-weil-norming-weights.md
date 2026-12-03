# HP-95.75 — Local Weil norming weights recover the zero divisor measure

Date: 2026-12-03. Status: source-audited theorem application plus an
elementary vague-convergence corollary. This does not construct higher
eigenspace multiplicity.

## Question

Can the positive local arithmetic Weil form recover analytic zero
multiplicities without using zero locations as input to its finite-interval
spectral problems? Separate three notions: eigenvalue multiplicity of one
self-adjoint operator, the weight of an atom in its spectral measure, and
the multiplicity in the limiting zeta zero divisor.

## Literature result and proof audit

Suzuki, arXiv:2611.33001v1 (24 Nov 2026), Proposition 2.3, assumes RH and
uses the local operators associated with the arithmetic forms
`Q_W^a`. Write the distinct positive zero ordinates as
`0 < gamma_1 < gamma_2 < ...`, with analytic multiplicities `m_gamma_n`,
and the positive phase-`pi` local eigenvalues as
`0 < gamma_(a,1) < gamma_(a,2) < ...`. The local characteristic zeros and
eigenspaces are simple. The earlier local convergence theorem gives

    gamma_(a,n) >= gamma_n,  gamma_(a,n) -> gamma_n,

and Proposition 2.3 proves

    J_a(gamma_(a,n), gamma_(a,n)) -> 1/m_gamma_n.

Thus the local spectral measure

    mu_a = sum_(n>=1) J_a(gamma_(a,n),gamma_(a,n))^(-1)
                 (delta_(gamma_(a,n)) + delta_(-gamma_(a,n)))

has weights tending to the zero multiplicities, although every local and
global eigenspace in this scalar model is one-dimensional. The local form
uses only the archimedean term and finitely many prime powers for each fixed
`a`; zero data enter the proof of the limit, not the definition of the
finite-interval problem.

The key argument in Proposition 2.3 was checked line by line. Isometric
embeddings into the global Weil completion transport the local inverse
operators, extended by zero on orthogonal complements. Suzuki's cited
Hilbert–Schmidt convergence theorem implies norm convergence. Since
`1/gamma_n` is an isolated simple eigenvalue of the limiting inverse, the
Riesz projections `P_(a,n)` converge in operator norm to `P_n`. For a fixed
compactly supported test `f` with `fhat(gamma_n) != 0`, the local spectral
identity gives

    ||P_(a,n) f||^2 = |fhat(gamma_(a,n))|^2 /
                      J_a(gamma_(a,n),gamma_(a,n)),

while the global Weil norm gives `||P_n f||^2 =
 m_gamma_n |fhat(gamma_n)|^2`. Projection convergence and continuity of
`fhat` yield the asserted reciprocal-weight limit. The proof depends on the
prior Hilbert–Schmidt convergence result in Suzuki, arXiv:2610.32704, and on
RH; this is a scoped source audit, not an independent proof of those inputs.

## Corollary: vague convergence on compact windows

For every continuous compactly supported `phi : R -> C`,

    integral phi d(mu_a) ->
      sum_(gamma in Gamma) m_gamma phi(gamma)  as a -> infinity.

Proof: choose `R` with `supp(phi) subset [-R,R]`, and choose `N` such that
`gamma_N > R`. Since `gamma_(a,n) >= gamma_n`, every local term with
`n >= N` vanishes against `phi`, for every `a`. Only the finitely many
indices `n < N` remain. For each, eigenvalue convergence and reciprocal
diagonal-kernel convergence give convergence of the two signed terms.
This proves vague convergence without a uniform-in-`n` weight estimate or
an unproved interchange of an infinite sum and limit.

## Conditional quantitative reduction

The qualitative proof indicates exactly what an effective multiplicity
certificate would need. Let `C` be the global compact inverse and `C_a`
the local inverse compressed to the global Weil space and extended by zero.
For `lambda_n=1/gamma_n`, set

    delta_n = dist(lambda_n, sigma(C) minus {lambda_n}) > 0,
    r_n = delta_n/2,
    epsilon_a = ||C_a-C||.

If `epsilon_a < r_n`, the resolvent identity on the circle
`|z-lambda_n|=r_n` and the Riesz formula give

    ||P_(a,n)-P_n|| <= epsilon_a/(r_n-epsilon_a).

Indeed both resolvent norms on the contour are at most `1/r_n`, and the
resolvent difference is at most
`epsilon_a/(r_n*(r_n-epsilon_a))`; multiplying by the contour length over
`2*pi` gives the displayed bound. Norm perturbation also preserves the
rank-one spectral cluster inside this contour.

Fix compactly supported `f` with `c=|fhat(gamma_n)|>0`, and put
`L_f=integral |x f(x)| dx`, `B_f=||f||_1`, `H_f=||f||_(H_W)`, and
`eta_a=|gamma_(a,n)-gamma_n|`. If `L_f eta_a <= c/2`, then
`|fhat(gamma_(a,n))| >= c/2`. Since the Fourier transform is
`L_f`-Lipschitz on the real axis, the projection identities give the
explicit conditional estimate

    |1/J_a(gamma_(a,n),gamma_(a,n)) - m_gamma_n|
      <= (8 H_f^2/c^2) * epsilon_a/(r_n-epsilon_a)
         + (8 m_gamma_n B_f L_f/c^2) * eta_a.

This is a reduction, not an effective certificate: the present sources give
qualitative convergence of `epsilon_a` and `eta_a`, but not computable
finite-`a` upper bounds for them, and `delta_n`, `c`, and `m_gamma_n` are not
available as finite arithmetic inputs. Supplying those bounds without
zero-data input remains the next mathematical and computational gate.

The result is stronger than pointwise convergence of individual norming
constants for any fixed compactly supported spectral observable, but it is
an immediate consequence of Suzuki's propositions and the eigenvalue lower
bound; no novelty is claimed.

## Interpretation and falsification checks

- Reweighting a scalar sample coordinate by `m_gamma` cannot raise the
  dimension of its eigenspace: `ell^2(Gamma,m)` still has one coordinate at
  each distinct `gamma`, and multiplication by `gamma` has a one-dimensional
  eigenspace there. This agrees with Suzuki's explicit statement that the
  global operator is simple.
- The local canonical weights `1/J_a` do recover `m_gamma` in the limit.
  This is a genuine arithmetic spectral-measure / norming-constant
  correspondence, not geometric spectral multiplicity. A cyclic spectral
  measure's atom mass depends on the chosen vector/normalization and is not
  by itself eigenspace dimension.
- HP-95.94 gives the complementary exact global statement: for any Weil
  vector `[f]`, its spectral atom is `m_gamma |f_hat(gamma)|^2`; a Baire
  argument proves a cyclic test vector with all these factors nonzero
  exists. Thus multiplicities are already represented in the global scalar
  spectral measure, although not as higher-dimensional eigenspaces.
- The result does not supply independent derivative-jet channels,
  multiplicity-dimensional eigenspaces, a uniform convergence rate, or a
  finite-`a` exact multiplicity certificate. It does not prove RH; its
  application here is conditional on the externally certified RH theorem
  recorded in HP-95.73.
- The `m_gamma` limit was not falsified by multiple zeros: if a zero has
  order `m`, the local eigenvalue remains simple while its reciprocal
  kernel diagonal tends to `m`. This is mathematically consistent and
  resolves the apparent conflict between the local simple spectra and the
  multiplicity-weighted Weil formula.

## Research consequence / next question

The arithmetic spectral-measure route already recovers the full divisor as
a vague limit, and HP-95.94 identifies an exact global cyclic spectral
measure with those same multiplicity weights. Decide whether geometric
eigenspace dimension is required or whether this standard spectral-measure
encoding satisfies the HP criterion. The independent Burnol quotient
symmetry defect remains a distinct possible operator model. Keep effective
finite-arithmetic norming-weight bounds as a secondary follow-up.

## Verification and sources

- Direct source inspection: Suzuki, *The Local Weil Explicit Formula and
  Related Structures*, arXiv:2611.33001v1, Theorem 1.1, Proposition 2.2,
  Proposition 2.3, especially the proof of (2.7), and §7.1.
- Prior input: Suzuki, *Spectral convergence associated with Weil's
  quadratic form*, arXiv:2610.32704v1, Theorems 1.1 and 3.3, for monotone
  eigenvalue convergence and Hilbert–Schmidt inverse compression.
- No numerical computation or Lean formalization was needed or run. The
  vague-convergence corollary is manually derived here. No independent
  human review or exhaustive literature-priority search was performed.

## Backlog record

- **Hypothesis:** local arithmetic norming constants `1/J_a` have an
  effective convergence rate on each fixed spectral window.
- **Prerequisites:** the explicit finite-prime formula for `Q_W^a`, a
  computable lower bound for the relevant local form, residual estimates
  for the local resolvent, and a spectral gap enclosing the selected
  limiting ordinates.
- **Expected information gain:** a rate would turn the qualitative
  multiplicity recovery into a finite, certifiable arithmetic procedure;
  failure to bound the required gap/error would identify the missing
  obstruction. It would not make multiplicity an eigenspace dimension.
- **Design / falsification:** derive a Riesz-projection estimate from
  `||C_a-C||` divided by a certified contour gap, then bound the projection
  matrix element for one compactly supported test with nonzero Fourier
  value. Try to obtain the operator norm error from explicit prime-tail and
  support-truncation estimates; test the derivation on a finite atomic
  model with a repeated limiting atom.
- **Dependencies:** HP-95.74; Suzuki arXiv:2610.32704v1 Theorem 3.3 and
  arXiv:2611.33001v1 Proposition 2.3; exact local Weil arithmetic form.
- **Acceptance:** a fully explicit bound in terms of arithmetic quantities
  available at finite `a`, a verified contour separation, and a resulting
  interval for each limiting weight that isolates the integer `m_gamma`;
  or a rigorous obstruction showing why the available data cannot provide
  such a bound.
- **Verification:** independently derive the resolvent-to-Riesz-projection
  inequality, audit every constant and tail, and use outward-rounded
  arithmetic for any numerical interval. Never infer a rate from qualitative
  convergence or identify a canonical weight with eigenspace dimension.
