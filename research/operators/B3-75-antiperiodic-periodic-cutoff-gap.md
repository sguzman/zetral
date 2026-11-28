# B3-75 — Periodic and antiperiodic odd cutoffs stay separated

Date: 2026-11-28. Campaign XCVII, PWPB-03.87. Exact basis comparison and
asymptotic calculation; no numerical run, formalization, independent review,
or novelty claim.

## Question

Does the fixed-window form-core result for the antiperiodic odd sine basis
allow its first `N` modes to be treated as a small perturbation of ACG's first
`N` periodic odd modes?

## Exact overlap matrix

On `[-L/2,L/2]`, use ACG's normalized periodic odd basis

    phi_k(t)=(-1)^(k+1) sqrt(2/L) sin(2 pi k t/L),  k>=1,

and the complete antiperiodic odd basis

    psi_j(t)=(-1)^j sqrt(2/L) sin((2j+1) pi t/L),  j>=0.

Direct integration gives the exact cross-Gram entries

    U_kj = <phi_k,psi_j>
         = 8 k / (pi (4 k^2-(2j+1)^2)).

The even and odd integer factors in the denominator never coincide, so there
is no pole in this expression. Completeness of both bases makes the infinite
matrix unitary on the odd `L^2` space.

## Edge-cutoff separation

Let `P_N` project onto `span{phi_1,...,phi_N}` and `R_N` onto
`span{psi_0,...,psi_(N-1)}`. The last antiperiodic vector in `R_N` is
`psi_(N-1)`. Then

    ||P_N psi_(N-1)||^2
      = sum_(k=1)^N |U_(k,N-1)|^2 -> 1/2 + 4/pi^2.

Indeed with `r=N-k`,

    |U_(N-r,N-1)|
      = 8(N-r)/(pi |2r-1| (4N-2r-1)),   0<=r<N.

For fixed `r` this tends to `2/(pi |2r-1|)`; for all `N>r`, it is bounded
by `4/(pi |2r-1|)`. Dominated convergence gives
`(4/pi^2) sum_(r>=0)|2r-1|^(-2) = 1/2+4/pi^2`. Therefore

    liminf_N ||P_N-R_N|| >= sqrt(1/2-4/pi^2) > 0,

because `psi_(N-1)` lies in `ran(R_N)` and
`||(P_N-R_N)psi_(N-1)||^2=1-||P_N psi_(N-1)||^2`.

## Disposition and scope

This rules out an operator-norm-small subspace replacement between the two
equal-rank cutoffs. Both nested sequences can still be form cores and have
Rayleigh bottoms converging to the same odd-sector infimum. The result gives
no lower bound on the angle between the specific ACG transition block and
the alternative block, no eigenvalue discrepancy, and no obstruction to
comparing individual common test functions. In particular it does not show
that the antiperiodic Galerkin method fails; it says its finite truncations
cannot inherit ACG's conclusions merely by a small projection-perturbation
argument.

Next compare common smooth test functions and derive direct energy/matrix
identities between the two cutoffs. A real-zero theorem for the alternative
finite transforms, if possible, requires a separate structural proof.

## Source and verification boundary

The periodic basis and its role in ACG's finite-transform theorem are from
CCM, *Zeta Spectral Triples*, arXiv:2511.22755v1, Theorem 1.1 and
Proposition 3.4: https://arxiv.org/html/2511.22755

The overlap and dominated-convergence calculation are derived here from the
explicit basis functions. The only numerical series identity used is the
classical sum of reciprocal squares of positive odd integers. No RH or
positivity claim is made.
