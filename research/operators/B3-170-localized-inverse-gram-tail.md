# B3-170 — Frequency-localized inverse-Gram tail

Date: 2026-11-29. Status: active investigation; exact normalized Gram
factorization established, uniform leakage estimate open.

## Question

Can off-diagonal decay of the inverse smooth-window Gram matrix control
out-of-band samples target-by-target, so that the weighted aggregate spline
projection error decays even when a uniform derivative bound loses a factor
of `T log T`?

## Setup and hypotheses

Let `h=2^(-N)`, and let `Lambda_T` contain zero and the distinct signed
ordinates with `|gamma|<=T`. Assume RH and the B3-148 sampling model. For a
fixed smooth function `phi` supported in `(-1,1)`, set
`w_N(x)=phi(x/N)`, with `phi>=c_w>0` on a plateau. Assume a conditional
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
theorem therefore suggests uniform polynomial decay for `H^(-1)`; the
finite-section constants and exact exponent dependence still need to be
checked.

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

## Candidate aggregate estimate

The intended next lemma is a bound of the form

  ||S_(>T)f_l||_H <= C (log(T+3))^q
       (1+N(T-|gamma_l|))^(-r)

for some `r>1/2`, under the stated separation condition plus a local
multiplicity-count estimate

  sum_(gamma in J) m_gamma <= C_0 log(|center(J)|+3)

for intervals `J` of length `1/N`. The latter should follow from an explicit
Riemann--von Mangoldt remainder, but its constants and small-height range
must be stated. If this leakage bound holds, partitioning low ordinates into
`1/N` shells from the cutoff gives an aggregate contribution near the edge
of order `polylog(T)/T^2`; the far interior is suppressed by the distance
factor. The spline transfer contributes the B3-169 term
`O(N h T^4)` under the same gap-controlled frame constants. The high target
tail remains `R_2(T)=O(log(T)/T)`.

Consequently `T=2^(alpha N)` with `0<alpha<1/4` would yield a decaying
conditional rate if the localization lemma and local-count estimates have
uniform constants. This is only a proposed implication; no such leakage
bound has been proved yet. The separation hypothesis itself is stronger
than available zeta theorems and is not asserted for the actual zeros.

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
2. Derive the cross-band convolution bound with multiplicity weights using
   an explicit local zero-count bound. Test whether inverse-column decay
   alone controls arbitrarily close pairs straddling the cutoff; do not
   silently assume a boundary gap that is absent from the hypotheses.
3. Sum target errors with `gamma^(-2)`, test a two-cluster near-collision
   configuration, and falsify any claim whose constants depend on the
   cardinality of `Lambda_T`.
4. Compare the sufficient `d/N` condition with known small-gap results.
   Current small-gap theorems give upper bounds on some gaps, not the required
   lower bound; pair-correlation heuristics suggest the uniform condition
   may ultimately fail, but that is not a theorem.

No novelty claim, numerical evidence, Lean proof, or zeta-specific rate is
claimed at this checkpoint.
