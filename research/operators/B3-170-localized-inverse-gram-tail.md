# B3-170 — Frequency-localized inverse-Gram tail

Date: 2026-11-29. Status: conditional aggregate rate derived under a
uniform scaled-gap hypothesis; that hypothesis is unproved for zeta.

## Question

Can off-diagonal decay of the inverse smooth-window Gram matrix control
out-of-band samples target-by-target, so that the weighted aggregate spline
projection error decays even when a uniform derivative bound loses a factor
of `T log T`?

## Setup and hypotheses

Let `h=2^(-N)`, and let `Lambda_T` contain zero and the distinct signed
ordinates with `|gamma|<=T`. Assume RH and the B3-148 sampling model. For a
fixed smooth function `phi` supported in `(-1,1)`, set
`w_N(x)=phi(x/N)`, with `0<=phi<=1` and `phi>=c_w>0` on a plateau. Assume a conditional
separation bound `delta_T>=d/N` for `Lambda_T`, with `d>pi` and a plateau
length `kappa N` satisfying `kappa d>2 pi`. The constants are held uniform
in N. The low finite band then has bounded geometry in the scaled metric
`d_N(lambda,mu)=N|lambda-mu|`.

Let `D=diag(m_lambda)` with `m_0=1`, and define

  H_(r,s) = integral phi(u) exp(i N(lambda_r-lambda_s)u) du.

The smooth-window Gram from B3-169 factors exactly as

  G = N D^(1/2) H D^(1/2).

Ingham's lower and upper inequalities on the scaled frequency set make the
spectrum of H lie in a fixed interval `[a,b]` with `0<a<=b<infinity`,
independent of the number of low ordinates. Smoothness of `phi` gives
off-diagonal decay

  |H_(r,s)| <= C_p (1+N|lambda_r-lambda_s|)^(-p)

for every fixed `p`. The frequency set is `d/N`-separated, so balls in the
scaled metric contain O(R) points. Jaffard's inverse-closed localization
theorem therefore gives polynomial decay for `H^(-1)` with constants
uniform over finite-band cardinality, depending on the scaled separation,
the window, and the uniform spectral interval. This is an application of
the cited general theorem; the resulting constant is not numerically
optimized or Lean formalized.

## Exact target and leakage identity

For a target nonzero `gamma_l in Lambda_T`, put

  c_l = G^(-1)e_l = (N sqrt(m_l))^(-1) D^(-1/2)H^(-1)e_l,
  f_l(x) = w_N(x) sum_(s in Lambda_T) (D^(1/2)c_l)_s exp(-i lambda_s x).

Then `sqrt(m_r) hat(f_l)(lambda_r)=delta_(r,l)` on the whole low band,
including zero frequency. The high weighted sample vector is exactly

  S_(>T)f_l = m_l^(-1/2) D_(>T)^(1/2) H_(>T,<=T)H_(<=T)^(-1)e_l.

This identity isolates the missing estimate. The crude derivative argument
in B3-169 ignores the position of `gamma_l` relative to the band edge. If
the inverse column decays in `N|lambda_s-gamma_l|`, the cross-band product
may be small for targets well inside the cutoff. Targets within O(1/N) of
the edge have large `gamma_l` and therefore small outer weight
`gamma_l^(-2)` in `E_N`.

## Cross-band decay and aggregate estimate

Let `p>1` be an inverse-decay exponent. The cross-band matrix has kernel
`hat(phi)(N(gamma-lambda))`; convolving its rapid decay with the inverse
column decay, and using the bounded geometry of the low set, gives for some
constant `C_p`

  |(H_(>T,<=T)H_(<=T)^(-1)e_l)_gamma|
    <= C_p(1+N|gamma-gamma_l|)^(-p).

The Riemann--von Mangoldt formula gives a local multiplicity-count estimate

  sum_(gamma in J) m_gamma <= C_0 log(|center(J)|+3)

for intervals `J` of length `1/N`; a fully explicit finite-height constant
and small-height adjustment remain to be inserted. Partitioning high
ordinates into those shells then yields

  ||S_(>T)f_l||_H^2
    <= C log(NT+3)(1+N(T-|gamma_l|))^(1-2p).

Because the low ordinates are `d/N`-separated, at most O(1) targets occur in
each `1/N` shell from the band edge. Splitting at `|gamma_l|=T/2`, using
`sum_(low distinct) gamma^(-2)<=sigma`, gives

  E_N^(<=T, leakage)
    <= C log(NT+3)/T^2
       + C sigma log(NT+3)(NT)^(1-2p).

The spline-transfer term is the B3-169 bound `O(N h T^4)` after summing
target weights. The high target tail remains
`R_2(T)=O(log(T)/T)`. Thus, conditionally,

  E_N <= C log(T+3)/T + C log(NT+3)/T^2
       + C sigma log(NT+3)(NT)^(1-2p) + C' N h T^4.

Consequently `T=2^(alpha N)` with `0<alpha<1/4` yields a decaying
conditional rate (for example, `alpha=1/5`) under the stated gap hypothesis.
The constants are implicit in Jaffard's theorem and the local zero-count
bound. The separation hypothesis itself is stronger than available zeta
theorems and is not asserted for the actual zeros.

## Literature and falsification plan

Jaffard's theorem states that suitably localized matrices on discrete metric
spaces have inverses with the same type of off-diagonal decay when the
operator is invertible. Primary source: S. Jaffard, *Propriétés des matrices
« bien localisées » près de leur diagonale et quelques applications*, Ann.
Inst. H. Poincaré Anal. Non Linéaire 7 (1990), 461–476,
[DOI 10.1016/S0294-1449(16)30287-6](https://doi.org/10.1016/S0294-1449(16)30287-6),
Proposition 2 and the polynomial-decay result in Part II. This is general
matrix prior art, not a zeta application.

Next steps:

1. Prove a finite-section inverse-decay estimate uniform in band size from
   the scaled separation, `H`'s spectral interval, and the Fourier decay of
   `phi`; expose dependence on `a,b,d,p`.
2. Replace the symbolic local-count constant by an explicit bound from a
   pinned Riemann--von Mangoldt remainder, including the small-height range.
   Audit the shell sum at the band edge and test arbitrarily close pairs that
   straddle the cutoff; do not assume a boundary gap.
3. Sum target errors with `gamma^(-2)`, test a two-cluster near-collision
   configuration, and falsify any claim whose constants depend on the
   cardinality of `Lambda_T`.
4. Compare the sufficient `d/N` condition with known small-gap results.
   Current small-gap theorems give upper bounds on some gaps, not the required
   lower bound; pair-correlation heuristics suggest the uniform condition
   may ultimately fail, but that is not a theorem.

This is a conditional analytic estimate, not an unconditional zeta rate or
a zero-free arithmetic certificate. No novelty claim, numerical evidence,
or Lean proof is made.
