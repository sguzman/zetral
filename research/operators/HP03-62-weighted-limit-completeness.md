# HP-03.62.38 — Completeness of the theta-weighted test-space limit

Date: 2026-12-01. Status: proved by a direct Vogt `(wQ)` estimate and the
Fréchet–Montel inductive-limit completeness criterion.

## Question

Is the non-strict LF-space

    T_theta = indlim_n T_(a_n),  a_n = pi / 2^(n+2),

from HP-03.62.34 complete, even though the strict-LF completeness theorem
does not apply?

## Result

Yes. Each step `T_a` is Fréchet–Montel, and this defining inductive spectrum
satisfies Vogt's condition `(wQ)`. The standard theorem for inductive limits
of Fréchet–Montel spaces therefore gives completeness of `T_theta`. This
resolves the test-space completeness question without asserting strictness.

Use the increasing seminorms

    q_(a,k)(f) = max_(0<=j<=k) sup_x exp(a exp(2|x|)) |f^(j)(x)|.

### The steps are Fréchet–Montel

Completeness and metrizability of `T_a` follow from the weighted derivative
seminorms: a Cauchy sequence converges with all derivatives locally
uniformly, and the weighted sup bounds pass to the limit.

For Montelness, let `B` be bounded in `T_a`, so for each `k` there is `M_k`
with `p_(a,k)(f)<=M_k` for all `f in B`. Set

    W(x)=exp(a exp(2|x|)),  u_k(x)=W(x) f^(k)(x).

On `x>=0`, `u_k' - 2a exp(2x) u_k = W f^(k+1)`, whose modulus is at most
`M_(k+1)`. Boundedness of `u_k` and integration from `x` to `+infinity`
give

    |u_k(x)| <= M_(k+1)/(2a exp(2x)).

On `x<=0`, integrate from `-infinity` to `x` instead to obtain

    |u_k(x)| <= M_(k+1)/(2a exp(2|x|)).

Thus every weighted derivative tends uniformly to zero in both tails over
bounded subsets. On compact intervals all derivatives are uniformly
bounded and equicontinuous, so diagonal Arzelà–Ascoli gives a subsequence
converging with all derivatives locally uniformly. The uniform weighted-tail
bound upgrades this to convergence in every `q_(a,k)`. Hence bounded sets
are relatively compact and `T_a` is Montel.

### The `(wQ)` estimate

Write `a_n>a_(n+1)` and fix `n`. In the `(wQ)` quantifiers choose
`m=n+1` and the fixed seminorm index `N=0`. For any `mu>=m` and target
derivative order `l`, put

    Delta = a_n-a_m > 0,
    c = Delta/(2(l+1)),
    h(x) = exp(-c exp(2|x|)).

If `|y-x|<=h(x)`, then

    |exp(2|y|)-exp(2|x|)|
       <= C exp(2|x|) exp(-c exp(2|x|)),

which is uniformly bounded. Consequently, for each fixed weight parameter
`a_j`, the ratio `W_(a_j)(y)/W_(a_j)(x)` is bounded by a constant independent
of `x` and `y` in this interval.

For `L>l`, the local interpolation inequality

    |f^(j)(x)| <= C_(L,j) [ h^(-j) sup_(|y-x|<=h)|f(y)|
                          + h^(L-j) sup_(|y-x|<=h)|f^(L)(y)| ]

holds for `0<=j<=l`; it follows by rescaling to a fixed interval and
subtracting the Taylor polynomial of degree `L-1`. Multiplying by
`W_(a_m)(x)` and using the bounded local weight ratios yields two coefficients
bounded respectively by

    C exp((-Delta+cj) exp(2|x|))

and

    C exp((a_m-a_mu-c(L-j)) exp(2|x|)).

The first is uniformly bounded since `cj<Delta/2` for `j<=l`. Choose the
integer `L>l` large enough that `c(L-l)>=a_m-a_mu`; then the second is also
uniformly bounded for every `j<=l`. Taking the maximum over these `j` gives

    q_(a_m,l)(f) <= S [ q_(a_n,0)(f) + q_(a_mu,L)(f) ],  f in T_(a_n),

where `S` may depend on `n,mu,l` but not on `f`. This is exactly condition
`(wQ)`: `m` and `N` were fixed before `mu,l`, while `L,S` may depend on
`mu,l`.

By the completeness criterion for inductive limits of Fréchet–Montel spaces,
`(wQ)` implies that `T_theta` is complete.

## Consequences and limits

Together with HP-03.62.36, both the weighted test-space limit and its strong
dual are complete. The space remains non-strict by HP-03.62.35. Completeness
does not supply spectral synthesis: the direct Platonov free-growth transfer
still fails its ambient-space hypothesis by HP-03.62.37. The theta-nullspace
in the strong dual is closed and translation invariant, but synthesis by
Xi-zero exponential monomials, a positive Hilbert metric and self-adjoint
operator correspondence remain open.

## Literature and verification status

The `(wQ)` condition and the theorem “for an inductive limit of
Fréchet–Montel spaces, completeness is equivalent to `(wQ)`” are stated as
Theorem 1 in Albanese–Asensio, *Spectra and dynamics of generalized Cesàro
operators in (LF) and (PLB) sequence spaces*, *Positivity* 28 (2024), 40;
the article attributes the criterion to Wengenroth, *Acyclic inductive
spectra of Fréchet spaces*, *Studia Math.* 120 (1996), Theorems 2.7 and 3.3.
The 2024 article is available at https://doi.org/10.1007/s11117-024-01060-5 .
The displayed estimates above check the exact hypotheses and all `(wQ)`
quantifiers for this spectrum. The Montel tail estimate and localized
interpolation argument are manual proofs; no numerical computation or Lean
formalization is involved. Independent external review is pending.
