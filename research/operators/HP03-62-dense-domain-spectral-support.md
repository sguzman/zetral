# HP-03.62.119 — Dense theta-annihilated unitary domains force Xi spectral support

Date: 2026-12-02. Status: conditional spectral-theorem lemma. It gives an
operator-level support criterion for proper domains, not a construction of
such a domain or an RH result.

## Question

Can exact support on the real Xi divisor be deduced for a proper-domain
unitary translation representation without assuming beforehand that named
root vectors are complete?

## Theorem

Let `U_t=exp(-itA)` be a strongly continuous unitary group on a Hilbert space
`H`, with self-adjoint generator `A`. Let

    w(x)=Theta_00(i exp(2x)),
    integral_R w(t) exp(-it lambda) dt = Xi(lambda),  lambda in R.

The displayed normalization is the one consistent with
`widehat w=Xi/sqrt(2*pi)` and the unnormalized integral. Define the bounded
Bochner average

    W v = integral_R w(t) U_t v dt.

It is well-defined because `w` is integrable and `t -> U_t v` is continuous,
with `||W|| <= ||w||_1`. Suppose there is a dense subspace `D subset H` such
that `Wv=0` for every `v in D`. Since `W` is bounded, it follows that
`W=0` on all of `H`.

The spectral theorem gives

    W = integral_R [ integral_R w(t) exp(-it lambda) dt ] dE(lambda)
      = Xi(A),

where `E` is the projection-valued spectral measure of `A`. Thus `Xi(A)=0`.
For every `v in H`, its scalar spectral measure
`mu_v(B)=<E(B)v,v>` satisfies

    0 = ||Xi(A)v||^2 = integral_R |Xi(lambda)|^2 d mu_v(lambda).

Consequently `mu_v` is supported on
`Z_R(Xi)={lambda in R: Xi(lambda)=0}` for every `v`, and
`E(R setminus Z_R(Xi))=0`. Since `Xi` is a nonzero entire function, its real zero
set is discrete; the spectral resolution is therefore pure point, with
eigenspaces only at real Xi zeros. Multiplicities of these eigenspaces are
not determined by this argument.

## Connection to a theta quotient and the real gap

For the quotient `Q=T_theta/S`, where `S` is the closed span of translates
of `w`, an embedding `J` of a proper domain would yield this hypothesis if
it satisfies the explicit integrated intertwining relation

    integral_R w(t) U_t Jq dt = 0,  q in D_Q,

for a domain `D_Q` whose image `J(D_Q)` is dense in `H`. The identity is
stronger than merely knowing that the formal source class of `w` is zero:
if `J` is unbounded or discontinuous, it need not commute with the
source-space integral. Thus one must prove the displayed Hilbert-space
Bochner integral relation directly (or prove continuity sufficient to
transfer it). This is precisely the domain issue left by HP-03.62.116–.118.

The result removes root-span completeness as a separate assumption for
spectral support only after a dense annihilated domain has been established.
It does not show that all real Xi zeros occur in the operator spectrum,
that the multiplicities agree, or that `J` is injective, faithful, or
zero-independent. A domain defined as a sum of Xi eigenspaces remains
divisor-dependent and does not solve the construction problem.

## Falsification and hypothesis audit

Density is necessary: take `H=H_0 direct_sum H_1`, let `U_t` have Xi-zero
spectrum on `H_0` and arbitrary self-adjoint generator on `H_1`, and choose
`D` dense only in `H_0`. Then `Wv=0` on `D`, but not on `H_1`; the conclusion
fails on `H`. The theorem avoids this counterexample by requiring density in
the full Hilbert space. Boundedness of `W` is also essential to extend
annihilation from `D`; here it follows from `w in L^1`. No condition of
continuity for the embedding `J` is silently used in the abstract theorem.

This is a direct application of Stone's theorem and the bounded functional
calculus for its self-adjoint generator. It is not a new spectral theorem.
The Zetral-specific content is the theta multiplier identity and the
identification of the exact Hilbert-space annihilation condition a proper
domain would need to satisfy. No computation, Lean proof, human review,
novelty claim, or RH implication is claimed.
