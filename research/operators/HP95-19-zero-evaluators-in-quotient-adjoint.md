# HP-95.19 — Zeta-zero evaluators are eigenvectors of the quotient adjoint

Date: 2026-12-02. Status: after HP-95.18 established quotient-domain
density, Burnol's zero-jet functionals give actual point-spectrum vectors
and generalized chains for the adjoint of the densely defined quotient
operator. This is an exact adjoint correspondence, not a self-adjoint
Hilbert–Pólya operator or an RH proof.

## Quotient operator and evaluator functionals

Let `H=L_a`, `P=P_a=Y_a^perp`, `Q=H/P`, and

    D_L=Dom(A_0) intersect L_a,
    T[f]=[A_0 f],   f in D_L.

HP-95.12 proves this action is well-defined; HP-95.18 proves its domain
`pi(D_L)` is dense in `Q`. For a nontrivial zero `rho` of multiplicity
`m_rho`, let

    ell_(rho,k)([f]) = M(f)^(k)(rho),  0<=k<m_rho,

where `M` is Burnol's completed Mellin transform. Each functional vanishes
on `P` because its Hermitian Riesz vector belongs to the closed evaluator
span `Y_a`: Burnol's bilinear evaluation vector becomes its conjugate under
the linear-first Hermitian Riesz convention, and conjugate zeros are also in
the system. It therefore descends continuously to `Q`. The quotient Riesz vectors
`v_(rho,k)` are nonzero (the zero-evaluator system is minimal in `L_a` for
`a<1`).

The Mellin multiplier from HP-95.12 is

    M(A_0 f)(s) = -i(s-1/2) M(f)(s).

Differentiating `k` times and evaluating at `rho` gives, for every
`[f] in Dom(T)`,

    ell_(rho,k)(T[f])
      = lambda_rho ell_(rho,k)([f])
          - i k ell_(rho,k-1)([f]),
    lambda_rho=-i(rho-1/2),

with the second term omitted for `k=0`. Use the `L2` inner product linear
in its first argument and the Riesz convention
`ell_(rho,k)(x)=<x,v_(rho,k)>_Q`. By the definition of the adjoint of a
dense operator, these identities prove

    v_(rho,k) in Dom(T^*),
    T^* v_(rho,k)
      = conjugate(lambda_rho) v_(rho,k) + i k v_(rho,k-1).     (1)

Thus each zeta zero gives an eigenvalue

    conjugate(lambda_rho)=i(conjugate(rho)-1/2)

of `T^*`; a zero of multiplicity `m_rho>1` gives a nontrivial generalized
eigenvector chain of length `m_rho`. For `rho=beta+i gamma`, this adjoint
eigenvalue is `gamma+i(beta-1/2)`, real exactly when `beta=1/2`.

## What this does and does not imply

This upgrades the prior formal transpose calculation to a genuine adjoint
statement because the quotient domain is now known to be dense. It does
not prove `T` is symmetric, closed, or self-adjoint. A densely defined
symmetric operator may have nonreal eigenvalues of its adjoint in its
deficiency spaces. And even if a self-adjoint extension exists, it need not
contain the vectors `v_(rho,k)` in its domain. Therefore the eigenvalue
formula alone does not imply RH; the multiple-zero chains alone do not imply
simplicity.

If the operator `T` itself were self-adjoint, (1) would force every
nontrivial zero onto the critical line and all multiplicities to be one.
More generally, any self-adjoint realization that contains these Riesz
vectors in its domain and agrees with the induced action on them would have
the same implication. Establishing such a realization and domain inclusion
is the remaining Hilbert–Pólya gap.

## Verification and next steps

The calculation is a direct combination of HP-95.12's Mellin identity and
HP-95.18's quotient-domain density. The conjugation and Jordan-chain signs
were checked using the stated inner-product convention. Burnol's Theorem
3.1 supplies minimality and `P_a=Y_a^perp` for `a<1`. No Lean/numerical work,
independent human review, novelty claim, RH implication, or spectral
completeness claim.

Next: compute the quotient defect form and determine whether `T` is
symmetric/closable; find its deficiency indices or boundary parametrization;
then test whether any zero-independent self-adjoint extension contains the
evaluator vectors. Keep extra spectrum and completeness as separate gates.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *J. Théor. Nombres Bordeaux*
16 (2004), 65–94, Proposition 2.2 and Theorems 3.1, 3.2:
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
