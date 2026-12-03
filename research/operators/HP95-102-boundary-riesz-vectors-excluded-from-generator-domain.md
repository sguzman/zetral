# HP-95.102 — Boundary Riesz vectors are excluded from the co-Poisson generator domain

Date: 2026-12-03. Status: conditional exact domain exclusion. If the
restriction domain `D_P=Dom(A_0) intersect P_a` is dense in `P_a`, neither
of its two nonzero boundary Riesz vectors belongs to `D_P`. This identifies
them as genuine adjoint boundary data; it does not evaluate HP-95.20's
quotient defect.

## Setup

Let `F=F_+`, `P=P_a`, and let

    S_P = A_0 restricted to D_P,
    ell_+(p)=c_p+c_(Fp),
    ell_-(p)=c_p-c_(Fp).

Assume `D_P` is dense in `P`, the unresolved hypothesis (D) in HP-95.90.
Write `r_+` and `r_-` for the Riesz representatives of `ell_+` and
`ell_-` in `P`, using the linear-first convention
`ell_±(p)=<p,r_±>`. HP-95.101 establishes that these vectors exist and are
nonzero. They have opposite cosine parity and hence are orthogonal.

For `p in D_P`, the local constants and `F A_0 F=-A_0` give

    ell_+(A_0 p)=-i ell_-(p)/2,
    ell_-(A_0 p)=-i ell_+(p)/2.                         (1)

Under the density assumption, (1) is exactly the adjoint relation

    r_± in Dom(S_P^*),
    S_P^* r_+ = +i r_-/2,
    S_P^* r_- = +i r_+/2.                               (2)

The signs in (2) conjugate the scalar in the second slot of the inner
product. Since `S_P` is a restriction of the symmetric ambient operator,
it is symmetric, and density gives `S_P subset S_P^*`.

## The boundary Riesz plane misses the restriction domain

The parity relations give

    ell_+(r_-)=ell_-(r_+)=0,
    N_+=ell_+(r_+)=||r_+||^2>0,
    N_-=ell_-(r_-)=||r_-||^2>0.

Take `v=alpha r_+ + beta r_-` and suppose `v in D_P`. Since `S_P` is
symmetric, (2) forces

    A_0 v = S_P v = S_P^*v
          = (i/2)(beta r_+ + alpha r_-).

Apply the two local identities (1) and evaluate the Riesz functionals. The
`ell_+` equation is

    -i beta N_-/2 = ell_+(A_0v) = +i beta N_+/2,

so `beta=0`. The `ell_-` equation is

    -i alpha N_+/2 = ell_-(A_0v) = +i alpha N_-/2,

so `alpha=0`. Positivity of `N_+` and `N_-` is enough; no equality of their
norms is needed. Therefore

    span{r_+,r_-} intersect D_P = {0}.                    (3)

In particular neither boundary vector individually belongs to the domain.
This proof checks arbitrary linear combinations, not only the two basis
vectors.

## Consequences and limits

Conditional on (D), the full boundary Riesz plane belongs to the adjoint
domain and has trivial intersection with the operator domain. Thus no
nonzero linear combination of these boundary directions can be used as a
domain test vector, even under the density hypothesis. This validates the
domain caution in HP-95.87/.90 and rules out substituting boundary Riesz
data into the restriction's local differential identity as domain
elements.

The result neither proves (D) nor disproves it. It does not establish
symmetry or nonsymmetry of the quotient operator on `L_a/P_a`, and it does
not provide a self-adjoint realization or spectral correspondence. The next
useful task is to characterize graph limits of actual vectors in `D_P` and
the boundary form they induce; the quotient defect still requires genuine
cross-parity domain vectors.

## Verification level

The proof uses HP-95.90's local-constant identities and adjoint signs,
HP-95.101's existence/independence of the Riesz representatives, and the
definition of the adjoint for the dense symmetric restriction. The two
coefficient equations and scalar conjugations were checked with the
linear-first inner product. No numerical work, Lean proof, independent
human review, domain-density proof, or conclusion about HP-95.20 is claimed.
