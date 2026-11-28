# B3-131 — Prime-side curvature approximates a square-free zero sum

Date: 2026-11-28. Status: exact monotone limit and conditional tail bound;
no effective aperture rate or novelty claim.

## Local curvature identity

Assume RH, and let `0<gamma_1<gamma_2<...` be the distinct positive zeta
ordinates. Let `0<gamma_(a,1)<gamma_(a,2)<...` be Suzuki's positive
phase-pi local differentiation eigenvalues. The local canonical product is

    W(a,pi;z)/W(a,pi;0)
      = product_(n>=1) (1-z^2/gamma_(a,n)^2).

Therefore the prime-defined quantity

    S_a := -W''(a,pi;0)/(2 W(a,pi;0))
         = sum_(n>=1) gamma_(a,n)^(-2).

Suzuki's local-to-global theorem gives `gamma_(a,n)>=gamma_n` and
`gamma_(a,n)` decreases to `gamma_n` for each fixed `n` as `a` increases.
Since `sum_n gamma_n^(-2)<infinity`, termwise monotone convergence gives

    S_a increases to S_dist := sum_(n>=1) gamma_n^(-2).

This is a zero-free local arithmetic approximant to the square-free
reciprocal-square sum, though the limit is identified by the source using
the distinct zero set.

## Error splitting and tail bound

The deficit is

    D_a := S_dist-S_a
         = sum_n (gamma_n^(-2)-gamma_(a,n)^(-2)) >= 0.

For every cutoff `N`, the mean-value theorem and `gamma_(a,n)>=gamma_n`
give

    D_a <= 2 sum_(n<=N)
                (gamma_(a,n)-gamma_n)/gamma_n^3
           + sum_(n>N) gamma_n^(-2).

Riemann–von Mangoldt implies `gamma_n >= c n/log(n+2)` for all sufficiently
large `n`; consequently

    sum_(n>N) gamma_n^(-2) <= C log^2(N+2)/N.

Thus an effective bound for the first `N` local ordinate errors would give
an explicit bound for `D_a`, with a controlled zero-counting tail. The
cited local convergence theorem provides no such aperture-dependent rate
for the fixed low ordinates, so this splitting does not yet yield a rate in
`a`.

## Distinct versus multiplicity-weighted curvature

Under RH, the even Hadamard product for `xi(1/2-iz)` gives

    - (d^2/dz^2) log xi(1/2-iz)|_(z=0) / 2
       = sum_(n>=1) m_(gamma_n)/gamma_n^2.

The local limit `S_dist` instead counts each distinct ordinate once. Their
difference is the nonnegative multiplicity excess

    sum_n (m_(gamma_n)-1)/gamma_n^2.

This provides an exact scalar diagnostic for multiplicities, but does not
turn spectral mass into geometric eigenspace dimension.

## What abstract compactness alone can and cannot give

For `C=diag(log(n+2)/n)` on `ell2(N)`, let `Pi_a` project onto the first
`N(a)` basis vectors, where `N(a)` is any increasing integer function
tending to infinity. This is a positive compact Hilbert–Schmidt operator
whose eigenvalues have the same first-order size as `1/gamma_n` under the
Riemann–von Mangoldt law. Then `Pi_a C Pi_a -> C` in Hilbert–Schmidt norm,
but

    ||C-Pi_a C Pi_a||_(HS)^2
      = sum_(n>N(a)) log^2(n+2)/n^2
      ~ log^2(N(a))/N(a).

Given any proposed decreasing rate `r(a)->0`, choose `N(a)` to increase
slowly enough that the displayed tail remains at least `sqrt(r(a))` (using
the decreasing inverse of the tail function). The subspaces are nested with
dense union and the compression error tends to zero, but it is slower than
the proposed rate. Thus nested density and Hilbert–Schmidt compactness alone
imply no universal aperture rate, even for eigenvalues of the same first
order as the global inverse. This is an abstract compression counterexample,
not a model of Suzuki's arithmetic local spaces; their additional structure
could still yield a rate.

## Disposition

The prime-side local product gives a monotone approximation to the
square-free sum and an exact error decomposition. Riemann–von Mangoldt
controls its high-zero tail, but the low-mode local convergence has no
effective rate in the cited source. The weighted xi coefficient differs
from the square-free limit precisely by multiplicity excess. The next
investigation should seek arithmetic control of the finite low-mode
displacements, not infer a rate from abstract compression convergence.

Sources: Suzuki, [arXiv:2610.32704v1](https://arxiv.org/abs/2610.32704),
Theorems 1.1–1.2; Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
Proposition 2.3; Hasanalizade–Shen–Wong,
[arXiv:2107.06506](https://arxiv.org/abs/2107.06506). The curvature identity,
tail split, and abstract compression example are derived here. No
numerical, Lean, or external human verification; no novelty claim.
