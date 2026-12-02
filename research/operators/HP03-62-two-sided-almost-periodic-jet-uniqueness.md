# HP-03.62.148 — Two-sided real-spectrum uniqueness by almost periodicity

Date: 2026-12-02. Status: independent almost-periodic proof for ordered
strongly convergent finite-order jet series supported on real Xi ordinates,
including both signs. HP-03.62.136 already covers off-axis divisor points by
a direct Laplace argument, so this is an alternate proof of a narrower case.

## Question

Can the cutoff/Laplace argument recover uniqueness for a two-sided real
spectrum without one-sided Fourier boundary uniqueness?

## Theorem

Let `gamma_j` be distinct real Xi ordinates, of either sign, ordered so
`|gamma_j| -> infinity`. Fix `K<infinity` and let

    V_j(f) = sum_(k=0)^K c_(j,k) * widehat(f)^(k)(gamma_j),
    Lambda_N = sum_(j<=N) V_j.

Suppose `Lambda_N` converges strongly in `T_theta'` to `Lambda`, and
`Lambda(tau_t phi)=0` for every real `t`, with
`phi in C_c^infinity(R)` and `phi_hat(gamma_j) != 0` at the points of
interest. Then every `c_(j,k)=0` at those points.

The theorem uses real spectral parameters, a fixed finite `K`, an ordered
series and the `O(T log T)` Xi zero count. It does not prove RH: if the full
Xi divisor has off-axis points, they are not in this real-spectrum theorem.

## Proof

By HP-03.62.135, strong convergence gives a polynomial bound on all
`c_(j,k)`. For each `j` define

    P_j(t) = sum_(k=0)^K c_(j,k) *
      sum_(ell=0)^k binom(k,ell) (-i t)^(k-ell) phi_hat^(ell)(gamma_j).

Write `P_j(t)=sum_(m=0)^K a_(j,m)t^m` and set

    A_m(t)=sum_j a_(j,m) exp(-i gamma_j t),
    S(t)=sum_(m=0)^K t^m A_m(t).

Because every derivative of `phi_hat` is Schwartz on the real axis,
polynomial coefficient growth and the Xi zero count imply
`sum_j |a_(j,m)|<infinity` for every `m`. Each `A_m` is therefore a
uniformly convergent trigonometric series, hence a bounded Bohr almost
periodic function. `S` is the corresponding exponential-polynomial
distribution. Leibniz's rule shows that these are exactly the terms
obtained by applying `V_j` to a translate of `phi`.

For arbitrary `chi in C_c^infinity((0,infinity))`, form

    Psi_(epsilon,chi) = integral chi(t) exp(-s t-epsilon exp(2t))
                              tau_t(phi) dt,       Re epsilon>0.

On every compact subset of positive damping, these test vectors form a
bounded family in `T_theta`. Strong convergence yields locally uniform
convergence of the holomorphic scalar functions
`Lambda_N(Psi_(epsilon,chi))`; the limit is zero. Differentiating in
`epsilon` gives

    <S, chi(t) exp((2-s)t) exp(-epsilon exp(2t))> = 0.

Push forward the compactly supported distribution
`chi exp((2-s)t)S` by `y=exp(2t)`. Its entire Laplace transform vanishes for
all positive real `epsilon`, hence identically. Fourier injectivity gives
`chi S=0`. Since `chi` is arbitrary, `S(t)=0` for every `t>0` (the series
defines a continuous function locally).

It remains to use the almost-periodic structure. Since `A_m` are bounded,
divide `S(t)=0` by `t^K` and let `t -> +infinity` to get
`A_K(t) -> 0`. A Bohr almost periodic function that tends to zero at
`+infinity` is identically zero: for any `epsilon>0` it has arbitrarily
large `epsilon`-almost periods, so each fixed value has magnitude at most
`epsilon`. Thus `A_K=0`; descending in degree gives `A_m=0` for every `m`.
Absolute convergence permits extraction of each Fourier coefficient by
Cesàro averaging, so `a_(j,m)=0` for every `j,m`, and each polynomial
`P_j` is zero. Its leading coefficient is
`c_(j,K)(-i)^K phi_hat(gamma_j)`. Descending through powers of `t` proves
all `c_(j,k)=0` wherever `phi_hat(gamma_j) != 0`.

The coefficient estimate and zero count are those of HP-03.62.135
(Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd ed., Chapter
IX). No external theorem beyond the standard definition and recurrence
property of Bohr almost periodic functions is needed for the final
uniqueness step.

## Scope

This removes the one-sided-sign restriction in .147 for real ordinates and
fixed finite jet order, but does not improve the scope of HP-03.62.136. The
argument is an independent annihilator-proof check, not a new full-divisor
result. It gives no Hilbert-space construction, full zero-set synthesis
theorem, RH proof, Lean formalization, numerical evidence, novelty claim, or
independent human review.
