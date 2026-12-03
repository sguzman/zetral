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

## Neither boundary vector can belong to the restriction domain

Suppose first that `r_+ in D_P`. Symmetry and (2) then imply
`A_0 r_+=S_P r_+=S_P^*r_+=i r_-/2`. Apply `ell_-` and use (1):

    -i/2 ell_+(r_+) = ell_-(A_0 r_+)
                    = ell_-(i r_-/2)
                    = +i/2 ell_-(r_-).

But `ell_+(r_+)=||r_+||^2>0` and
`ell_-(r_-)=||r_-||^2>0`. The equality would make the sum of these two
positive squared norms zero. Therefore `r_+ notin D_P`.

If instead `r_- in D_P`, symmetry and (2) imply
`A_0 r_-=i r_+/2`. Applying `ell_+` gives

    -i/2 ell_-(r_-) = ell_+(A_0 r_-)
                    = ell_+(i r_+/2)
                    = +i/2 ell_+(r_+),

which is the same contradiction. Hence `r_- notin D_P` as well. Each
exclusion is proved separately; it does not assume the other vector is in
the domain.

## Consequences and limits

Conditional on (D), the boundary Riesz pair belongs to the adjoint domain
but lies outside the operator domain. Thus neither vector can be used as a
domain test vector to evaluate the HP-95.20 quotient defect, even under the
density hypothesis. This validates the domain caution in HP-95.87/.90 and
rules out the tempting shortcut of substituting a boundary Riesz vector
into the restriction's local differential identity as an operator-domain
element.

The result neither proves (D) nor disproves it. It does not establish
symmetry or nonsymmetry of the quotient operator on `L_a/P_a`, and it does
not provide a self-adjoint realization or spectral correspondence. The next
useful task is to characterize graph limits of actual vectors in `D_P` and
the boundary form they induce; the quotient defect still requires genuine
cross-parity domain vectors.

## Verification level

The proof uses HP-95.90's local-constant identities and adjoint signs,
HP-95.101's existence/independence of the Riesz representatives, and the
definition of the adjoint for the dense symmetric restriction. Both cases
were checked separately with the linear-first inner product. No numerical
work, Lean proof, independent human review, domain-density proof, or
conclusion about HP-95.20 is claimed.
