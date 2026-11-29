# B3-170 — Frequency-localized inverse-Gram tail

Date: 2026-11-29. Status: conditional aggregate rate derived under a
uniform scaled-gap hypothesis; that hypothesis is unproved for zeta. The
finite-section inverse-column estimate below is derived directly by a
polynomially weighted conjugation argument, with constants uniform in band
cardinality.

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
scaled metric contain O(R) points. A uniform inverse-column estimate follows
from the direct weighted-conjugation lemma below; this avoids relying on
unquantified finite-section constants from an inverse-closedness theorem.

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

## Uniform finite-section inverse-column lemma

Write `rho(r,s)=N|lambda_r-lambda_s|`, and let the scaled separation be at
least `d>0`. Fix an exponent `s>1`. Since `phi` is smooth and compactly
supported, for every `q` there is `M_q(phi)` such that

  |H_(r,t)| <= M_q (1+rho(r,t))^(-q).

For the Fourier convention displayed above one may take
`M_q=2^q max(||phi||_1,||phi^(q)||_1)`: use the L1 bound for `rho<=1` and
integrate by parts `q` times for `rho>=1`.

For a center index `l`, define the bounded positive diagonal weight

  W_R(r,r)=(1+epsilon min(rho(r,l),R))^s.

The triangle inequality gives
`|W_R(r,r)/W_R(t,t)-1| <= (1+epsilon rho(r,t))^s-1`. A scaled-separated set
has at most `2(1+floor(1/d))` points in each unit-distance shell. Thus the
Schur row and column sums of `W_R H W_R^(-1)-H` are bounded by

  F_(s,q,d,phi)(epsilon) = 2(1+floor(1/d)) M_q(phi)
    sum_(n>=0) (1+n)^(-q) ((1+epsilon(n+1))^s-1).

If `q>s+1`, this convergent series tends to zero as epsilon tends to zero.
Choose epsilon using only `a,s,q,d,phi` so `F(epsilon)<=a/2`. Since
`H>=a I`, the conjugated matrix `W_R H W_R^(-1)` is invertible and its
inverse has norm at most `2/a`. Also `W_R^(-1)e_l=e_l`, and therefore

  ||W_R H^(-1)e_l||_2 <= 2/a.

Taking `R` larger than the finite band's diameter gives

  |(H^(-1)e_l)_r| <= (2/a)(1+epsilon rho(r,l))^(-s),

uniformly in the target and band cardinality. All constants depend only on
the scaled separation, the spectral lower bound, and a Fourier-decay
seminorm of `phi`; no numerical optimization or Lean formalization is
claimed.

## Cross-band decay and aggregate estimate

Choose `s>1` in the lemma and then `q>s+2` for the cross-band Fourier decay.
Split the low-node sum into terms with
`N|gamma-lambda_s| >= N|gamma-gamma_l|/2` and its complement. On the first
set pull out the cross-kernel decay and sum the inverse-column tail; on the
second pull out the inverse-column decay and sum the cross-kernel tail.
Bounded geometry makes both residual sums finite. For a constant
`C_(s,q,d,phi,a)` independent of band size this gives

  |(H_(>T,<=T)H_(<=T)^(-1)e_l)_gamma|
    <= C_(s,q,d,phi,a)(1+N|gamma-gamma_l|)^(-s).

The Riemann--von Mangoldt formula with its `O(log t)` remainder gives a local
multiplicity-count estimate uniformly for `N>=1`:

  sum_(gamma in J) m_gamma <= C_0 log(|center(J)|+3)

for intervals `J` of length `1/N`. In shells at distance `k/N` from the
target, the centers are at most `T+(k+1)/N`, so their counts are bounded by
`C(log(NT+3)+log(k+2))`. Summing against the squared decay absorbs the extra
`log(k+2)` into the tail constant and yields

  ||S_(>T)f_l||_H^2
    <= C log(NT+3)(1+N(T-|gamma_l|))^(1-2s).

Because the low ordinates are `d/N`-separated, at most O(1) targets occur in
each `1/N` shell from the band edge. Splitting at `|gamma_l|=T/2`, using
`sum_(low distinct) gamma^(-2)<=sigma`, gives

  E_N^(<=T, leakage)
    <= C log(NT+3)/T^2
       + C sigma log(NT+3)(NT)^(1-2s).

The spline-transfer term is the B3-169 bound `O(N h T^4)` after summing
target weights. The high target tail remains
`R_2(T)=O(log(T)/T)`. Thus, conditionally,

  E_N <= C log(T+3)/T + C log(NT+3)/T^2
       + C sigma log(NT+3)(NT)^(1-2s) + C' N h T^4.

Consequently `T=2^(alpha N)` with `0<alpha<1/4` yields a decaying
conditional rate (for example, `alpha=1/5`) under the stated gap hypothesis.
The constants depend only on `d`, `a`, the chosen Fourier-decay seminorms of
`phi`, the local zero-count constant and `s`; they are uniform in `N`, `T`
and band cardinality, though not numerically optimized. The separation
hypothesis itself is stronger than available zeta theorems and is not
asserted for the actual zeros.

## Literature and falsification plan

Jaffard's inverse-closed theorem for polynomially localized matrices is
relevant prior art, though the estimate used here is proved directly above.
Primary source: S. Jaffard, *Propriétés des matrices
« bien localisées » près de leur diagonale et quelques applications*, Ann.
Inst. H. Poincaré Anal. Non Linéaire 7 (1990), 461–476,
[DOI 10.1016/S0294-1449(16)30287-6](https://doi.org/10.1016/S0294-1449(16)30287-6),
Proposition 2 and Proposition 3 (polynomial decay) in Part II. This is general
matrix prior art, not a zeta application.

The local-count estimate follows by differencing the classical
Riemann--von Mangoldt formula
`N_+(t)=t/(2pi)log(t/(2pi))-t/(2pi)+O(log(t))`; endpoints at ordinates use
the one-sided convention, and bounded heights are absorbed in `C_0`. See
Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd ed., §9.3, and
[DLMF §25.10](https://dlmf.nist.gov/25.10). The constant is not numerically
optimized. The shell estimate covers targets arbitrarily close to the
cutoff: its lower index is `N(T-|gamma_l|)`, so no boundary gap is assumed.

Next compare the sufficient `d/N` condition with known small-gap results and
investigate a cluster-stable frame that removes minimum separation. Current
small-gap theorems give upper bounds on some gaps, not the required lower
bound; pair-correlation heuristics suggest the uniform condition may
ultimately fail, but that is not a theorem.

This is a conditional analytic estimate, not an unconditional zeta rate or
a zero-free arithmetic certificate. The weighted-conjugation lemma is a
manual derivation with no novelty claim; no numerical evidence or Lean proof
is made.
