# Liu Section 46.1: one-sided Mellin zero criterion audit

Date checked: 2026-12-01. Status: manual derivation checked against
arXiv:2611.38136v1, Section 46.1. This verifies the analytic implication
conditional on its stated zero-free twists and one-sided remainder bound; it
does not verify the arithmetic estimate that supplies that bound.

## Precise claim

Fix `1/2 < beta < 1`, `H0 > 0`, and an admissible prime `d`. Assume every
twisted regularized Dirichlet factor `F_{chi(./d)}` has no zeros for
`Re(s) >= beta`, `|Im(s)| <= H0`, and assume

    R_{d,q0}(x) <= x^(beta-1)

for all sufficiently large real `x`. The claim is that no untwisted
`F_chi` has a zero in `Re(s) > beta`, `|Im(s)| <= H0`.

## Reconstruction

Write `phi=phi(q0)`, and use the source's nonnegative coefficients

    lambda(n) = 1_(n=1 mod q0) Lambda(n) (1 - (n/d)).

Since the Kronecker/Legendre value is in `{-1,0,1}`, `lambda(n)>=0`. The
elementary identity `sum_{n<=N} Lambda(n) floor(N/n)=log(N!)`, together
with `floor(N/n)>=N/(2n)` for `n<=N`, bounds `sum_{n<=x}lambda(n)/n`
by `O(log x)`. The defining sum for `R` is nonnegative before subtracting
`log(x)/phi+c`; hence `R(x)=O_{d,q0}(log x)`. Its Mellin transform therefore
converges absolutely for `Re(s)>1`.

Character orthogonality and the Euler products give

    sum_n lambda(n)n^(-s) = D(s) + 1/(phi(s-1)),

where `D(s)` is the sum over characters modulo `q0` of the difference of
the twisted and untwisted logarithmic derivatives of the regularized
factors. Termwise integration of
`(1/n-1/x) 1_(x>=n)` gives `n^(-s)/(s(s-1))`; the other two terms in `R`
have transforms `1/(s-1)^2` and `1/(s-1)`. With
`c=(D(1)-1)/phi`, cancellation yields

    M_R(s) = integral_1^infinity R(x)x^(-s) dx
            = [D(s)-1-s(D(1)-1)]/[phi*s*(s-1)]   (Re(s)>1).

The apparent singularity at `s=1` is removable because the numerator
vanishes there. In the target rectangle the twisted factors are zero-free,
so the only possible poles of this continuation away from `s=1` come from
untwisted zeros. At a zero `rho`, the residue is

    Res_(s=rho) M_R(s) = sum_chi ord_rho(F_chi) / [phi*rho*(1-rho)].

The sign follows because `D` contains `-F_chi'/F_chi` for the untwisted
factor. For a real zero `a` with `beta<a<1`, this residue is strictly
positive. For real `a>=1` there are no such zeros: the regularized factors
are nonzero at `1` and Dirichlet Euler products exclude zeros in `Re(s)>1`.

Choose `X0` so that `h(x)=x^(beta-1)-R(x)>=0` for `x>=X0`. Its Mellin
transform is nonnegative on the real axis and, initially for `Re(s)>1`,

    M_h(s) = 1/(s-beta) - M_R(s)
            - integral_1^X0 (x^(beta-1)-R(x))x^(-s) dx.

The finite-interval term is entire. Let `a` be the real abscissa of
convergence of this nonnegative Mellin integral. The source's Taylor/Tonelli
argument is Landau's positive-transform principle: if `a` is finite, the
transform must be singular at the real point `a`. If `a>beta`, the displayed
meromorphic formula shows that a singularity there can only be an untwisted
zero. Its contribution to `M_h` has negative residue, the negative of the
strictly positive residue above. But `M_h(s)>=0` for real `s>a`, and a
negative-residue simple pole tends to `-infinity` as `s` decreases to `a`,
which is impossible. Thus `a<=beta` (including the case of entire
convergence), and `M_h` is holomorphic throughout `Re(s)>beta`.

If an untwisted factor had a zero `rho` in the stated rectangle with
`Re(rho)>beta`, the residue formula would give a nonzero pole of `M_h` at
`rho`: the sum of zero orders is positive and `rho(1-rho)` is nonzero.
This contradicts holomorphy. This handles nonreal zeros as well; positivity
is used to control the real abscissa, while meromorphic continuation then
excludes the rest of the bounded-height rectangle.

## Falsification checks and limitations

- Checked the sign in `D`, the residue `ord/[phi*s*(1-s)]`, and the
  additional sign from `M_h=...-M_R`; these yield the required negative
  residue for a hypothetical real abscissa above `beta`.
- Checked the pole removal at `s=1` against the stated choice of `c`; the
  regularized factors are nonzero at `1` by the cited Dirichlet theorem and
  the principal-factor formula.
- The finite cutoff contributes an entire function and cannot alter any
  residue in the target region.
- No counterexample to this conditional implication was found. Inputs are
  character orthogonality, the Euler-product logarithmic derivative,
  Dirichlet nonvanishing on `Re(s)>=1`, and the elementary positive Mellin
  singularity argument (whose Taylor/Tonelli proof is given in the source).
- This does not establish the one-sided remainder estimate. Proposition
  47.1 still depends on the deep common-family cancellation estimate from
  Proposition 5.3 and its automorphic construction. The prior exponent and
  fixed-modulus PNT tail audits do not verify that input.
- No Lean source was built, no RH proof was reproduced, and no Hilbert--Pólya
  operator or spectral correspondence follows from this audit.

## Primary source

Baiying Liu, *On a complete written proof of the Riemann Hypothesis*,
arXiv:2611.38136v1 (2026-11-27), Section 46.1, especially equations
(106)–(107) and Lemma 46.1:
https://arxiv.org/pdf/2611.38136
