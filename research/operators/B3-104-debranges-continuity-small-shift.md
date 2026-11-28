# B3-104 — De Branges continuity lifts the small-shift Weyl limit

Date: 2026-11-28. Campaign XCVII, PWPB-03.116. Conditional application of
an established inverse-spectral continuity theorem; no novelty claim.

## Question

Does the locally uniform `M_omega -> -1/Q_xi` limit from B3-103 imply
convergence of canonical-system Hamiltonians and transfer matrices, and
which system does the limit describe?

## Theorem-level input

Eichinger–Lukić–Simanek, *An approach to universality using Weyl
`m`-functions*, Annals of Mathematics 203 (2026), Theorem 3.1, states for
trace-normalized half-line canonical systems that locally uniform convergence
of their Herglotz `m`-functions is equivalent to all of the following:

1. convergence of Hamiltonians in the topology of locally uniform
   convergence of their antiderivatives;
2. locally uniform convergence of the fundamental solution matrices in
   `(t,z)`;
3. locally uniform convergence of the associated matrix
   Christoffel–Darboux kernels.

The same paper recalls de Branges' bijection: every Herglotz function has a
unique trace-normalized canonical system, after identifying Hamiltonians
equal almost everywhere. The trace normalization removes the reparameterizing
gauge ambiguity.

## Application to the zeta family

Under RH, B3-103 proves that

    M_omega(z) = i omega (1+Theta_omega(z))/(1-Theta_omega(z))
       -> M_0(z) = -1/Q_xi(z)

locally uniformly on `C+` as `omega -> 0+`. Each `M_omega` is Herglotz. Let
`H_omega^Clark` be its unique trace-normalized de Branges Hamiltonian, and
let `H_0^alt` be the one for `M_0`. Theorem 3.1 therefore gives

    integral_0^t H_omega^Clark(u) du
       -> integral_0^t H_0^alt(u) du

locally uniformly in `t`, as well as local uniform convergence of the
fundamental matrices and kernels. The target `M_0=-1/Q_xi` is exactly the
Weyl function obtained by swapping the endpoint maps in B3-14. Thus its
trace-normalized de Branges system is the boundary-equivalent alternate
realization of the prime-defined system.

This supplies a conditional operator-level convergence statement for the
canonical systems reconstructed from the *Cayley Weyl functions*. It is
stronger than the scalar limit alone.

## Scope and failed stronger inference

- This does **not** prove that Suzuki's explicit Fredholm-determinant
  Hamiltonians for `Theta_omega` converge to the prime-defined Hamiltonian.
  Those are systems associated to `Theta_omega`, whereas the de Branges
  systems here are associated to its Cayley Herglotz function `M_omega`.
  Identifying them requires a separate model-space/operator equivalence
  respecting the chosen boundary normalization.
- The result is RH-conditional because `Theta_omega` is inner for every
  small positive shift only under RH. It is not an RH-independent route.
- Theorem 3.1 gives qualitative convergence in the specified topology. The
  compact-local `O_K(omega^2)` Weyl error from B3-103 does not by itself
  produce an explicit Hamiltonian or transfer-matrix rate; the continuity
  theorem supplies no quantitative modulus here.
- Trace normalization is essential to identify coefficient convergence:
  without it, reparameterizations of the independent variable preserve the
  Weyl function and can change pointwise Hamiltonians and transfer matrices.
- This is an application of classical inverse spectral theory to a zeta
  family, not a new canonical-system theorem, a new Hamiltonian formula, or
  an independently verified RH proof. No computation or Lean formalization
  was needed.

## Primary sources

- B. Eichinger, M. Lukić, B. Simanek, *An approach to universality using
  Weyl `m`-functions*, [Annals of Mathematics 203 (2026), Theorem 3.1](https://annals.math.princeton.edu/2026/203-2/p02).
- M. Suzuki, *A canonical system of differential equations arising from the
  Riemann zeta-function*, [arXiv:1204.1827](https://arxiv.org/abs/1204.1827).
- M. Suzuki, *The Local Weil Explicit Formula and Related Structures*,
  [arXiv:2611.33001](https://arxiv.org/abs/2611.33001), Proposition 7.2.
- Zetral B3-103 and B3-13/14.
