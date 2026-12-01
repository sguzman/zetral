# HP-03.62.86 — Audit of Lemma 5.9 spectral-weight tightness

Date: 2026-12-01

## Question and source

Under Hypothesis 1.5 and the corrected spectral-weight formula, do the two
bounded-variation test functions in Skelly's Lemma 5.9 prove uniform
summability and tightness of `|w_t|/(1+|t|^2)`?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, Lemma 5.9 and proof of Theorem 1.7(iii), §5.5 (November 2026):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

The result is conditional on Theorem 1.6(i–ii), the corrected Pontryagin
pairing, and the spectral-weight limit in HP-03.62.85.

## The paired test functions

For a fixed `a_1>0`, let

    u_1=1_[-a_1,a_1],       u_2(x)=x 1_[-a_1,a_1].

They are bounded variation and lie in every local form domain with `a>=a_1`.
Their transforms are

    H_1(t)=2 sin(a_1 t)/t,
    H_2(t)=2i (sin(a_1 t)-a_1 t cos(a_1 t))/t^2.

The two transforms have no common real zero: a nonzero zero of `H_1` is
`a_1t=n pi`, where the numerator of `H_2` is `-n pi cos(n pi) !=0`, and
`H_1(0)=2a_1`. As `|t|` grows,

    (1+t^2)(|H_1(t)|^2+|H_2(t)|^2)
       = 4(sin^2(a_1t)+a_1^2 cos^2(a_1t))+o(1),

whose leading term is uniformly bounded below by
`4 min(1,a_1^2)>0`. Continuity and no common zero on the remaining compact
real interval therefore give a constant `c>0` such that

    |H_1(t)|^2+|H_2(t)|^2 >= c/(1+t^2)  (t real).

## Uniform summability

For large `a`, real eigenvalues have positive weights. Equation (21), with
the corrected conjugate-reflected pairing, gives for `j=1,2`

    sum_(t real) w_t |H_j(t)|^2
      = Q_W(u_j) - sum_(t nonreal)
          w_t H_j(t) overline(H_j(bar t)).

There are finitely many nonreal eigenvalues (`2 kappa` in the source's
counting convention). Their eigenvalues and weights converge to the
off-line zeros and multiplicities by Theorems 1.6(i) and 1.7(ii), so the
finite correction stays bounded. `Q_W(u_j)` is fixed. Each real sum is
nonnegative and uniformly bounded. The real-axis lower bound above now
implies a uniform bound on
`sum_(t real) w_t/(1+t^2)`. The finite nonreal terms are bounded separately
by convergence, proving the first assertion of Lemma 5.9.

## Tail tightness and a source conjugation correction

Fix a zero-free boundary radius `R` larger than all off-line zero moduli.
For large `a`, all local eigenvalues with `|t|>R` are real, while those
inside correspond exactly to the zeros with `|zeta|<R`. For each `u_j`,
subtract the finite inside terms from the local explicit formula. The
correct limiting factor for a real-valued test function is

    m_zeta H_j(zeta) overline(H_j(bar zeta)),

not `m_zeta H_j(zeta) H_j(bar zeta)` as printed in the tail calculation.
This distinction matters for the odd test `u_2`: on the real axis `H_2` is
purely imaginary, so `H_2(t)^2=-|H_2(t)|^2`. The printed product would give
the wrong sign. Restoring the conjugate makes the finite interior terms
converge, and the explicit formula gives

    lim_(a->infinity) sum_(|t|>R) w_t |H_j(t)|^2
      = sum_(zeta real, |zeta|>R) m_zeta |H_j(zeta)|^2 >= 0.

The right side tends to zero as `R` increases: `H_j(t)=O(1/|t|)` and the
unit-interval zero multiplicity count is `O(log(2+|t|))`, so its tail is
bounded by a convergent logarithm-over-square series. Since the tail local
weights are positive, the real-axis lower bound yields

    sum_(|t|>R) w_t/(1+t^2)
      <= c^-1 sum_(j=1,2) sum_(|t|>R) w_t |H_j(t)|^2.

Taking `limsup` in `a` and then `R->infinity` proves the asserted
tightness. This also shows exactly why positivity of the escaping real
weights, supplied by Theorem 1.6(ii), is needed.

## Disposition

The tightness conclusion follows under the stated hypotheses, but the
printed proof omits a conjugate in the limiting zero-side terms. For the
odd test function this is a sign-changing error; restoring
`overline(H_j(bar zeta))` repairs the derivation. The conclusion remains
conditional and does not give individual decay of escaping weights, an
unconditional RH result, or a zero-independent operator construction.
