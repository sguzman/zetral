# HP-03.62.135 — Strong limits of bounded-order real divisor jets are tempered

Date: 2026-12-01. Status: proved for series with a uniform jet-order bound
supported on real Xi zeros. The full strong-dual synthesis problem remains
open.

## Question

Can an infinite strong-dual limit of real Xi-zero Fourier modes create a
non-tempered common annihilator, even when each finite partial sum is a
finite exponential-polynomial functional?

## Theorem

Let `a_n` enumerate distinct real zeros of Xi with `|a_n| -> infinity`.
Fix a finite integer `K>=0`, and let

    V_n(f) = sum_(k=0)^K c_(n,k) * widehat(f)^(k)(a_n),
    Lambda_N = sum_(n=1)^N V_n.

Assume `Lambda_N` converges in the strong dual
`(T_theta', beta(T_theta',T_theta))`. Then there are constants `C,M` such
that

    max_(0<=k<=K) |c_(n,k)| <= C(1+|a_n|)^M.

Consequently the coefficient distribution

    mu = sum_n sum_(k=0)^K c_(n,k) delta_(a_n)^(k)

is tempered, using the classical polynomial zero-count bound
`N_Xi(T)=O(T log T)`. The strong limit `Lambda` is the restriction to
`T_theta` of the inverse Fourier transform of `mu` (up to the fixed
Fourier-convention constants). Thus it is a tempered-distribution
annihilator, not a new non-tempered one.

In particular, if `widehat(phi)(a_n)!=0` at every real Xi zero and
`Lambda_N(tau_t phi) -> 0` for every real `t`, then `Lambda=0`, by the
tempered multiplier argument in HP-03.62.132. A common jet-order bound is
essential to this statement; no such bound on the multiplicities of Xi
zeros is assumed or known here.

## Proof of the coefficient bound

Strong convergence makes the increments `V_n=Lambda_n-Lambda_(n-1)` tend
to zero in the strong dual. Suppose the coefficient vectors
`c_n=(c_(n,0),...,c_(n,K))` have no polynomial bound. Then, after passing
to a subsequence `n_j`, their norms dominate `(1+|a_(n_j)|)^j`.

The moment functionals

    psi -> integral_R (-ix)^k psi(x) dx,  0<=k<=K,

are linearly independent on any fixed compact interval with nonempty
interior. Choose `K+1` compactly supported tests whose moment vectors form
a basis of `C^(K+1)`. For each `j`, one of those tests, call it `psi_j`,
has pairing with `c_(n_j)` of magnitude at least `c_K ||c_(n_j)||`, where
`c_K>0` is fixed. Set

    f_j(x) = exp(i a_(n_j) x) psi_j(x) /
             [sum_k c_(n_j,k) integral_R (-ix)^k psi_j(x) dx].

Then `V_(n_j)(f_j)=1`. For every fixed `T_a` seminorm order `r`,

    p_(a,r)(f_j) <= C_(a,r,K) (1+|a_(n_j)|)^r / ||c_(n_j)||,

which is bounded (and tends to zero) as `j -> infinity`. Hence `{f_j}` is
bounded in one fixed step `T_a`, and therefore bounded in `T_theta`. The
strong-dual seminorm of `V_(n_j)` on this bounded set is at least one,
contradicting `V_n -> 0` strongly. The coefficient vectors must therefore
have polynomial growth.

The Riemann–von Mangoldt estimate gives polynomial growth of the number of
real Xi zeros in bounded intervals. Polynomially bounded coefficients of
derivative order at most `K` consequently define a tempered distribution.
For `f in T_theta`, the double-exponential bounds imply `f` is Schwartz,
so the series pairs absolutely and its value agrees with the pointwise
limit of `Lambda_N(f)`. This identifies the strong limit with the stated
tempered restriction.

## Checks and limits

The modulation cancels the selected real frequency exactly, and the
weighted seminorm bound only uses that all `psi_j` have support in one fixed
compact interval. The moment-vector basis exists because a polynomial
whose integral against every compact test is zero must be the zero
polynomial. The zero-count input is the standard Riemann–von Mangoldt upper
bound; it is used only to pass from coefficient growth to temperedness.

This rules out a natural class of non-tempered limits, not arbitrary
functionals in `T_theta'`. It does not cover unbounded jet orders, complex
Xi zeros, conditionally summed exponential series, or limits not presented
by ordered partial sums. It establishes no operator or RH result. Manual
functional-analytic proof; no computation, Lean proof, independent human
review, or novelty claim is made.

Inputs: HP-03.62.34 for the weighted steps, HP-03.62.132 for the tempered
annihilator implication, and the classical Riemann–von Mangoldt zero-count
bound (Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd ed., Ch.
IX).
