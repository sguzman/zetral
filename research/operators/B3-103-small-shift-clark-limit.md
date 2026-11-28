# B3-103 — Small-shift Cayley limit and the alternate zeta boundary spectrum

Date: 2026-11-28. Campaign XCVII, PWPB-03.115. Conditional analytic
bridge; no new Hilbert–Pólya construction or novelty claim.

## Question and prior art

Can the canonical-system family associated with Suzuki's shifted-xi inner
functions approach a Weyl function of the prime-defined half-line system as
the shift tends to zero, and what spectral data does the natural Cayley
normalization select?

Prior work already establishes the ingredients separately. Suzuki's 2012
paper defines

    Theta_omega(z) = xi(1/2-omega-iz)/xi(1/2+omega-iz)

and proves that its innerness for every `omega>0` is equivalent to RH
(Proposition 1.2). Under RH it is inner for every positive shift; the paper
constructs an explicit Fredholm-determinant canonical system for `omega>1`
and discusses extensions to smaller shifts. Suzuki's 2026 local-Weil paper
identifies `Q_xi=i xi'/xi(1/2-iz)` as the RH-conditional half-line Weyl
function. Zetral's B3-13/B3-14 record the endpoint maps
`Gamma_0=y_1(0)`, `Gamma_1=-y_2(0)` and the boundary triple whose Weyl
function is `Q_xi`.

## Cayley limit

Write `s=1/2-iz`, `L(s)=xi'(s)/xi(s)`, and, whenever `Theta_omega` is
inner, set

    C_omega(z) = i (1+Theta_omega(z))/(1-Theta_omega(z)),
    M_omega(z) = omega C_omega(z).

The disk-to-half-plane Cayley map makes `C_omega`, and hence `M_omega`, a
Herglotz function. Under RH this applies for every `omega>0` by the cited
innerness criterion.

Let `K` be compact in the upper half-plane. Under RH, `xi(s)` has no zeros
for `z in K`; moreover `Q_xi` has strictly positive imaginary part there,
so `L(s)=-iQ_xi(z)` is nonzero. For sufficiently small `omega`, choose a
holomorphic logarithm of `xi` on a neighborhood of the shifted arguments.
Taylor expansion, uniformly on `K`, gives

    (log xi(s+omega)-log xi(s-omega))/2
      = omega L(s) + omega^3 L''(s)/6 + O_K(omega^5).

Since `Theta_omega=exp(-2a_omega)` with the left side equal to `a_omega`,

    M_omega(z) = i omega coth(a_omega(z))
      = i/L(s) + O_K(omega^2)
      = -1/Q_xi(z) + O_K(omega^2).

The sign is checked on a one-atom model `Q(z)=1/(lambda-z)`: its reciprocal
limit is `-1/Q=z-lambda`, a Herglotz function. Thus the limit is not `Q_xi`
itself; it is the Weyl function obtained by swapping the endpoint boundary
maps.

## Alternate boundary and its spectrum

For the boundary triple in B3-14, replace

    (Gamma_0,Gamma_1) by (Gamma_0',Gamma_1')=(Gamma_1,-Gamma_0).

This preserves the Green form and changes the Weyl quotient from `Q_xi` to
`-1/Q_xi`. Under RH, write the symmetrically paired zero-side expansion

    Q_xi(z) = sum_gamma m_gamma/(gamma-z).

On each real gap between consecutive distinct ordinates, the derivative is

    Q_xi'(x) = sum_gamma m_gamma/(gamma-x)^2 > 0.

The endpoint pole limits have opposite signs, so there is exactly one simple
zero `lambda` of `Q_xi` in each such gap; symmetry gives the central zero
`lambda=0`. At each zero,

    -1/Q_xi(z) = (1/Q_xi'(lambda))/(lambda-z) + O(1),

so the alternate boundary spectral measure has a positive atom of mass
`1/Q_xi'(lambda)`. This is the standard interlacing spectrum of the
alternate self-adjoint boundary condition (equivalently, the real zeros of
the derivative of the even xi function in the transformed variable).

## Audit and limits

- The Cayley sign, the factor `omega`, and the reciprocal sign were checked
  algebraically; the one-atom model falsifies the opposite sign.
- The expansion is locally uniform on fixed compact subsets of `C+`, under
  RH, for sufficiently small shifts. It gives an `O_K(omega^2)` scalar Weyl
  error, not convergence of Hamiltonian coefficients or operators.
- The general canonical-system realization of each Herglotz `M_omega` and
  the boundary-triple swap are standard imported theory. No equivalence
  between Suzuki's shifted-xi canonical systems and the 2026 prime-defined
  Hamiltonian is proved.
- Since innerness for all small shifts is itself RH-equivalent, this
  limiting route does not provide an RH-independent proof. The unconditional
  range `omega>=1/2` cannot be taken to zero. No numerical computation or
  Lean formalization was used.
- Literature search found the shifted inner family and the prime-defined
  `Q_xi` realization separately, but did not find this precise scaled-Cayley
  endpoint-swap limit. This is a search result, not a priority or novelty
  claim.

Primary sources:

- M. Suzuki, *A canonical system of differential equations arising from the
  Riemann zeta-function*, [arXiv:1204.1827](https://arxiv.org/abs/1204.1827),
  Proposition 1.2, Theorem 2.3 and §5.
- M. Suzuki, *The Local Weil Explicit Formula and Related Structures*,
  [arXiv:2611.33001](https://arxiv.org/abs/2611.33001), Proposition 7.2.
- Zetral, `research/operators/B3-13-prime-defined-canonical-system.md`,
  especially PWPB-03.12–14.
