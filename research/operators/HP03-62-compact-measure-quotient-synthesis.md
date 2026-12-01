# HP-03.62.41 — Compact-measure quotients lie in the translate closure

Date: 2026-12-01. Status: exact sufficient division class established; the
full zero-jet implication remains open.

## Question

In the predual criterion from HP-03.62.39, what explicit condition on the
entire quotient `G=L_phi/L_w` is sufficient to put `phi` in the
`T_theta`-closure of translates of `w`?

## Result

Let `mu` be a finite complex Borel measure supported in `[-R,R]`, and define

    phi(x) = integral w(x-t) dmu(t).

Then `phi` belongs to `closure_(T_theta) span{w(.-t):t in R}`, and

    L_phi(lambda) = L_w(lambda) G_mu(lambda),
    G_mu(lambda) = integral exp(lambda t) dmu(t).

Consequently, if `phi in T_theta` and its entire quotient `L_phi/L_w`
(with removable singularities filled) is the bilateral Laplace transform of
a finite compactly supported measure, the predual density conclusion holds
for that `phi`. The full theorem would require treating general entire
quotients arising from zero jets, which this criterion does not do.

## Proof

Choose `b<pi` with `b>a exp(2R)` for some step parameter `a>0`; this is
possible by taking `a` small. HP-03.62.34 gives `w in T_b`. For `|t|<=R`,

    exp(2|x|) <= exp(2R) exp(2|x-t|).

For every derivative order `j`, the weighted seminorm of `w(.-t)` in `T_a`
is therefore bounded uniformly in `t`. The mean-value theorem and the same
estimate applied to `w^(j+1)` show that `t -> w(.-t)` is continuous into
`T_a`. Since `T_a` is complete Frechet, integration of this continuous
`T_a`-valued map against the finite measure exists and is a limit of finite
simple sums. Those sums are finite linear combinations of translates, so
`phi` lies in their `T_a`-closure and hence in the `T_theta`-closure.

For each complex `lambda`, absolute convergence and compact support of `mu`
justify Fubini and the change of variables `y=x-t`:

    L_phi(lambda)
      = integral dmu(t) integral w(x-t) exp(lambda x) dx
      = L_w(lambda) integral exp(lambda t) dmu(t).

If an arbitrary `phi in T_theta` satisfies this factorization with such a
`G_mu`, the constructed `w*mu` and `phi` have equal Laplace transforms.
Both are in `L1(R)`, so equality on the imaginary axis and injectivity of
the Fourier transform on `L1` imply `phi=w*mu` almost everywhere, then
everywhere by continuity.

The quotient has the explicit bound

    |G_mu(lambda)| <= ||mu|| exp(R |Re(lambda)|).

This is a finite-measure exponential-type subclass of the entire quotients;
it is only a sufficient condition, not a characterization.

## Falsification and limits

- For an atomic measure, the formula reduces to a finite sum of translates,
  as required. A continuous compactly supported measure is approximated by
  simple/atomic sums using continuity of the translate map in one common
  Frechet step.
- A quotient with arbitrary exponential type need not be the Laplace
  transform of a finite measure, so this argument cannot be promoted to all
  entire quotients merely from a growth bound.
- The hypothesis that `L_phi` vanishes on the Xi divisor gives an entire
  quotient by multiplicity, but does not by itself establish this
  compact-measure representation. That missing division/representation
  estimate is the remaining analytic gap.
- No positivity, Hilbert metric, operator realization, RH conclusion or
  novelty claim follows. This is a manual sufficient criterion; independent
  human review and formalization remain pending.

## Inputs

HP-03.62.34 for `w in T_b` whenever `b<pi`, and HP-03.62.39 for the exact
predual closure criterion. The proof uses only weighted seminorm estimates,
Bochner integration in a Frechet space, Fubini, and injectivity of the
Fourier transform on `L1`.

## Adjacent framework check

Albanese and Mele's 2021 treatment of convolution operators on
`S_omega(R^N)` is relevant adjacent literature, but its stated weight class
does not directly include the spatial envelope `omega(t)=exp(2t)` used here:
the required doubling estimate `omega(2t)<=K(1+omega(t))` fails, as does
the required integral `integral_1^infinity omega(t)/(1+t^2) dt < infinity`.
This rules out direct invocation of that framework for this envelope only;
it is not a general obstruction to using other weighted or
ultradistribution spaces, nor does that paper assert the synthesis result
sought here. Citation: A. A. Albanese and C. Mele, “Convolutors on
`S_omega(R^N)`,” *Rev. Real Acad. Cienc. Exactas Fis. Nat. Ser. A-Mat.*
115, 157 (2021), [DOI 10.1007/s13398-021-01097-1](https://doi.org/10.1007/s13398-021-01097-1),
Definition 2.1 and Propositions 4.4–4.5.
