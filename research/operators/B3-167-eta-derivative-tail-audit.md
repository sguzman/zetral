# B3-167 — Independent audit of the eta Euler-tail bounds

Date: 2026-11-29. Status: bounded analytic audit complete. The derivative
tail inequality used for the zero-free Xi moments is correct under its stated
parameters. The underlying Euler transform is classical and has fresh
overlapping literature; no novelty claim.

## Question and scope

Does B3-153's geometric Euler-tail integral and its differentiated error bound
actually enclose every Taylor coefficient of eta needed for S_1 through S_k,
with the claimed factorial and power-of-two factors? Does the program's
finite-difference recurrence implement that convention?

This is an analytic and static code audit. It is not an independent
machine-checked proof, a second interval implementation, or a new
Hilbert--Polya construction.

## Independent derivation

Write a_n(s)=n^(-s), and define the alternating-sign difference

  D_q(s) = sum_(ell=0)^q (-1)^ell binom(q,ell) (ell+1)^(-s).

The finite Euler transform through q=Q-1 is

  eta_Q(s) = sum_(q=0)^(Q-1) 2^(-q-1) D_q(s).

For Re(s)>0 the Mellin formula for each term gives

  D_q(s) = 1/Gamma(s) integral_0^infinity
           t^(s-1) exp(-t) (1-exp(-t))^q dt.

The interchange in this finite sum is immediate. Summing the remaining
geometric series from q=Q to infinity gives the exact remainder

  R_Q(s) = 2^(-Q)/Gamma(s) integral_0^infinity
           t^(s-1) exp(-t) (1-exp(-t))^Q/(1+exp(-t)) dt.

At s=1/2, all derivatives through any fixed order j can be passed under the
integral: t^(-1/2) exp(-t) |log t|^r is integrable for every finite r, and
the reciprocal gamma factor is analytic there. Leibniz's rule and
0 <= (1-exp(-t))^Q/(1+exp(-t)) <= 1 yield

  |R_Q^(j)(1/2)| <= 2^(-Q) sum_(r=0)^j binom(j,r)
                   |g^(j-r)(1/2)| I_r,
  g(s)=1/Gamma(s),
  I_r = integral_0^infinity t^(-1/2) exp(-t) |log t|^r dt.

Splitting at t=1 proves the bound used by B3-153:

  I_r <= 2^(r+1) r! + r! = (2^(r+1)+1)r!.

On (0,1), substitute t=exp(-u) and drop exp(-t); on [1,infinity), use
log(t)<=t and t^(-1/2)<=1, then enlarge the integral to [0,infinity).
Dividing the j-th derivative error by j! gives the Taylor-coefficient
radius. Thus the factor 2^(-Q), the binomial coefficient, and both
factorials in the implementation are correctly placed.

## Convention and implementation audit

The recurrence in eta_series_moments_arb.py computes
`differences[j] - differences[j+1]`, so its q-th row is D_q above. This
convention has no extra (-1)^q in the Euler sum. DLMF §3.9(ii) writes the
same transformation using the opposite-sign forward difference and an
explicit (-1)^q; translating conventions gives the same positive D_q
formula. The program includes q=0 through Q-1 and applies the remainder
starting at q=Q. Its order CAP=2*kmax+1 includes coefficients 0 through
2*kmax, exactly those needed for S_1,...,S_kmax. The script converts the
derivative bound to a coefficient bound by dividing by j! and widens the
real Arb coefficient by that symmetric radius.

The archived Q=256, 120-dps run reports the largest listed derivative-tail
radius, at j=10, as 2.2366128e-74. The eta(1/2) interval itself has radius
4.46e-32, so finite arithmetic/ball rounding, not the analytic tail, is the
dominant reported uncertainty. All five eta-based S_k intervals overlap the
direct zeta-series intervals in that same Arb implementation. This is a
replay record, not independent numerical verification of either path.

## Literature disposition

The Euler transformation is standard: NIST DLMF §3.9(ii), equations
3.9.2–3.9.4, gives the alternating-series transform and its forward
difference convention. A recent related preprint, Ghosh–Cox,
“Theta-Eta Mellin Transforms, Shifted Reflections, and Rigorous
Approximation Theory for a Variant Theta Construction,” arXiv:2611.23356v1
(17 Nov 2026), §6.1, Theorem 6.6, derives the same eta Euler series and a
geometric pointwise tail bound

  |R_Q(s)| <= 2^(-Q) Gamma(Re(s))/|Gamma(s)|.

Its proof uses the same Mellin/geometric-kernel identity. That result
substantially overlaps the base acceleration in B3-153. In the inspected
version, it does not give the differentiated center-coefficient bound used
to propagate eta derivatives into the Xi moments. Applying Cauchy's formula
on a circle of radius r<1/2 also yields the valid alternative coefficient
bound

  |[u^j] R_Q(1/2+u)| <= 2^(-Q) r^(-j) M_r,
  M_r = sup_(|u|=r) Gamma(Re(1/2+u))/|Gamma(1/2+u)|.

This is a direct consequence of their pointwise estimate, but no certified
value or optimization of M_r was computed here. It is not presently shown to
improve B3-153's derivative-specific bound.

## Result and limits

No sign, normalization, differentiation, tail, or Taylor-index error was
found in the displayed B3-153 argument or in the corresponding static code
path. The eta-derived moments are zero-free in the sense that their
definition uses eta's alternating integer series, not zero ordinates; this
is not prime-only arithmetic. The recent preprint removes any novelty claim
for the base Euler acceleration. The derivative-tail estimate remains a
useful specialized error bound for Xi Taylor data, but its implementation
has only same-library overlap checks and no independent rigorous replay.

Sources checked:

- NIST DLMF, [§3.9(ii), Euler's transformation of series](https://dlmf.nist.gov/3.9.ii).
- Ghosh–Cox, [arXiv:2611.23356v1](https://arxiv.org/abs/2611.23356), §6.1,
  Theorem 6.6.
- Zetral B3-153 and `research/workbench/WB-0009/v1/eta_series_moments_arb.py`.

No RH conclusion, multiplicity certification, or new spectral correspondence
follows. Next, return to the unresolved actual-spline projection-rate
question: obtain an effective weighted tail for the specified dyadic
sampling spaces, or identify the exact extra quantitative hypothesis needed.
