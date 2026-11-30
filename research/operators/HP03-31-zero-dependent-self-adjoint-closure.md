# HP-03.31 — Conditional self-adjoint closure of the divisor sampling model

Date: 2026-11-30. Status: conditional operator correspondence under RH and
simple zeros. The metric is explicitly divisor-dependent and is not a proof
of either assumption.

## Question

Does the closable real-zero sampling form from HP-03.11 produce a complete
self-adjoint realization of Hedenmalm's differential pair on the finite
source-root span, when every zero is simple and real? This checks the actual
operator closure rather than only the associated metric operator on all
derivative data.

## Root vectors in the sampling form

Assume RH and simplicity. Let `Gamma={gamma in R: Xi(gamma)=0}`. HP-03.11
constructs a closable sampling operator `R_bar` on derivative data, with
values indexed by `Gamma`. In the theta gauge, its source-eigenvector
calculation is

    R_bar(D g_alpha) = i Xi'(alpha) e_(-alpha),

where `g_alpha=u_alpha/w`, and `e_gamma` is the standard coordinate vector
in `ell^2(Gamma)`. Simplicity gives `Xi'(alpha) != 0`; RH ensures every
source root is represented by a real coordinate. The map `alpha -> -alpha`
permutes `Gamma` because `Xi` is even. Therefore the finite source-root span
maps bijectively onto `c_00(Gamma)`. In particular, the sampling form is
positive definite on that span, even though it is only semidefinite on the
larger space of all derivative data.

The coordinate value can be checked directly from HP-03.26's Fourier
formula. With `Ff(xi)=(2 pi)^(-1/2) integral exp(i xi x) f(x) dx`,

    <g_alpha,w exp(i gamma .)> = integral_R u_alpha(x) exp(-i gamma x) dx
      = sqrt(2 pi) F u_alpha(-gamma)
      = i Xi(-gamma)/(-gamma-alpha),

where the last quotient is interpreted by continuity. At any real zero
`gamma`, evenness gives `Xi(-gamma)=0`; the sample vanishes unless
`gamma=-alpha`, and at that coordinate the removable limit is
`i Xi'(alpha)`. This independently checks the matching index, Fourier sign,
and nonzero sample used in the completion argument.

Transport this form to the pair data `L u_alpha` by the gauge identity
`U L u_alpha = D g_alpha` used in HP-03.11. Then

    q_2(Lu_alpha,Lu_beta)
       = delta_(alpha,beta) |Xi'(alpha)|^2.

The source pair operator satisfies
`A(Lu_alpha)=L D u_alpha=-alpha L u_alpha`. Under the isometry from the
completion of this finite span to `ell^2(Gamma)` that sends

    L u_alpha -> i Xi'(alpha) e_(-alpha),

`A` becomes the diagonal operator

    (M f)(gamma)=gamma f(gamma),
    Dom(M)={f in ell^2(Gamma): sum_gamma gamma^2 |f(gamma)|^2 < infinity}.

This multiplication operator is self-adjoint. Since the zero set is
discrete and has no finite accumulation, its spectrum is exactly `Gamma`,
with each eigenvalue simple. The finite root span is a core: it maps onto
`c_00(Gamma)`, which is a core for `M`. Thus, conditional on RH and
simplicity, this *zero-dependent metric completion* has a rigorous
self-adjoint closure, complete eigenvectors, and no extra spectrum.

## Conditional status and limitations

- RH and simplicity are hypotheses here. If an off-line zero exists, the
  real-zero sampling map annihilates its source eigenvector. If a zero is
  multiple, HP-03.14 shows the sampling form has rank one on its analytic
  root chain and is not faithful there.
- The metric uses the real zero set, its indexing, and the derivatives
  `Xi'(alpha)`. It is circular as an RH construction and does not define a
  zero-independent operator.
- The self-adjoint operator above is the closure of the pair action on the
  Hilbert completion of the finite source span. It is distinct from the
  nonnegative operator associated with the closed sampling form on the full
  derivative-data `L^2` space in HP-03.11.
- This refines HP-03.11's source-span pair-identity result by identifying the
  conditional completion and exact spectral closure. It does not extend the
  pair to a zero-independent maximal differential domain or prove RH.
- No novelty claim is made. The construction overlaps Hedenmalm's
  zero-generated pair and Zetral's divisor/Clark models; it is an operator
  closure audit of that existing conditional model.

## Verification

The sampling form domain inclusion and closability are imported from
HP-03.11; the coordinate value above is independently re-derived using the
HP-03.26 Fourier transform formula. The map from the finite root span to
`c_00` is bijective because all simple-root derivatives
are nonzero and `alpha -> -alpha` permutes the even zero set. The diagonal
operator closure and its spectrum follow from the standard multiplication
operator on `ell^2` over a discrete real set. No numerical computation, Lean
formalization, or external human review was performed.

References: Hedenmalm, arXiv:2606.17494v1, Theorems 3.3.1 and 4.2.2;
Zetral HP-03.10–14 and HP-03.27.
