# HP-03.14 — The zero-divisor form collapses lower root-chain vectors

Date: 2026-11-29. Status: exact conditional calculation for the
zero-dependent closed form of HP-03.11. It shows that the form cannot retain
the full pencil multiplicity at a hypothetical multiple real zero.

## Question

At a zero of analytic order `m`, HP-03.13 constructs `m` boundary-admissible
root-chain vectors. Does the all-real-zero sampling form of HP-03.11 give
them a faithful `m`-dimensional metric, or does its quotient collapse the
generalized multiplicity?

## Setup and domain

Let `alpha_0` be a zero of `Xi` of order `m`, and use HP-03.13's

    u_j=(1/j!) partial_alpha^j u(alpha)|_(alpha_0),
    g_j=u_j/w,
    w=exp(-phi).

The source-pencil equation differentiates to

    (A+alpha_0)g_0=-i,
    (A+alpha_0)g_j=-g_(j-1)  (j>=1),
    A=D+i phi'.

For `j<m`, the endpoint argument in HP-03.13 gives `u_j` super-exponential
decay. Differentiating the two tail representations for `g_alpha` introduces
only powers of the tail variable; eventual theta convexity bounds `g_j` and
`g_j'` by `O(|phi'|^(-j-1))` at both ends. Thus `g_j` is in `H^1`, and the
cutoff/Fourier-Schwartz argument of HP-03.11 puts its derivative data `Dg_j`
in the closed sampling-form domain.

## Samples at real zeros

For each real Xi zero `gamma`, write

    F_gamma(g)=<g,w exp(i gamma .)>.

The adjoint relation `A* v_gamma=gamma v_gamma` gives

    (gamma+alpha_0) F_gamma(g_0)= -i Xi(gamma)=0,
    (gamma+alpha_0) F_gamma(g_j)= -F_gamma(g_(j-1))  (j>=1).

If `gamma != -alpha_0`, induction gives `F_gamma(g_j)=0` for every `j`.
For the matching ordinate, direct integration gives the exact value

    F_(-alpha_0)(g_j)=i Xi^(j+1)(alpha_0)/(j+1)!,  0<=j<m.

To verify this formula, put
`H_r(x)=partial_alpha^r H_alpha(x)|_(alpha_0)`. Since
`Xi^(r)(alpha_0)=0` for `r<=j`, each `H_r` in the finite expansion of
`exp(i alpha_0 x)u_j(x)` has zero limits at both endpoints. Integration by
parts yields

    integral_R x^q H_r(x) dx
      = -i^(-(q+1)) Xi^(q+r+1)(alpha_0)/(q+1).

Substituting the binomial expansion and using
`sum_(q=0)^j binom(j,q)(-1)^q/(q+1)=1/(j+1)` gives the sample formula.

Consequently all samples vanish for `j<m-1`, while the top vector has the
single nonzero sample

    F_(-alpha_0)(g_(m-1))=i Xi^(m)(alpha_0)/m! != 0.

Under the multiplicity-weighted measure of HP-03.11, the closed form has
rank one on this `m`-vector root chain: its first `m-1` vectors are null and
only the top vector survives. At a nonreal zero, no real sample can match
`-alpha_0`, so the whole source root chain is null. No multiple zero is
asserted; these are conditional implications if such a zero exists.

## Consequences and limitations

- The HP-03.11 form's pair symmetry on the source eigenfunction span does not
  extend to a faithful metric on generalized root vectors. Its quotient
  loses the lower root-chain directions at a multiple real zero.
- This falsifies the specific proposal that the real-zero divisor form
  recovers analytic multiplicity by retaining the whole boundary-pencil
  root chain. It does not rule out other metrics or a different, faithful
  operator construction.
- The calculation uses zero ordinates and multiplicities explicitly and
  overlaps the existing Clark/zero-divisor model; no novelty or RH claim is
  made.
- During this audit, the displayed formula for `g_alpha` in HP-03.10 was
  corrected to include its factor `exp(-i alpha x)`. The subsequent sampling
  calculations there use the gauged source function and are unchanged.

The recurrence and sample integral were independently checked from the
source differential equation and the HP-03.13 parameter derivatives. No
numerical computation, Lean formalization, or independent human review was
performed.

## References

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1 (2026), §§3.3–4.2,
  <https://arxiv.org/abs/2606.17494>.
- Zetral, `research/operators/HP03-11-closable-all-real-zero-form.md`.
- Zetral, `research/operators/HP03-13-root-chains-and-zero-multiplicity.md`.
