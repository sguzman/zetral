# HP-95.47 — Anti-locality is not a direct source-core solution

Date: 2026-12-02. Status: rigorous scope audit of a tempting literature
transfer; the zeta-weighted density question remains open.

## Question

Can global unique continuation (anti-locality) for translation-invariant
nonlocal operators prove that the HP-95.15 dual separator vanishes?

## Exact separator geometry

Fix a bounded interval `I=(alpha,beta)` and set

    m(tau)=|zeta(1/2+i tau)|^2,
    T_m h=F^(-1)[m Fh].

Failure of density would give nonzero `h in D_I`, supported in the closed
interval, such that

    T_m h = 0 on I

as a distribution. The proposed inference to `h=0` by anti-locality does not
follow. Global unique continuation for an anti-local operator assumes both
`u=0` and `Lu=0` on the same nonempty open set. Here `T_m h=0` on `I`, but
`h` is not assumed to vanish there; outside `I`, `h=0` but no vanishing of
`T_m h` is known. Thus the required common open zero set is absent for a
possible full-support separator.

If a candidate separator vanished on some nonempty open subinterval
`V subset I`, then it and `T_m h` would both vanish on `V`. An anti-locality
theorem could exclude that candidate only if (i) `T_m` belonged to the
theorem's operator class and (ii) `h` belonged to its operator domain.
Neither condition follows from `h in D_I`; this observation supplies no
exclusion for separators with full support.

## Symbol-class audit

Berger–Schilling (published 19 October 2026) prove global UCP criteria for
Lévy operators. Their Fourier symbol is a continuous negative-definite
characteristic exponent `psi`, with `psi(0)=0`; in the symmetric case
`psi>=0`. Even allowing a scalar shift `c+psi`, its value at zero is its
global minimum. The zeta weight cannot have this form: `m(0)>0`, while
Hardy's classical theorem supplies nonzero real `gamma` with `m(gamma)=0`.
So this specific Lévy-operator theorem does not directly apply to `T_m`.
This does not rule out a different antilocality theorem for a wider
Fourier-multiplier class.

## Disposition and next route

This closes only the direct transfer from the 2026 Lévy UCP theorem. It
neither proves nor refutes existence of HP-95 dual separators. A productive
next attempt is to derive the exact convolution kernel `K=F^(-1)m` and
analyze the interval equation `K*h=0` with endpoint distributions retained;
any use of local unique continuation must first prove its common-open-set,
symbol-class, and domain hypotheses. Keep the already established
strict-interior, BV, and Sobolev approximation results separate.

Sources:

- Berger–Schilling, “On the Unique Continuation Principle for a Class of
  Translation Invariant Nonlocal Operators,” *J. Fourier Anal. Appl.* 32
  (2026), published 19 October 2026,
  <https://link.springer.com/article/10.1007/s00041-026-10301-y>.
- G. H. Hardy's theorem that infinitely many zeta zeros lie on the critical
  line; historical account in “Hardy's legacy to number theory,”
  <https://www.cambridge.org/core/services/aop-cambridge-core/content/view/B4EC068F70EBCBA86E5F536F75444DCE/S1446788700034984a.pdf/hardys_legacy_to_number_theory.pdf>.

This is a literature-scope audit, not an exhaustive survey, a novelty claim,
a numerical result, a Lean proof, or an RH conclusion.
