# HP-03.10 — Zero-supported forms sample the source eigenfunctions diagonally

Date: 2026-11-29. Status: exact conditional calculation for a zero-dependent
positive form; not an independent operator or an RH result.

## Question

For the atomic positive symmetrizers from HP-03.9, how do their sampling
functionals act on Hedenmalm's gauge-transformed eigenfunctions? In
particular, can such a form be faithful at a multiple zero?

## Source eigenfunctions in the gauge

Put `w(x)=Theta_00(i exp(2x))=exp(-phi(x))` and
`g_alpha=exp(phi)u_alpha`. Hedenmalm's integral formula becomes

    u_alpha(x)=exp(-i alpha x) H_alpha(x),
    H_alpha(x)=integral_(-infinity)^x exp(i alpha y) w(y) dy,
    g_alpha(x)=exp(-i alpha x)H_alpha(x)/w(x)=u_alpha(x)/w(x).

The gauge operator is `A=D+i phi'`, `D=-i d/dx`, and its eigenfunction
equation is

    (A+alpha) g_alpha = -i.

For real `gamma`, define `v_gamma(x)=w(x)exp(i gamma x)` and the sampling
functional

    F_gamma(g)=<g,v_gamma>_(L2).

Direct differentiation gives `A* v_gamma=gamma v_gamma`. The theta kernel
and its derivatives decay at both ends; Hedenmalm's endpoint estimates
ensure the integration-by-parts boundary terms vanish for `g_alpha`.
Applying `F_gamma` to the inhomogeneous equation yields, for a real zero
`gamma` of `Xi`,

    (gamma+alpha) F_gamma(g_alpha)
        = -i integral_R w(x) exp(-i gamma x) dx
        = -i Xi(gamma) = 0.

Thus among real zero samples, `F_gamma(g_alpha)` can be nonzero only when
`gamma=-alpha`.

At that matching sample, the explicit integral gives

    F_(-alpha)(g_alpha)
      = integral_R H_alpha(x) dx
      = i Xi'(alpha).

Indeed, `H_alpha'=exp(i alpha x)w(x)`, its two endpoint limits vanish at a
zero, and integration by parts in `Xi'(alpha)=i integral x H_alpha'(x)dx`
gives the displayed identity.

## Consequence for the atomic symmetrizer

Let `nu=sum_gamma c_gamma delta_gamma`, with `c_gamma>=0`, supported on a
finite set of real Xi zeros. The associated positive form is

    q_nu(g,h)=sum_gamma c_gamma F_gamma(g) conjugate(F_gamma(h)).

It is the HP-03.9 kernel form and factors through `D` by the primitives
`h_gamma(x)=i integral_(-infinity)^x w(y)exp(i gamma y)dy`:

    F_gamma(g)=<Dg,h_gamma>_(L2).

The matching rule makes distinct real-zero eigenfunctions orthogonal.

For the atomic sampling form extended to the source eigenfunctions by these
absolutely convergent integrals, the squared seminorm is

    q_nu(g_alpha,g_alpha)=c_(-alpha) |Xi'(alpha)|^2.

Consequently this entire atomic scalar-kernel class is degenerate on a
nonzero source eigenfunction at any multiple zero (`Xi'(alpha)=0`). It is
positive on each listed eigenfunction only if that zero is simple and its
atom has positive weight. RH alone does not assert simplicity.

For finite `nu` the form is bounded on the gauge `L2` space and defines a
Hilbert quotient by its nullspace. Membership of the source eigenfunctions
in a proposed operator domain still needs to be checked; the displayed
sampling extension defines their form values but is not a domain theorem.
The construction is explicitly zero-dependent, finite rank here, and does
not prove that the source span is dense, that the pair operator is closable
or self-adjoint, or that multiplicities are represented. Infinite atomic
measures require separate summability/domain conditions.

## Falsification and prior-art check

- The sign check uses `D=-i d/dx`: `A* v_gamma=gamma v_gamma`; changing the
  sign of either the gauge or Fourier exponential changes the matching
  index. The source equation fixes the match as `gamma=-alpha`.
- At a simple zero, the diagonal value is nonzero if `c_(-alpha)>0`; at a
  hypothetical multiple zero it is zero. This is a conditional statement,
  not an assertion that a multiple zeta zero exists.
- Hedenmalm, arXiv:2606.17494v1 §§3.2–3.3 supplies the eigenfunction formula
  and endpoint conditions. The repository's B3-09 and B5-07 notes already
  identify the RH-conditional zero-divisor/Clark measure
  `sum_gamma m_gamma delta_gamma` as the spectral measure of a
  zero-defined multiplication model. The present computation connects the
  weighted-convolution symmetrizer to Hedenmalm's eigenfunctions; it is not
  an independent Hilbert–Pólya construction and no novelty claim is made.

The differential identity, sampling rule, endpoint integration and
finite-rank factorization were derived directly. No numerical computation,
Lean formalization or independent human review was performed.

## References

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1 (2026), <https://arxiv.org/abs/2606.17494>.
- Zetral, `research/operators/B3-09-nevanlinna-kernel-and-zero-measure.md`
  and `research/operators/B5-07-clark-model-for-normalized-limit.md`.
