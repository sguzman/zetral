# HP-95.90 — Residue channels form a conditional nonreal adjoint pair

Date: 2026-12-03. Status: exact adjoint identities on the restriction core;
their interpretation as deficiency vectors requires an unresolved density
hypothesis.

## Operator and density gate

Let `H=L_a`, `P=P_a`, `F=F_+`, and

    S_P=A_0 restricted to D_P=Dom(A_0) intersect P.

The restriction is symmetric because `A_0` is symmetric on the ambient
space. Its domain is not known to be dense in `P_a`; this is the smooth
co-Poisson weighted-core problem in HP-95.14. Any use of the ordinary
Hilbert-space adjoint below is therefore conditional on

    closure(D_P)=P_a.                                         (D)

## Boundary functionals and adjoint action

For `p in D_P`, the local constant is preserved by the Euler differential
expression. Since `p(t)=c_p` for `0<t<a`,

    c_(A_0 p)=-i c_p/2.

Using `F A_0 F=-A_0` gives

    c_(F A_0 p)=+i c_(F p)/2.

Define `ell_+(p)=c_p+c_(Fp)` and `ell_-(p)=c_p-c_(Fp)`. Their Riesz
representatives in `P` are `r_+=r_1+r_0` and `r_-=r_1-r_0` up to the
common nonzero normalization from HP-95.89. The local identities imply

    ell_+(A_0 p)=-i ell_-(p)/2,
    ell_-(A_0 p)=-i ell_+(p)/2.

With the linear-first inner product, the defining adjoint relation is
`<S_P p,r>=<p,S_P^*r>`. Under (D), the identities therefore give

    r_+ in Dom(S_P^*),   S_P^* r_+ = +i r_-/2,
    r_- in Dom(S_P^*),   S_P^* r_- = +i r_+/2.               (1)

Consequently `r_++r_-` and `r_+-r_-` are nonzero adjoint eigenvectors
with eigenvalues `+i/2` and `-i/2`, respectively. These are nonreal
adjoint eigenvalues; the self-adjoint restriction is impossible under (D).
The cosine involution exchanges the two eigenvectors, consistently with
equal upper- and lower-half-plane deficiency dimensions for the closed
symmetric closure, if (D) holds.

## Relation to the quotient defect

The vectors `r_+,r_-` are exactly the even/odd directions of the
two-dimensional channel in HP-95.89. Formula (1) does not evaluate the
cross-parity quotient defect: its test vectors lie in `P`, whereas HP-95.89
requires pairings on `K_a` with the original quotient metric. It does,
however, identify the missing projected residue directions as boundary
adjoint data for the invariant restriction on `P_a`. The density condition
(D) is not established and must not be inferred from Burnol's minimality
theorem or from density of the quotient domain in `L_a/P_a`.

## Verification and limits

The two local differential identities follow pointwise on `(0,a)` for
domain vectors and from cosine anticommutation. The adjoint signs in (1)
were checked using a linear-first inner product: the scalar in the second
slot is conjugated. The nonreal eigenvectors are nonzero because `r_+,r_-`
are nonzero and lie in opposite cosine parity spaces. This is a conditional
manual result, not an adjoint theorem for a nondense domain, not an
evaluation of HP-95.89's defect, and not a self-adjoint Hilbert–Pólya
construction.

## Next step

Resolve (D) in HP-95.14's weighted Fourier model. The precise question is
whether sources with `tau*zeta(1/2+i tau)Fh(tau)` in `L2` are dense in the
full admissible source space under the norm
`integral |zeta Fh|^2`. Preserve support in the fixed log interval and treat
critical-line zeros explicitly. If density holds, the boundary pair (1)
becomes genuine adjoint data; it still does not settle the quotient symmetry
or the zero-spectrum correspondence.
