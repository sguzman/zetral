# B3-182 — Transported conditioning Gram: one-index slice

Date: 2026-11-29. Status: exact formula and sufficient angle criterion for a
fixed smoothing index; the full ACG concatenated Gram remains open.

## Question

How does the convolution by a fixed scale-`sigma` pair vector change the
orthogonality of the scale-`lambda sigma` Halmos pair modes used as ACG
conditioning vectors, and what quantitative estimate would suffice to
control the low/transition principal angle?

## Exact weighted Gram identity

Work in log/Mellin Fourier coordinates. Fix a scale-`sigma` pair vector
`e_n` and write `w_n(t)=|M(e_n)(it)|^2`. Let
`{u_m=e_m^lambda}` be an orthonormal family of the unsmoothed pair modes.
The conditioning vectors from ACG (67), for this fixed `n` and e-family,
are

    g_{m,n}= e_m^lambda * e_n^*,
    M(g_{m,n})(it)=M(e_m^lambda)(it) conjugate(M(e_n)(it)).

Plancherel gives the exact Gram entry

    <g_{m,n},g_{m',n}>
      = (1/(2 pi)) integral M(e_m^lambda)(it)
          conjugate(M(e_m'^lambda)(it)) w_n(t) dt
      = <u_m,W_n u_m'>,

where `W_n` is the nonnegative multiplication form by `w_n`. The original
Halmos orthogonality is `<u_m,u_m'>=delta_(m,m')`; after transport, cross
entries are weighted Fourier coefficients of `w_n` and need not vanish.
This is an identity for one fixed `n` and one family, not yet for the union
over all `n` and both e/f families that occurs in `V_low + V'`.

For the full source family, write
`E_m^lambda=M(e_m^lambda)`, `F_m^lambda=M(f_m^lambda)`,
`E_n=M(e_n)`, and `F_n=M(f_n)`. Every cross-index block is explicitly

    G^ee_(m,n),(m',n') = (1/(2 pi)) integral
        E_m^lambda conjugate(E_m'^lambda) conjugate(E_n) E_n' dt,
    G^ef_(m,n),(m',n') = (1/(2 pi)) integral
        E_m^lambda conjugate(F_m'^lambda) conjugate(E_n) F_n' dt,
    G^ff_(m,n),(m',n') = (1/(2 pi)) integral
        F_m^lambda conjugate(F_m'^lambda) conjugate(F_n) F_n' dt.

These are the exact Gram entries of (67), by the same Mellin-Plancherel
calculation. The Halmos identities
`<e_m^lambda,f_m'^lambda>=delta_(m,m') kappa_m^lambda` and
`<e_n,f_n'>=delta_(n,n') kappa_n` are unweighted integrals. They do not
factor the four-transform integrals above and therefore do not imply that
the transported vectors with differing `n`, or e/f type, are orthogonal.
This computes the full block formulas but does not bound their operator
norms.

## Sufficient principal-angle criterion

Let `U_0,U_1` be the isometries whose columns are orthonormal unsmoothed
modes in disjoint low and transition index sets, so `U_0^*U_1=0`. Let

    G_j = U_j^* W_n U_j,
    C   = U_0^* W_n U_1,
    s_j^2 = lambda_min(G_j) > 0.

After separately orthonormalizing the transported frames, their cross Gram
is

    R = G_0^(-1/2) C G_1^(-1/2),

and the concatenated Gram has least eigenvalue `g=1-||R||`. For every real
`c`, orthogonality before transport gives

    C = U_0^*(W_n-cI)U_1,
    ||R|| <= ||P (W_n-cI) P||/(s_0 s_1),

where `P` projects onto the span of the selected low and transition modes.
Thus a finite-dimensional sufficient condition is

    inf_c ||P(W_n-cI)P|| < s_0 s_1,

which yields

    g >= 1 - inf_c ||P(W_n-cI)P||/(s_0 s_1) > 0.

The compression is finite-dimensional, so the criterion requires only the
quadratic-form matrix on the selected modes; it does not assume a globally
bounded multiplier. It exposes two separate needs: a lower frame bound after
smoothing (`s_0,s_1`) and control of the nonconstant part of the weight.

## Exact finite-dimensional falsification

Prior orthogonality alone gives no positive angle after a positive weight.
Take `U_0=e_1`, `U_1=e_2` and

    W = [[1,1-epsilon],[1-epsilon,1]],  0<epsilon<1.

This weight is positive definite with eigenvalues `epsilon` and
`2-epsilon`. Each transported vector has squared norm one, but their
normalized cross inner product is `1-epsilon`; hence the least eigenvalue of
their concatenated Gram is exactly `g=epsilon`. The midpoint choice `c=1`
attains the criterion's bound. As `epsilon` tends to zero, an initially
orthogonal pair becomes arbitrarily ill-conditioned under a positive
transport. This is a finite model of the weighted-Gram mechanism, not an
instance of the actual ACG generators.

## Application boundary and next test

For the actual source, the full formulas now specify every pair/pair Gram
entry, but the one-index angle criterion controls only a same-`n` e-family
slice. No cross-index, e/f, or pole-block norm estimate has been obtained.
Nor has the weight oscillation or either post-transport lower frame bound
been estimated for the actual source vectors. Therefore this supplies a
matrix target and a route to the missing `g_lambda`, but no positivity bound
and no correction to ACG's claimed RH implication.

Next derive the full block matrix indexed by `(m,n,e/f)` and determine
whether the prime-side/archimedean structure makes cross-`n` blocks vanish,
decay, or remain order one. Then test whether Proposition 2.3's stated Gram
bound controls the least eigenvalue of the *whole* transported low block and
the concatenated low/transition-pole frame. Do not run the final Schur
calculation before this bound is available.

Prior art is ACG arXiv:2611.13129v1, equations (61), (67), (73), and the
Gram-conditioning discussion in §§5.3 and 8.6. The weighted-Plancherel
identity and finite-dimensional criterion above are derived here from those
definitions. No source cross-Gram was numerically evaluated; no novelty,
RH-proof, or counterexample-to-the-Weil-form claim is made.
