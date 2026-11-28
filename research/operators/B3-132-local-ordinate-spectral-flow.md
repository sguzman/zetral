# B3-132 — Spectral flow of local phase-pi ordinates

Date: 2026-11-28. Status: source-normalized conditional identity derived;
no effective aperture rate or novelty claim.

## Source setup

Assume the local Weil form is positive on the interval range under study.
Suzuki's canonical system uses

    J = [[0,-1],[1,0]],
    J d/da (A_a,B_a)^T = -z diag(kappa(a),kappa(a)^(-1))(A_a,B_a)^T

for almost every `a`, with `(A_0,B_0)=(1,0)`. Here `kappa(a)>0` is the
source coefficient (Theorem 1.2 expresses it through the local reproducing
kernel). Proposition 5.5 identifies the second row of the fundamental matrix
as `(-B_a,A_a)`. Its phase-pi ordinates are the simple zeros of `A_a`.
These facts are imported from Suzuki, arXiv:2611.33001v1, §§1, 4.2, 5.3–5.5.

## Flow identity

The vector equations give, almost everywhere,

    partial_a A_a(z) = -z kappa(a)^(-1) B_a(z).

At a simple positive zero `z=gamma_(a,n)` of `A_a`, implicit
differentiation therefore yields

    gamma_(a,n)' = gamma_(a,n) kappa(a)^(-1)
                    B_a(gamma_(a,n)) / partial_z A_a(gamma_(a,n)).

To determine the sign and denominator, let

    y(x,z) = (-B_x(z), A_x(z))^T = U(x,z)^T e_2

on the common canonical interval `[0,L_a]`, with diagonal Hamiltonian
`H_tr(x)`. The canonical equation `J y_x=-z H_tr y` and its z derivative give
the Lagrange identity

    partial_x [ y(x,z)^T J partial_z y(x,z) ] = -y(x,z)^T H_tr(x)y(x,z).

At `x=0`, the bracket is zero because `U(0,z)=I`. At a zero of `A_a`,
`y(L_a,z)=(-B_a(z),0)^T`; consequently

    B_a(z) partial_z A_a(z)
       = - integral_0^{L_a} y(x,z)^T H_tr(x)y(x,z) dx.

The integral is positive at a simple eigenvalue. Combining the two identities
gives the sign-resolved flow law, for almost every admissible `a` along each
simple zero branch,

    gamma_(a,n)' = -gamma_(a,n) kappa(a)^(-1) B_a(gamma_(a,n))^2
                    / integral_0^{L_a} y(x,gamma_(a,n))^T
                                      H_tr(x)y(x,gamma_(a,n)) dx.

In particular the branch decreases wherever the formula applies, in agreement
with Suzuki's local-to-global monotonicity. This identity is a local spectral
flow formula; it is not the global zeta-zero correspondence.

## Sign and normalization check

For the constant system `H=I`, `kappa=1`, and parameter `a=L_a`,

    U(a,z) = [[cos(za), sin(za)],[-sin(za),cos(za)]],
    A_a(z)=cos(za), B_a(z)=sin(za).

At `z=(n+1/2)pi/a`, the integral in the denominator is `a` and the formula
reduces to `z'=-z/a`, exactly the derivative of that explicit root. This
check tests the sign and endpoint convention, not the arithmetic Hamiltonian.

## Consequence and remaining gap

The identity makes the missing rate input concrete: bound
`kappa(a)^(-1) B_a(gamma_(a,n))^2 / integral(y^T H_tr y)` along low-mode
branches, and control branch initial data at a finite aperture. The source
gives the kernel formula for `kappa` and qualitative convergence of the
ordinates, but the cited results do not provide bounds for this quotient.
Thus no explicit displacement rate follows yet. The identity should be
independently checked against the source's exact normalization before any
quantitative use.

No computation, Lean formalization, or independent human/source-proof audit
was performed. No novelty claim.
