# HP-95.59 — Suzuki's exact Weil–de Branges unitary

Date: 2026-12-02. Status: recent-literature audit; prior art, no new
operator theorem.

## Finding

The exact bridge asked about after HP-95.58 is already explicit in Suzuki,
*Spectral convergence associated with Weil's quadratic form*, arXiv
2610.32704v1 (2026-10-23), §2.3, equations (2.8)–(2.13). The derivation
below cross-checks the normalizations and how it relates to Lagarias's
earlier de Branges model.

Assume RH. Let `Gamma` be the distinct real zeros of
`A(z)=xi_S(1/2-iz)`, with multiplicity `m_gamma`; Suzuki uses
`xi_S(s)=s(s-1) pi^(-s/2) Gamma(s/2) zeta(s)`. The arithmetic Weil
completion `H_W` has unitary sampling map

    S:H_W -> ell^2(Gamma,m),
    S[u]=(uhat(gamma)),
    ||u||^2 = sum_gamma m_gamma |uhat(gamma)|^2.

Set `E_S(z)=A(z)+i A'(z)=xi_S(1/2-iz)+xi_S'(1/2-iz)`,
`Theta=E_S^#/E_S`, and `K=H^2(C+) \ominus Theta H^2(C+)`. Suzuki gives
the orthonormal basis

    F_gamma(z)=i sqrt(m_gamma/pi) A(z)/(E_S(z)(z-gamma))

of `K`, and the unitary

    U:H_W -> K,
    Uu=sum_gamma sqrt(m_gamma) uhat(gamma) F_gamma,
    T_E:K -> H(E_S),  T_E F=E_S F.

The product `V=T_E U` is a unitary from the global Weil completion onto
`H(E_S)`. The same source explicitly proves the operator identity

    V D_(pi/2) V^(-1) = M_(pi/2)

including the self-adjoint domains; `M_(pi/2)` is a self-adjoint extension
of multiplication by `z`, with spectrum the distinct ordinates `Gamma`.
Multiplicity is encoded in the sampling weights and basis normalization;
each spectral eigenspace is one-dimensional. Suzuki also transports the
local inverse-compression identity through this model.

Thus the proper-space spectral correspondence and arithmetic compression
are not missing from this conditional route: they are in the cited paper.
The construction assumes RH to obtain the global positive Weil Hilbert
space/de Branges structure, so it does not prove RH. Its finite-interval
arithmetic operators and their RH-conditional convergence are also already
covered in that paper. This is prior art, not a Zetral discovery.

## Cross-check with Lagarias

Lagarias, *Hilbert Spaces of Entire Functions and Dirichlet L-Functions*,
uses `xi_L=xi_S/2`, so its generator is `E_L=E_S/2`. In the strict case
(RH plus simple zeros), its Theorem 1 and §3 give the complete eigenbasis
and norm formula

    ||f||_(H(E_L))^2
      = pi sum_gamma |f(gamma)|^2 / |xi_L'(1/2-i gamma)|^2.

For simple zeros, the sample of `V u` is
`(V u)(gamma)=xi_S'(1/2-i gamma) uhat(gamma)/sqrt(pi)`; therefore
`(V u)/2` has samples `xi_L' uhat/sqrt(pi)`. Substitution in Lagarias's
formula gives exactly `sum |uhat(gamma)|^2`, matching Suzuki's unitary
after the constant normalization is accounted for. Lagarias's formula is
only used for this simple-zero normalization check; Suzuki's basis handles
multiplicities without assuming simplicity.

## What remains open for Zetral

This audit closes a literature/normalization question, not an RH gate. It
does not construct the global positive Weil form without RH, prove its
positivity, or independently verify the source paper. The separate HP-95
fixed-window source-core and Burnol-quotient boundary/symmetry questions
remain open; the conditional global unitary does not settle them. The next
work should resume the weighted source-core question from HP-95.14/.15,
keeping the RH-conditional Suzuki space distinct from the unconditional
critical-line multiplier domain.

## Verification record

- Directly inspected Suzuki arXiv HTML v1, §2.3, equations (2.8)–(2.13),
  including its explicit warning that the vector representative need not
  have compact support and is not the Fourier transform of the original
  test function.
- Directly inspected Lagarias's source PDF, Theorem 1 and §3. The factor
  two between the two completed `xi` normalizations is included above.
- Rechecked `sqrt(pi)`, `m_gamma`, the sign in `A+iA'`, and the operator
  domain transport from the displayed basis formulas.
- This is a source-level cross-check, not an independent proof, Lean result,
  numerical computation, novelty claim or RH proof.

## Sources

- M. Suzuki, *Spectral convergence associated with Weil's quadratic form*,
  arXiv:2610.32704v1, §2.3, equations (2.8)–(2.13):
  <https://arxiv.org/html/2610.32704>.
- J. C. Lagarias, *Hilbert Spaces of Entire Functions and Dirichlet
  L-Functions*, Theorem 1 and §3:
  <https://websites.umich.edu/lagarias/doc/debranges-houches.pdf>.
- Repository's related zero-defined Cauchy-model transport:
  `research/operators/B3-10-arithmetic-compression-transport.md`.
