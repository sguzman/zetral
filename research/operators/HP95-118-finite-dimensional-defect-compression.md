# HP-95.118 — Finite-dimensional compression of the quotient defect

Date: 2026-12-03. Status: at generic scales from HP-95.104, the full
HP-95.20 quotient symmetry defect on the Sonine-domain representatives
factors exactly through at most six complex coordinates. The `K0` residual
factors through the two-dimensional space
`Dom(S0^*)/Dom(S0)` established by HP-95.117, and the residue correction
uses two coordinates each from `Rk` and `R A_0k`. This turns the symmetry
question into a finite-dimensional form restricted to the actual image of
the operator domain. The image has not been determined, so this is not yet
a decision of symmetry.

## Setup

Use HP-95.87's orthogonal decomposition

    K0=K_a intersect P_a,
    P1=P_a orthogonal-complement K0 inside P_a,
    R=P_(P1),

where `dim P1=2`. Let

    S0=A_0|_(Dom(A_0) intersect K0)

on `K0`. HP-95.117 gives indices `(1,1)`. The restriction is closed: if
`x_n -> x` and `S0 x_n -> y` in `K0`, these are also ambient limits in
`L_a`; closedness of `A_0` gives `x in Dom(A_0)` and `A_0x=y`, and
closedness of `K0` puts both in `K0`. Thus the standard von Neumann
decomposition gives

    dim_C(Dom(S0^*)/Dom(S0)) = n_+(S0)+n_-(S0)=2.             (1)

The Green form

    G([x],[y]) = <x,S0^*y> - <S0^*x,y>

is well-defined on this quotient: changing either representative by a
vector in `Dom(S0)` changes the expression by zero, by the defining
adjoint identity.

## Domain-data map and exact factorization

Let `D_K=Dom(A_0) intersect K_a`. HP-95.115 proves that for `k in D_K`,
`P0k` belongs to `Dom(S0^*)`, where `P0` projects onto `K0`. Define

    E = (Dom(S0^*)/Dom(S0)) direct-sum P1 direct-sum P1,
    Phi(k) = ([P0k], Rk, R A_0k) in E.                       (2)

By (1) and `dim P1=2`, `dim_C E=6`. Every coordinate in (2) is defined;
in particular, `R A_0k` is an ordinary projection of the domain vector
`A_0k`, and no assertion that `R` preserves the operator domain is used.

On `E`, set

    J((b,u,v),(b',u',v'))
      = G(b,b') + <u,v'> - <v,u'>.                           (3)

HP-95.113's exact defect identity gives, for `k,l in D_K`,

    delta(k,l) = J(Phi(k),Phi(l)).                            (4)

Indeed, the first term in (3) is exactly
`<P0k,A_0l>-<A_0k,P0l>`, by HP-95.115, and the last two terms are the
rank-two channel of HP-95.87. Thus the full defect, not merely its
finite-rank component, has rank at most six as a sesquilinear form.

## Consequence and limits

Let `V=span_C Phi(D_K) subset E`. The quotient operator is symmetric exactly
when `J` vanishes on `V x V`. The problem is now finite-dimensional in its
boundary data, but the domain image `V` may be a proper subspace and is not
known. Showing `J` nonzero on all of `E` would not disprove symmetry unless
the relevant vectors lie in `V`; conversely, vanishing on a collection of
samples does not prove vanishing on `V`.

Cosine parity further constrains `V` and `J`: same-parity total defects
vanish by HP-95.81, so only the even/odd cross block needs to be checked.
HP-95.89's scalar rank-two expression is the corresponding part of (3),
while the Green term remains present.

## Next investigation and verification

Characterize `V`, or at least its even and odd projections, using actual
weighted source-domain vectors. Then evaluate the restricted matrix of `J`:
prove it vanishes on `V x V` or exhibit exact domain data with nonzero
pairing. Verify source admissibility, graph-domain membership, and the
original quotient metric for every proposed vector.

This is a manual consequence of HP-95.20, .81, .87, .113, .115, and .117
plus the standard von Neumann decomposition. No graph-core approximation,
machine-checked proof, novelty claim, self-adjoint quotient realization,
or zeta-zero correspondence is asserted.
