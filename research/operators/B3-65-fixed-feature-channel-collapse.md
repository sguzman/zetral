# B3-65 — Fixed finite analytic features collapse in the canonical limit

Date: 2026-11-28. Status: conditional consequence of Suzuki's RH-conditional
kernel limit; extends the single-point jet test in B3-16 to arbitrary fixed
finite collections of analytic evaluation features. This is not a general
no-go for arithmetic matrix operators.

## Question

Can finitely many fixed evaluation or derivative features of Suzuki's
prime-defined scalar local Weil spaces supply independent channels in the
growing-window limit?

## Statement and derivation

Assume RH and use Suzuki's notation

    m_a = J_a(0,0),
    A_infinity(z) = product_(gamma>0 distinct) (1-z^2/gamma^2).

Theorem 8.2 of Suzuki's arXiv:2611.33001v1 gives

    J_a(w,z)/m_a -> conjugate(A_infinity(w)) A_infinity(z)

locally uniformly on `C^2`. Cauchy's integral formula on slightly larger
compact sets implies locally uniform convergence of every fixed mixed
derivative in `w` and `z`.

Take any fixed finite family `L_1,...,L_d` of continuous analytic feature
functionals, each a finite linear combination of point evaluations and
derivatives of fixed finite orders at fixed complex points. Let `G_a` be the
Gram matrix of their RKHS representers, normalized by `m_a`. Equivalently,
its entries are obtained by applying the corresponding conjugate-linear
functional in `w` and linear functional in `z` to `J_a(w,z)/m_a`. The
derivative convergence gives

    (G_a)_(ij) -> conjugate(L_i A_infinity) (L_j A_infinity),

up to the inner-product convention for writing Gram entries. Thus `G_a`
converges to an outer product and has limiting rank at most one. Since the
matrices are fixed finite size and positive semidefinite, all eigenvalues
after the first tend to zero. If a feature annihilates `A_infinity`, the
limit can have rank zero.

At a zero ordinate, `A_infinity` has a simple zero because the product uses
each distinct ordinate once; derivatives can make the limiting feature
vector nonzero there, but all fixed features still share the same one
limiting direction. This is consistent with analytic multiplicity entering
Suzuki's scalar spectral measure as the mass `m_gamma`, rather than as local
geometric eigenspace dimension.

## Falsification and escape routes

- The result is stronger than testing derivatives at one point: it covers
  finitely many fixed points, mixed derivative orders, and fixed linear
  combinations. It rules out these as independent channels under the common
  normalization `J_a/m_a`.
- The theorem gives no rate for the vanishing secondary eigenvalues. A
  window-dependent Gram–Schmidt residual, rescaled by its own vanishing norm,
  could in principle expose subleading directions. This is a mathematical
  escape route, not a demonstrated arithmetic construction; its stability,
  prime-side definition, and compatibility with operator domains are open.
- Features whose sample points escape every compact set, whose derivative
  order grows with `a`, or whose coefficients diverge with `a` are outside
  the fixed-feature hypothesis.
- A genuinely matrix-valued local Weil form is not required to factor through
  these scalar RKHS feature maps and is not ruled out.
- No multiple zero is asserted. No numerical experiment or Lean proof was
  needed; all use of the RH premise and kernel limit is source-conditional.

## Prior art and verification

The imported result is Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1 (24 Nov 2026), Theorem 8.2. Its proof uses the
prior spectral-convergence paper cited there, locally uniform convergence
and Montel's theorem. The extension from that kernel limit to arbitrary
fixed finite evaluation/derivative Gram matrices is checked here directly
by Cauchy's estimates and finite-dimensional matrix convergence. This is
manual verification, not an independent audit of Suzuki's full source proof.
No novelty claim is made; B3-16 already covers the one-point derivative-jet
special case. More broadly, B3-38's spectral-projection argument for any
bounded finite-channel observation of a scalar multiplicity-one model already
subsumes the rank-at-most-one conclusion. B3-65 is a source-specific
verification of how Suzuki's normalized kernel realizes that collapse for
fixed analytic evaluation features; it is not a stronger general obstruction.
