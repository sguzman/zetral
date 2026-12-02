# HP-03.62.147 — One-sided Laplace uniqueness for bounded-order jets

Date: 2026-12-02. Status: conditional one-sided theorem for an ordered
strongly convergent series with a uniform finite jet-order bound. It does
not handle the full complex divisor, unbounded orders, or arbitrary dual
functionals.

## Question

Does the compact-cutoff Laplace argument of HP-03.62.146 extend from point
evaluations to finite jets at each positive real Xi ordinate?

## Theorem

Let `gamma_j>0` enumerate distinct real Xi ordinates in increasing order.
Fix `K<infinity` and define

    V_j(f) = sum_(k=0)^K c_(j,k) * widehat(f)^(k)(gamma_j),
    Lambda_N = sum_(j<=N) V_j.

Suppose `Lambda_N` converges strongly in `T_theta'` to `Lambda`, and
`Lambda(tau_t phi)=0` for every real `t`, where
`phi in C_c^infinity(R)` and `phi_hat(gamma_j) != 0` for the ordinates of
interest. Then all `c_(j,k)=0` for those ordinates.

This is one-sided in the spectral parameter: all `gamma_j` are positive
real. Interpreting it as a series over the full Xi divisor is conditional
on RH and on the uniform jet-order hypothesis. The theorem makes no claim
about zero multiplicities.

## Proof

HP-03.62.135's strong-limit coefficient argument gives a polynomial bound
on `max_k |c_(j,k)|`; its proof applies to this positive subsequence of real
Xi zeros. Since every derivative of `phi_hat` is Schwartz on the real axis
and the ordinates have counting function `O(T log T)`, the coefficients in
the polynomials below decay faster than every power. Thus the exponential
polynomial series defines a tempered distribution.

For each `j`, set

    P_j(t) = sum_(k=0)^K c_(j,k) *
      sum_(ell=0)^k binom(k,ell) (-i t)^(k-ell) phi_hat^(ell)(gamma_j),
    S(t) = sum_j exp(-i gamma_j t) P_j(t).

This formula is Leibniz's rule applied to
`d_z^k(exp(-izt) phi_hat(z))` at `z=gamma_j`. In particular, `S` is
tempered and its Fourier transform is supported on `(-infinity,0]`.

Choose arbitrary `chi in C_c^infinity((0,infinity))` and form

    Psi_(epsilon,chi) = integral chi(t) exp(-s t-epsilon exp(2t))
                              tau_t(phi) dt,       Re epsilon>0.

On each compact positive-epsilon set these vectors form a bounded subset of
`T_theta`. Strong convergence makes `Lambda_N(Psi_(epsilon,chi))` converge
locally uniformly as holomorphic functions of `epsilon`; its limit is zero
because `Lambda` annihilates each translate. Differentiating and applying
the jet functionals gives

    <S, chi(t) exp((2-s)t) exp(-epsilon exp(2t))> = 0

for every positive real `epsilon`. Push forward the compactly supported
distribution `chi exp((2-s)t) S` under `y=exp(2t)`. Its entire Laplace
transform vanishes on the positive real axis, hence identically; Fourier
injectivity gives that distribution zero. Arbitrary `chi` implies
`S=0` on `(0,infinity)`.

The one-sided Fourier support gives `S` as a distributional boundary value
of a function holomorphic in the lower half-plane. Distributional
edge-of-the-wedge uniqueness across any positive interval then forces
`S=0` globally. Its Fourier transform is a locally finite sum of delta
derivatives at the distinct points `-gamma_j`, so every coefficient of
each `P_j` is zero. The coefficient of `t^K` in `P_j` is
`c_(j,K)(-i)^K phi_hat(gamma_j)`. Descending through powers of `t` now gives
all `c_(j,k)=0`, since `phi_hat(gamma_j) != 0`.

The coefficient-growth and zero-count inputs are exactly those in
HP-03.62.135 (Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd
ed., Chapter IX). The Fourier-Laplace support correspondence is discussed
by Carlsson and Wittsten, “A Note on Holomorphic Functions and the Fourier-
Laplace Transform,” *Mathematica Scandinavica* 120 (2017), 225–248, DOI
[10.7146/math.scand.a-25612](https://doi.org/10.7146/math.scand.a-25612).

## Limits

The fixed finite `K` is essential to the existing coefficient bound and to
the finite polynomial `P_j`. The proof does not cover variable unbounded
orders, non-real ordinates, simultaneous positive and negative spectra, or
strong limits not presented by ordered finite jets. The seed must be
nonzero at each coefficient to be recovered. This is a conditional
annihilator theorem, not a synthesis theorem or a zero-independent
Hilbert–Pólya operator. It has not been formalized in Lean or independently
reviewed by a human.
