# HP-03.62.88 — Audit of Proposition 6.7 and its signature space

Date: 2026-12-01

## Question and source

Does the local spectral function have exactly `kappa(a)` negative squares,
and is the weighted sequence-space argument in §6.3 correctly stated?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, §6.3, Theorem 6.5 and Proposition 6.7 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

## A falsification of the printed pairing

The source assumes a discrete conjugation-invariant set `sigma` and weights
`w_bar_t=overline(w_t)`. It prints the form

    [x,y]_diag = sum_t w_t x(t) overline(y(t))

and calls it Hermitian, with each nonreal conjugate pair contributing one
negative square. This is false as stated. For a nonreal coordinate `t`,
`[delta_t,delta_t]_diag=w_t`, which need not be real; Hermitian forms must
have real diagonal values. Even if that particular weight is real, the
diagonal form gives signs coordinate by coordinate, not a neutral pair of
signature `(1,1)` as claimed. For example, if `w_t=1+i` and
`w_bar_t=1-i`, the displayed form gives a nonreal value on `delta_t`.

The later Gram-kernel calculation itself reveals the intended correction:

    [x,y]_cross = sum_t w_t x(t) overline(y(bar t)).

This is Hermitian because `w_bar_t=overline(w_t)`. On a nonreal pair its
matrix is `[[0,w_t],[overline(w_t),0]]`, whose eigenvalues are
`+|w_t|,-|w_t|`; on a real coordinate it is the real scalar `w_t`. Thus its
negative index is exactly

    #{real t: w_t<0} + #{t in sigma intersect C_+}.

It also gives the printed kernel identity
`N_m(z,w)=sum_t w_t/((z-t)(bar w-t))` with
`k_z(t)=(z-t)^(-1)`. The diagonal pairing does not give this identity.
Theorem 6.5 and Proposition 6.7 are not valid from the printed definition
without this repair.

## Proposition 6.7 under the corrected pairing

Assume `a notin E`, all local eigenvalues are simple, and use the corrected
cross-pairing. The local explicit formula (21) applies to the two bounded-
variation tests `u_1=1_[-a_1,a_1]` and
`u_2=x 1_[-a_1,a_1]`. The finitely many nonreal eigenvalues and real
negative-type eigenvalues contribute finitely many fixed terms; all other
real eigenvalues have positive weights. Subtracting the finite terms from
`Q_W(u_j)` proves

    sum_t |w_t| (|hat u_1(t)|^2+|hat u_2(t)|^2) < infinity.

The two transforms have no common real zero and their joint square is
bounded below by `c/(1+t^2)`. Therefore

    sum_t |w_t|/(1+|t|^2) < infinity,

which is exactly the summability hypothesis needed for the regularized
Cauchy sum and its Gram representation. The corrected cross-pairing makes
Theorem 6.5's kernel Gram argument apply. Its negative index equals the
number of negative real weights plus one for each nonreal pair. By
Corollary 4.8 the negative real weights are exactly the negative-type real
eigenvalues; Theorem 1.3's counting identity then identifies this total
with `kappa(a)`.

## Disposition

Proposition 6.7 checks after correcting the §6.3 pairing. This is not a
cosmetic issue: the printed diagonal form is not generally Hermitian and
does not support the claimed conjugate-pair signature or kernel formula.
The corrected definition is uniquely indicated by the later algebra and
matches the corrected Pontryagin sampling form in §5. It should be recorded
as an explicit source correction before relying on the generalized
Nevanlinna conclusion. The result remains conditional on the local
operator assumptions and does not prove RH.
