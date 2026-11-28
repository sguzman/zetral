# B3-121 — Nonstationary spectral-metric test

Date: 2026-11-28. Status: exact test of a positive nonstationary kernel on
the RH-conditional scalar Weyl model. It is a specialization of B3-116, not
a new operator construction or a novelty claim.

## Question and candidate

Assume RH and take Suzuki's scalar atomic spectral model

    H = L^2(mu_xi),  mu_xi = sum_gamma m_gamma delta_gamma,
    (M f)(gamma) = gamma f(gamma),

where `sum m_gamma/(1+gamma^2)<infinity`. Define

    v(gamma) = exp(i gamma log 2)/(1+gamma^2),
    P = I + eta |v><v|,  eta>0.

The kernel of `P` couples distinct ordinates and has a prime phase. Does it
give a positive nonstationary form while keeping the same self-adjoint
spectral parameter `M`?

## Positivity and the obstruction

The vector lies in `H`, since

    ||v||^2 = sum_gamma m_gamma/(1+gamma^2)^2
            <= sum_gamma m_gamma/(1+gamma^2) < infinity.

Thus `P` is bounded and `I <= P <= (1+eta||v||^2)I`. In weighted atomic
coordinates its matrix entries are

    P_(gamma,delta) = 1_(gamma=delta)
                       + eta v(gamma) conjugate(v(delta)).

For every pair of distinct ordinates this off-diagonal entry is nonzero.
The modified inner product `<x,y>_P=<Px,y>` is positive and equivalent to
the original one. But `M` is not symmetric in it: on normalized coordinate
vectors at distinct `gamma,delta`, symmetry would require

    (gamma-delta) P_(gamma,delta) = 0,

which fails. More generally, a bounded positive metric `P` can leave the
same multiplication operator self-adjoint only if `P` commutes with `M`;
because the atoms are distinct, this forces `P` to be fiberwise diagonal.
This is B3-116's commutant criterion applied to an explicit positive
nonstationary prime-modulated kernel.

One can transport `M` to the new metric space by

    A_P = P^(-1/2) M P^(1/2),
    Dom(A_P) = {x : P^(1/2)x in Dom(M)}.

The map `P^(1/2): H_P -> H` is unitary, so `A_P` is self-adjoint and has
exactly the same spectrum and eigenspace dimensions as `M`. This is only a
unitary transport of the existing operator. It neither creates an
arithmetic local operator nor changes multiplicity. The candidate therefore
fails to produce a new common-parameter spectral correspondence.

## Scope and falsification

The positivity and commutator calculations are exact. The construction
starts from the already-existing RH-conditional scalar measure, so it is
post-processing and is not zero-independent. It does not rule out a new
operator with a different action, a genuinely local matrix Hamiltonian, or
nonstationary forms whose positivity is not an equivalent metric change.
The scalar measure and its Herglotz integrability are imported from
Suzuki's global Weyl correspondence; no independent audit of that source
chain is claimed here.

Prior art in Zetral: B3-116 gives the general metric/commutant criterion;
B3-117 identifies the scalar commutant. This note exhibits the obstruction
for a concrete positive kernel with prime modulation. No numerical data,
Lean formalization, external human review, or novelty claim.
