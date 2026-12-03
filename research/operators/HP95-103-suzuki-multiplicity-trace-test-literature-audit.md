# HP-95.103 — Literature audit of a finite Suzuki-compression multiplicity test

Date: 2026-12-03. Status: source update and independent manual check of the
central trace-defect inequality. The reported ball-arithmetic certificate
was not reproduced. The paper supplies a multiplicity test in Suzuki's
existing Weil-form operator model, not a new Hilbert–Pólya operator or a
resolution of Zetral's quotient-domain defect.

## New version and bibliographic caution

The Hexagon record for Floris Alderliefste's “A finite arithmetic test for
simplicity of the Riemann zeros, after Suzuki” lists version 2 dated 2 Dec
2026. Its change note says the proof is unchanged while it corrects the
direction of Suzuki's compression-eigenvalue convergence, the account of
Alpöge–Furman's finite-window results, and several source attributions; it
also adds a proof that the finite Gram matrices are positive definite. The
PDF cover prints `arXiv:2611.00967v2`, but that identifier currently resolves
on arXiv to an unrelated computer-science paper. Cite this item by its
Hexagon title/version and URL unless the identifier is corrected.

## Independent check of the main trace inequality

Assume RH, as supplied by the external formal result cited in the existing
HP-95.92 landscape note. Let `Gamma` be the set of distinct ordinates,
`m_gamma` their multiplicities, and `C` Suzuki's diagonal self-adjoint
operator on `ell^2(Gamma,m)` with eigenvalue `1/gamma` once per distinct
ordinate. For a finite-dimensional window compression `C_N=P_N C P_N`,
self-adjointness gives

    tr(C_N^(2k)) = ||C_N||_(S_(2k))^(2k)
                 <= ||C||_(S_(2k))^(2k)
                  = 2 sum_(gamma>0) gamma^(-2k).

The inequality is the ideal property for Schatten norms under orthogonal
compression. Hadamard factorization gives the multiplicity-counted Taylor
moment

    S_k = 2 sum_(gamma>0) m_gamma gamma^(-2k).

Therefore

    D_(N,k)=S_k-tr(C_N^(2k))
      >= 2 sum_(gamma>0)(m_gamma-1)gamma^(-2k)
      >= 2 E(T)/T^(2k),

where `E(T)=sum_(0<gamma<=T)(m_gamma-1)`. The strict first inequality
follows because `C` has infinite rank and `C_N` finite rank. Under the
paper's nested dense-window hypothesis, Hilbert–Schmidt convergence gives
trace convergence for each fixed `k`, so `D_(N,k)` tends to the exact
multiplicity-excess moment. Taking `2k`-th roots isolates the largest
reciprocal ordinate repeated in that excess sequence; this yields the
first-multiple-zero criterion stated in its Theorem 1. This checks the
central abstract operator inequality and limit mechanism, not every
compression construction or the finite certificate.

## Relation to Zetral and limitations

HP-95.94/.95 already record scalar spectral measures that encode divisor
multiplicities in Suzuki's model. The new item adds a finite arithmetic
trace-defect criterion that compares multiplicity-counted `xi` moments
against finite compressions seeing distinct ordinates. It is relevant
prior art for the multiplicity part of the operator portfolio, but it does
not advance the Burnol quotient candidate's domain, symmetry, extension, or
spectral-correspondence gates. Its all-heights simplicity criterion is an
equivalence, not a proof of simplicity; the reported certificate only
covers ordinates through `97.632` and was not independently rerun here.
The Hexagon page identifies the text as AI-produced and says no human has
checked it. We make no novelty claim and do not adopt its certificate as a
Zetral result.

## Verification record

- Inspected the Hexagon version history and the v2 PDF's Theorem 1, proof of
  the Schatten trace bound and trace-limit argument.
- Independently rederived the inequality from the Schatten compression
  property and the multiplicity-counted Hadamard moment.
- Checked the printed arXiv identifier against arXiv; it resolves to an
  unrelated paper, so the bibliographic mismatch is recorded explicitly.
- Did not audit Theorem 2, Proposition 8, the interval-arithmetic source,
  certificate data, Alpöge's proof, or novelty against all literature.

Sources:

- Hexagon record and version history:
  <https://hexagonmath.org/2611.00996v1>.
- Version 2 PDF, especially abstract and Theorem 1:
  <https://hexagonmath.org/pdf/2611.00996v2>.
- The identifier printed on the PDF resolves to an unrelated arXiv item:
  <https://arxiv.org/abs/2611.00967>.

Next: return to HP-95.20's actual cross-parity domain defect. Do not rerun
or adapt the external finite certificate unless a concrete mathematical
question about the multiplicity criterion arises.
