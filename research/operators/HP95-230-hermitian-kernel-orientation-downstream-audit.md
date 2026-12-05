# HP-95.230 — Downstream audit of Burnol's Hermitian kernel orientation

Date: 2026-12-05. Status: direct kernel uses audited in the repository with
one additional correction in HP-95.100. This is a formula audit, not an
independent human or machine proof of every dependent theorem.

## Question and convention

Which downstream claims confuse Burnol's analytic two-variable kernel with
the Hermitian Gram kernel? Burnol's analytic kernel satisfies

    K_E(z_1,z_2) =
      [E(z_1)E(z_2)-E(1-z_1)E(1-z_2)]/(z_1+z_2-1),

and, as a function of `z_2`, represents evaluation at `conjugate(z_1)`.
Thus the linear-first Riesz vector for evaluation at `rho` has transform
`K_E(conjugate(rho),s)`, and its pairing with the evaluator at `sigma` is
`K_E(conjugate(rho),sigma)`. The diagonal norm is
`K_E(conjugate(rho),rho)`, not generally `K_E(rho,rho)`.

## Disposition table

| Artifact | Use | Audit result |
|---|---|---|
| HP-95.24 | Full evaluator Gram decomposition | Corrected to `K_Ea(conjugate(rho),sigma)`; this is the base convention. |
| HP-95.26 | Substitution into residue/Fredholm Gram identity | Uses the corrected Hermitian entry; no off-diagonal value is claimed evaluated. |
| HP-95.27, .39 | Rank-two cross-minor condition | Corrected entries have conjugated row parameter. The positive-row critical-line formula and the separately indexed analytic-kernel formula are distinguished. |
| HP-95.28 | Small-window analytic-kernel determinant | Applies the Hermitian condition to conjugate row evaluators, so the resulting analytic entries are `K_Ea(rho_i,sigma_j)`; phase signs are corrected. |
| HP-95.97, .98 | Zero-density and xi-quotient reductions | Use conjugated Hermitian rows; the analytic section variable in .97 is reparameterized by conjugation. The cofinite zero-set bookkeeping in .98 uses `S` and `S union conjugate(S)`. |
| HP-95.100 | Kernel sections and nonvanishing structure-function values | **Corrected here.** Kernel sections remain analytic; its prior norm calculation used `K_Ea(sigma,sigma)` incorrectly. The corrected proof uses `K_Ea(conjugate(sigma),sigma)>0` and minimality to infer `E_a(sigma), E_a(1-sigma) != 0`. |
| HP-95.144, .152 | Kernel value and center derivative at `c=1/2` | Generic formula includes conjugation; the first parameter is real `c`, so the displayed center formulas are unchanged. |
| HP-95.164, .165 | Center-mode determinant and scale analyticity | First kernel parameter is the real center `c`; no missing conjugation occurs. |
| HP-95.193, .194 | Evaluator norm bound and dependent moment estimate | Their original diagonal and exponents are withdrawn. HP-95.233 replaces them with the derivative-limit norm bound and corrected separated-family estimate; the frame route remains insufficient. The cited negative-moment result retains its original scope. |
| HP-95.229 | Finite evaluator combinations in the generator domain | Uses the corrected kernel section `K_Ea(conjugate(rho),s)` and corrected coefficient conditions. |
| HP-95.96 | Suzuki kernel norm checksum | Separate upper-half-plane de Branges kernel with the standard modulus diagonal; it does not use Burnol's two-variable kernel convention. |

The repository search for direct Burnol kernel spellings found these uses.
HP-95.186's projected-evaluator Gram identity is derived directly from
orthogonal projection and does not insert the analytic kernel. HP-95.187
audits Burnol's bilinear-to-Hermitian evaluator conversion without the
problematic diagonal. Neither required a formula change in this pass.

## HP-95.100 correction

For a critical-line zero `sigma`, real symmetry gives
`E_a(1-sigma)=conjugate(E_a(sigma))`. If `E_a(sigma)=0`, both structure
function values vanish. The analytic kernel section `K_Ea(1-sigma,.)`
then vanishes identically, so the Hermitian Riesz evaluator at `sigma` is
zero. Burnol's minimality theorem rules that out. Therefore both values are
nonzero, and for distinct `sigma_j` each rational sum `R_+` and `R_-` in
HP-95.100 has a nonzero residue at at least one distinct pole for every
nonzero coefficient vector. Its rational-function nonvanishing argument
survives with the corrected reason.

## Verification limits and next gate

The convention was checked against Burnol's reproducing statement and the
explicit kernel formula; each direct use was classified by whether it is a
Hermitian Gram entry or an analytic section/value. HP-95.100 was rederived
at the exact point where the old diagonal entered. HP-95.233 subsequently
rederived the critical-line norm and moment consequence. The original
HP-95.193/.194 calculations remain withdrawn. The corrected
HP-95.229 domain criterion and the actual endpoint-tail affine problem are
separate from this audit. No Lean proof, independent human review, operator
spectral correspondence, or RH conclusion is claimed.

Primary references:

- J.-F. Burnol, “On the Sonine spaces associated by de Branges to the
  Fourier transform,” §§1 and 5,
  <https://arxiv.org/abs/math/0208121>.
- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” Proposition 2.2 and Theorem 3.2,
  <https://arxiv.org/abs/math/0203120>.
