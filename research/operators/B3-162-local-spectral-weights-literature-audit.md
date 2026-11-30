# B3-162 — Local spectral weights and the multiplicity gap

Date: 2026-11-29. Status: bounded audit plus later-version correction.
The current alphaXiv PDF corrects the two principal complex-space defects
recorded below. A residual missing-conjugation in the weight-limit proof is
algebraically repairable, and the conditional weight convergence then follows
from the source's stated projection convergence. See B3-204 for the update.
No independent verification of the full paper or new Hilbert–Pólya
construction is claimed.

## Precise question

Does Brian M. Skelly's recent extension of Suzuki's localized Weil operators
provide a genuinely arithmetic route from local eigenvectors to zero
multiplicities, and what remains between its conditional limit theorem and a
Hilbert–Pólya operator with exact spectral correspondence?

## Source and prior art

Brian M. Skelly, *Localized Weil Operators Across the Spectral Edge: Bottom-
Edge Characteristics, Pontryagin Continuation, Spectral Weights, and Schur
Comparison for Suzuki's Differentiation Operators*, alphaXiv-exclusive
preprint, submitted 2026-11-06, document dated November 2026/revised 2026-11-05:
<https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge> (PDF:
<https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge.pdf>).
Inspected §§1.1, 1.4, 4, 5.1–5.5, 9–10, Theorems 1.6–1.7 and Proposition
5.7. This is a preprint, not a peer-reviewed publication; it reports that its
current version incorporates corrections from an independent November 2026
audit. The audit report itself was not located in this pass.

The cited predecessor is M. Suzuki, *Spectral convergence associated with
Weil's quadratic form*, arXiv:2610.32704, whose RH-conditional Hilbert-space
compression framework is the starting point. Zetral previously audited the
related 2026 Suzuki source at statement level in B3-159. The broad principle
that reciprocal reproducing-kernel norms encode multiplicity has earlier
function-field precedent, which Skelly notes in §1.4; no priority claim is
made here.

## Source claims and independent derivation

Skelly's Hypothesis 1.5 is that zeta has only finitely many zeros off the
critical line; RH is the special case with none. Under this hypothesis the
paper embeds each local form space `H(A_a)` into a Pontryagin space
`H_W ~= ell^2(Z,m)` indexed by the full distinct zero set and its analytic
multiplicities. In that global space it defines the diagonal operator `D`
whose spectrum is already the zero set, compresses `D^{-1}` to the local
space, and identifies the compression with the inverse of Suzuki's local
extension. Uniform boundedness and strong convergence of the indefinite
projections, combined with compactness of `D^{-1}`, yield qualitative
convergence of local eigenvalues and Riesz projections. Thus the global
comparison object is zero-indexed; the arithmetic content is in the local
operator and its finite-prime characteristic, not in an independently
constructed zero-free global operator.

For a simple real local eigenvalue `t`, the rank-one Riesz projection has
coefficient `w_t=1/J_a(t,t)`. Testing its quadratic-form identity on a real
even compactly supported function `u` with `hat u(gamma) != 0` gives
`[P_t u,u] = w_t |hat u(t)|^2`. Under the paper's conditional projection
convergence, the limiting zero-coordinate projection contributes
`m_gamma |hat u(gamma)|^2`; since `t -> gamma`, division gives
`w_t -> m_gamma`. This real-axis derivation independently checks the
multiplicity-weight mechanism at the algebraic level, conditional on the
paper's embedding, compactness, and local spectral convergence lemmas. It is
not an independent audit of those lemmas or their imported source results.

This is a meaningful route around the scalar-moment rank obstruction in
B3-160: multiplicity is approached by eigenvector norm weights of the local
operator, not by assigning an eigenspace dimension to a scalar atom. It does
not make those simple local eigenspaces have dimension `m_gamma`; the weight
is a limit as `a -> infinity`, not an exact integer at finite `a`. No
quantitative convergence rate is supplied, so the method does not presently
give a finite-parameter certificate for any multiplicity.

## Independent consistency checks in the initially screened text

The stated complex Pontryagin model uses the conjugate-pair involution on
`Z`. In a Hermitian form, the natural pairing is
`[x,y] = sum_zeta m_zeta x(zeta) overline(y(bar(zeta)))`; then the linear
reflection is `(J y)(zeta)=y(bar(zeta))`, and
`P_zeta x = [x,delta_bar(zeta)]/m_zeta * delta_zeta`. This gives
`[delta_zeta,delta_bar(zeta)] = m_zeta` and makes multiplication by `zeta`
self-adjoint. In the accessible PDF text of §5.1, however, `J` is displayed
as `(Jx)(zeta)=overline{x(bar(zeta))}` while `[x,y]=<x,Jy>`; that displayed
map is antilinear and cannot be a complex-linear fundamental symmetry.
Likewise the displayed §5.3 formula (19) uses `[x,delta_zeta]/[delta_zeta,
delta_zeta]` although it immediately states
`[delta_zeta,delta_bar(zeta)]=m_zeta`; for nonreal zeta the former denominator
is zero in the conjugate-pair model. The §5.3 self-adjointness line also
prints `overline(zeta)=zeta`, which only holds for real zeros. Finally the
proof of Theorem 1.7(ii) states for real-even `u` that
`overline(hat u(w))=hat u(-w)=hat u(w)` for all complex `w`; the valid identity
is `overline(hat u(bar(w)))=hat u(w)`. These look like conjugation/index
typographical errors, and the corrected formulas make the intended
calculation coherent, but the complex/off-line construction cannot be
counted as independently verified from the literal displayed formulas.
Searches for the claimed independent audit/correction note and canonical
alternate text found no accessible source in this pass. Whether these
inconsistencies persist in the author's canonical TeX or have an erratum is
unresolved.

This is not merely a harmless choice of inner-product convention: if the
displayed `J` is read literally, it is antilinear. For a real zero coordinate
`gamma`, `J(i delta_gamma)=-i delta_gamma` while `i J(delta_gamma)=i
delta_gamma`; hence it is not a complex-linear fundamental symmetry. With a
standard complex Hilbert inner product, `<x,Jy>` is then not a Hermitian
sesquilinear form. The corrected linear reflection
`(J_0x)(zeta)=x(bar(zeta))` does have the claimed `K_+` and `K_-` eigenspaces
and yields the conjugate-pair metric above. Thus the literal displayed
Pontryagin-space definition fails, while a one-conjugation correction
repairs this specific issue. This does not falsify results that may be
intended with that correction.

The compression-convergence step itself has a standard qualitative proof.
If `Pi_a` are uniformly bounded, converge strongly to `I`, and `C` is
Hilbert--Schmidt, then `(Pi_a-I)C -> 0` in Hilbert--Schmidt norm by dominated
convergence on an orthonormal basis. The adjoint convergence, using
`Pi_a^*=J Pi_a J` and `C^*=JCJ`, similarly gives `C(Pi_a-I) -> 0`; hence
`Pi_a C Pi_a -> C` in Hilbert--Schmidt norm. This supports qualitative
compact spectral convergence but supplies no explicit modulus in `a`.
Accordingly, the new literature route does not fill PWPB-03.161's finite
parameter rate gap.

The local Pontryagin results above the positivity edge and the Schur
comparison criteria are separate source theorems/criteria. Their hypotheses
do not supply the needed convergence to `-Xi'/Xi`; the paper itself says they
do not prove RH. No independent audit of the local extension theory, the
finite-dimensional interval certificate, or the comparison criteria was
performed here.

## Updated disposition after the current alphaXiv PDF check

The current accessible PDF now displays the corrected linear reflection
`(Jx)(zeta)=x(bar(zeta))` and the nonsingular coordinate projection formula
with denominator `[delta_zeta,delta_bar(zeta)]=m_zeta`. The two major literal
defects above are therefore historical for the earlier source snapshot and
are not objections to the text currently available. Section 5.3 still has a
conjugation typo in the self-adjointness parenthetical, and Theorem 1.7(ii)
still prints a false equality for the Fourier transform at complex
arguments. Replacing those with `conjugate(bar(zeta))=zeta` and
`hat(u)(bar(z))=conjugate(hat(u)(z))` repairs the algebra. B3-204
independently rederives the off-line weight limit using the matching products
`hat(u)(t)hat(u)(bar(t))`; no identification of those products with squares
at nonreal points is needed.

The weight limit remains conditional on Hypothesis 1.5 and the source's
embedding, compactness, and Riesz-projection convergence theorems. The global
comparison space is still indexed by all zeros and multiplicities, and the
limit is qualitative rather than effective. This does not furnish a
zero-free global arithmetic operator or exact multiplicity eigenspaces at
finite scale. The next useful question is whether local arithmetic data can
yield an effective, zero-free finite-parameter certificate; keep the actual
dyadic-spline rate question parked unless new structure appears.

## Evidence classification

- **Source theorem (not Zetral-reproved):** local Pontryagin extensions and,
  under finitely many off-line zeros, local-to-global spectral convergence.
  The current accessible PDF has corrected the two principal complex-space
  formulas flagged in the initial audit.
- **Conditional source theorem (algebraic mechanism independently checked
  on the real axis):** local weights tend to analytic zero multiplicities.
- **Conjecture/criterion:** the paper's convergence hypotheses in its Schur
  comparison imply RH; the needed convergence is not established there.
- **Residual display issue:** conjugations remain misstated in one §5.3
  justification and in Theorem 1.7(ii); corrected identities and the
  algebraically consistent weight-limit argument are in B3-204.
- **Not established:** exact multiplicity eigenspaces, an unconditional
  global arithmetic operator, a finite-a error bound, RH, novelty, or human
  review.
