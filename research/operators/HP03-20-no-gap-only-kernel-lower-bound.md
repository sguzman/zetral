# HP-03.20 — A small spectral gap alone does not force kernel blow-up

Date: 2026-11-30. Status: exact abstract counterexample using a uniform
oscillatory-integral estimate. It rules out a universal lower bound for
evaluation-kernel diagonals from the lowest eigenvalue alone; it does not
apply the counterexample to the arithmetic Weil operators.

## Precise question

The local Weil kernel criterion has the general upper bound
`sup_t J_a(t,t) <= 2a/lambda_a`. Does `lambda_a -> 0` alone force a matching
lower bound of order `1/lambda_a` for positive compact-resolvent forms on a
fixed interval?

## General spectral representation

Let `A` be a strictly positive self-adjoint operator on `L^2(-a,a)` with
compact resolvent, and equip its form domain with `Q(u)=<Au,u>`. For
`e_t(x)=exp(-itx)`, the Fourier-evaluation Riesz vector is `A^(-1)e_t`, so

    J(t,t)=<A^(-1)e_t,e_t>.

If `A phi=lambda_1 phi` and `||phi||_2=1`, positivity of the remaining
spectral terms gives the conditional lower bound

    sup_t J(t,t) >= ||hat(phi)||_infinity^2/lambda_1.

Thus a lower rate requires control of the Fourier amplitude of a near-bottom
eigenvector, beyond the scalar eigenvalue `lambda_1`.

## Counterexample family

Fix nonzero `psi in C_c^infinity(-a,a)` with `||psi||_2=1`. Define

    phi_N(x)=psi(x) exp(i N x^2),
    lambda_N=1/N.

The second-derivative van der Corput estimate, uniform in the linear Fourier
parameter `t`, gives

    sup_t |hat(phi_N)(t)| <= C_psi N^(-1/2).

The amplitude version follows from the unweighted oscillatory estimate by
integration by parts, with constant controlled by `||psi||_infinity` and
`||psi'||_1`. The phase `N x^2+t x` has second derivative `2N`, independent
of `t`.

For each `N`, choose any orthonormal basis of `phi_N^perp` and define a
self-adjoint operator diagonally by assigning eigenvalue `lambda_N` to
`phi_N` and eigenvalues `2,3,4,...` to that basis. It is strictly positive
and has compact resolvent. Its inverse has norm at most one on
`phi_N^perp`, hence

    J_N(t,t)
      = N |hat(phi_N)(t)|^2
        + <A_N^(-1) Q_N e_t,Q_N e_t>
      <= C_psi^2 + ||e_t||_2^2
      = C_psi^2 + 2a.

Therefore `lambda_N -> 0` while `sup_t J_N(t,t)` remains bounded. No
universal lower bound tending to infinity as a function of `lambda_1` alone
can hold across all positive compact-resolvent forms on a fixed interval.

## Interpretation for the Weil criterion

The counterexample does not refute Suzuki's arithmetic theorem: for the
Weil family, loss of positivity does force kernel blow-up. It shows that
the blow-up uses special structure of the critical null vector, not merely
the spectral gap. The exact conditional estimate above suggests an
arithmetic route: prove that normalized lowest eigenvectors near the first
zero crossing converge in `L^2` to a nonzero critical mode. A fixed rational
frequency where that mode has nonzero Fourier transform would then give a
lower bound of order `1/lambda_a`. No such eigenvector convergence or rate
is established in the current notes.

## Verification and scope

- The decomposition of `J_N` follows from the spectral theorem and the
  rank-one ground-state projection.
- Uniform decay of `hat(phi_N)` follows from the classical one-dimensional
  second-derivative van der Corput lemma; see Carbery–Christ–Wright,
  *Multidimensional van der Corput*, Lemma 1.1,
  <https://math.berkeley.edu/~mchrist/Papers/ccw.pdf>.
- This is an abstract falsification of a gap-only lower bound, not a
  counterexample to RH or to the local Weil kernel criterion.
- No numerical experiment, Lean proof, or independent human review was
  performed.

## Next investigation

Can the normalized lowest eigenvectors of the local Weil operators converge
to a nonzero null vector as `a` approaches the first positivity boundary?
Prerequisites: Suzuki's fixed-interval rescaling in the continuity proof
for `lambda_a`, compact-resolvent forms and the form-core approximation in
HP-03.19. Expected information gain: this would add the missing eigenvector
control needed to turn the qualitative kernel blow-up into a quantitative
rate. Design: place the operators on a common `L^2(-1,1)` space, prove or
falsify norm-resolvent convergence as `a -> a_*`, and track the lowest
spectral projection. Acceptance: convergence to a nonzero null vector with
a fixed Fourier witness, or a rigorous obstruction under the available
form convergence. Keep the degenerating interval endpoint and zero
extension domains explicit.

## References

- M. Suzuki, *The Local Weil Explicit Formula and Related Structures*,
  arXiv:2611.33001v1, Theorem 1.3 and the point-evaluation identity,
  <https://arxiv.org/abs/2611.33001v1>.
- A. Carbery, M. Christ, J. Wright, *Multidimensional van der Corput*,
  Lemma 1.1, <https://math.berkeley.edu/~mchrist/Papers/ccw.pdf>.
