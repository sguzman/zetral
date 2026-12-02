# HP-03.62.179 — Audit of the explicit local Weil Hamiltonian

Date: 2026-12-02. Status: literature cross-check and exact normalization
translation; no new canonical-system theorem or novelty claim.

## Question

Does the November 2026 local Weil paper give an explicit canonical Hamiltonian
for the same local RKHS used in Zetral, and what does its spectral limit
actually encode when zeros may have multiplicity?

## Primary-source result

Suzuki, *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1 (25 Nov 2026), works on every interval `0<a<R` where the
closed local Weil form `Q_W^a` is strictly positive. It builds a nested chain
of Fourier-image RKHSs `B_a` with reproducing kernel `J_a(w,z)`. The local
operator `i d/dx` has self-adjoint extensions with compact resolvent, and the
local Weil distribution has the exact expansion

    W(u) = sum_(lambda in Gamma_(a,theta)) uhat(lambda)/J_a(lambda,lambda).

In a common canonical-system gauge, write

    alpha_a = J_a(i,0),
    beta_a  = J_a(i,i)/J_a(i,0).

Then the source's Theorem 6.2 gives the diagonal Hamiltonian

    H(a) = diag(gamma(a)^(-1), gamma(a)),
    gamma(a) = alpha_a'/beta_a
             = J_a(i,0) * (d/da J_a(i,0)) / J_a(i,i),

for almost every `a`. The coefficient and its reciprocal are locally bounded
away from `a=0`, integrable up to `0` on each interval of strict positivity,
and `det H=1` almost everywhere. The formula is meaningful only where the
specified kernels and derivative exist; it is not a pointwise formula at
every scale.

The source states strict local positivity for all `a>0` under RH. Without
RH, Yoshida's local positivity theorem supplies a nontrivial small interval,
so the construction gives a finite canonical-system segment but not a
half-line system. The paper also states that under RH its phase-`pi` local
eigenvalues tend to the distinct zero ordinates and the corresponding
reciprocal kernel weights tend to the analytic multiplicities.

## Exact comparison with Zetral

The spaces and kernel notation agree with the local Weil construction
already audited in `B3-10` and `HP-03.15`: the norm is the closed local Weil
form, Fourier transform identifies its completion with `B_a`, and
`J_a(z,z)` is the squared norm of evaluation at `z`. Thus this is not a
different candidate Hilbert space. The kernel identity is new external
information for Zetral's record; the normalization cross-check is

    alpha_a'/beta_a
      = J_a(i,0) * (d/da J_a(i,0)) / J_a(i,i),

which matches the paper's Theorem 1.2 formula exactly. Its canonical-system
sign convention gives

    A_a' = -z gamma(a)^(-1) B_a,
    B_a' =  z gamma(a) A_a,

consistent with its displayed `J d/da = -z diag(gamma,gamma^(-1))` system.

For the spectral limit, the local eigenvalue set counts a distinct ordinate
once. Multiplicity is carried by the limiting weight: if `m_gamma` is the
analytic multiplicity, then `J_a(gamma_a,gamma_a) -> 1/m_gamma`, so the
coefficient in the local explicit formula tends to
`m_gamma * uhat(gamma)`. This agrees with the `L^2(Gamma,m)` measure in
`B3-09`/`B3-10`. It does not turn the local or global scalar self-adjoint
operator into an operator with eigenspace dimension `m_gamma`; geometric
multiplicity remains one in that scalar model. The multiplicity-fiber model
and its missing arithmetic identification are separately documented in
`B3-12`.

## Relation to the Hilbert–Pólya objective

This is a substantive operator framework: local arithmetic data determine a
positive canonical Hamiltonian on each interval where `Q_W^a>0`, and under
RH the paper obtains a compatible half-line system whose local spectra and
norming weights recover the zeta divisor. The result is not an RH proof:
extending the construction over every `a>0` uses positivity equivalent to
RH. Nor does the explicit kernel formula make `gamma(a)` an elementary
prime-power expression; it still depends on the inverse local Weil operator
through `J_a`. The theorem supplies a canonical-system coefficient and
local spectral expansion, while the exact global arithmetic compression,
global operator domain, and multiplicity-fiber correspondence remain
separate questions.

The classical Lagarias candidate is also not a new route. For
`A(z)=xi(1/2-iz)`, `B(z)=i xi'(1/2-iz)=-A'(z)`, and
`E=A-iB=A+iA'`, Lagarias proves that `E` is de Branges exactly under RH.
If `A` has a zero of order `m` at a real `gamma`, `B` has order `m-1` and
`E` has a real zero of order `m-1`. Removing these real common factors
preserves the de Branges space up to the canonical isometry. Thus simplicity
is needed for the strict *unfactored* structure function. After successively
removing the real common factors, the strict representative has a simple
`A`-zero at each distinct ordinate, so its standard eigenvector is
`A_0(z)/(z-gamma)`. Under the isometry back to the original space, this is
proportional to `A(z)/(z-gamma)`, which still vanishes to order `m-1` at a
multiple zero as required by the original real-zero structure function.
Thus simplicity is not needed for a set-level scalar spectrum. The scalar
model still does not preserve analytic multiplicity as geometric
multiplicity. This is prior art and an audit clarification, not a new
construction.

## Evidence and limits

- Directly checked arXiv:2611.33001v1, abstract, §§1–2, Theorems 1.1–1.3,
  Proposition 5.5, and Theorem 6.2. Source:
  <https://arxiv.org/abs/2611.33001v1>.
- Checked the exact Lagarias formulas and general non-strict extension
  statement in *Hilbert Spaces of Entire Functions and Dirichlet L-Functions*,
  Theorem 1 and §§2–3:
  <https://websites.umich.edu/lagarias/doc/debranges-houches.pdf>.
- This is a source-level cross-audit, not an independent proof of the
  preprint's theorems, a Lean replay of the formal RH proof, or a numerical
  calculation. No claim of novelty, RH proof, or new self-adjoint operator
  is made.

## Next question

Independently audit the kernel differentiation and multiplicity-weight
limit against Zetral's exact local Fourier evaluation kernels, then derive
whether the half-line Hamiltonian's spectral measure and domains identify
with the global Weil operator of `B3-10` beyond the shared scalar spectrum.
Acceptance requires an explicit unitary or an explicit obstruction, including
operator domains and multiplicity fibers; matching characteristic zeros is
not enough.
