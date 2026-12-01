# HP-03.62.87 — Audit of the paired Cauchy-transform limit

Date: 2026-12-01

## Question and source

Do the local spectral-weight tightness estimate and finite-window
convergence imply locally uniform convergence of the paired spectral
Cauchy transforms to `-A'/A` away from the real axis and zero set?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, proof of Theorem 1.7(iii), §5.5 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

This audit assumes the corrected Pontryagin pairing and cross-pairing
weights, Theorem 1.6(i–ii), Theorem 1.7(ii), and Lemma 5.9 after the
conjugation correction in HP-03.62.86.

## Paired sums and convergence

Reflection gives `w_{-t}=w_t`; conjugation gives
`w_{bar t}=overline(w_t)`. Pairing `t` with `-t` cancels the `1/t`
regularizing terms and gives

    m_a(z)=sum_{pairs {t,-t}} 2 z w_t/(t^2-z^2).

For `z` in a fixed compact set and large `|t|`,
`|2z/(t^2-z^2)| <= C_K/(1+|t|^2)`. Lemma 5.9's weighted summability
therefore gives absolute, locally uniform convergence of the series for
large `a`; its tight-tail clause supplies a bound uniform in `a` as the
cutoff `R` tends to infinity. For a fixed individual `a`, convergence is a
separate fact supplied by Proposition 6.7, not by the asymptotic tightness
lemma alone.

The even entire function `A` has canonical product

    A(z)=A(0) product_{pairs {zeta,-zeta}}
              (1-z^2/zeta^2)^{m_zeta}.

Its logarithmic derivative gives
`-A'(z)/A(z)=sum_{pairs} 2 z m_zeta/(zeta^2-z^2)`. The series converges
locally uniformly off `Z`; the genus-zero paired factors are justified by
the order-one Hadamard product and the convergence of
`sum m_zeta/|zeta|^2`.

Fix compact `K` disjoint from `R union Z`. Choose `R` larger than
`max_{z in K}|z|+1`, larger than all nonreal zero moduli, and avoiding
zero moduli. There are finitely many local and limiting poles in `|z|<R`.
Theorem 1.6(i) matches them one-for-one and gives uniform convergence of
their locations; Theorem 1.7(ii) gives convergence of the associated
weights. Since `K` has positive distance from the finitely many limiting
poles, these finite rational sums converge uniformly on `K`.

For the tails, `|t|>R` and `|z|<=max_K|z|` imply

    |2 z w_t/(t^2-z^2)| <= C_K |w_t|/(1+|t|^2),

with `C_K` independent of larger `R`. The analogous zero-side tail is
bounded by `C_K sum_{|zeta|>R} m_zeta/(1+|zeta|^2)`. The first tends to
zero in the iterated `lim_{R->infinity} limsup_{a->infinity}` by corrected
Lemma 5.9; the second tends to zero by the order-one zero-side canonical
product. Choosing `R` first and then `a` proves local uniform convergence
on `K`.

## Falsification checks and limits

Checked: signs in the logarithmic derivative; cancellation of paired
regularizers; boundedness of the kernel uniformly for `|t|>R`; uniform
convergence of the finite rational terms; and the order of the two tail
limits. The result does not give convergence across real poles or at zeros,
does not bound each escaping weight separately, and does not establish the
negative-square count (which is Proposition 6.7).

No additional gap was found under the stated hypotheses. This is a
conditional limit theorem for a zero-dependent model, not an RH proof or
an independent Hilbert–Pólya construction.
