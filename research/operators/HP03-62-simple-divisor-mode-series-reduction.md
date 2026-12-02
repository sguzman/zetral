# HP-03.62.138 — Simple-divisor mode series have no unbounded-order branch

Date: 2026-12-02. Status: conditional theorem for mode-by-mode theta-null
series; the full weighted-dual synthesis problem remains open.

## Question

Does the unbounded jet-order gap in HP-03.62.136 persist for an ordered
series whose individual terms are already theta-null divisor modes, when
the Xi divisor is simple?

## Theorem

Enumerate the distinct Xi zeros as `z_n=x_n+i y_n`, with `|x_n| -> infinity`,
and let

    V_n(f) = sum_(k=0)^(r_n) c_(n,k) * widehat(f)^(k)(z_n),
    Lambda_N = sum_(n=1)^N V_n,

where each `r_n` is finite but there is no common upper bound. Assume:

1. every `V_n` separately annihilates all translates of the theta kernel:
   `V_n(tau_t w)=0` for every real `t`;
2. every Xi zero is simple;
3. `Lambda_N` converges strongly in `T_theta'`;
4. `phi` is compactly supported smooth and
   `widehat(phi)(z_n) != 0` for every Xi zero; and
5. the limit annihilates every seed translate:
   `lim_N Lambda_N(tau_t phi)=0` for every real `t`.

Then all coefficients `c_(n,k)` vanish. Thus this mode-by-mode series
class cannot supply a nonzero common annihilator, even though its displayed
jet orders `r_n` may be unbounded.

## Proof

For a fixed zero `z_n`,

    widehat(tau_t w)^(k)(z_n)
      = (d/dz)^k [exp(-izt) Xi(z)]_(z=z_n).

Since `z_n` is simple, `Xi(z_n)=0` and `Xi'(z_n) != 0`. If `r>=1` is the
largest index with `c_(n,r) != 0`, then the `r`th derivative contributes a
nonzero coefficient proportional to
`c_(n,r) Xi'(z_n) (-it)^(r-1) exp(-iz_n t)` at polynomial degree `r-1`.
Terms of lower derivative order have degree at most `r-2`; they cannot
cancel it. The separate identity `V_n(tau_t w)=0` for all real `t` therefore
forces `c_(n,r)=0`, a contradiction. Descending induction gives
`c_(n,k)=0` for all `k>=1`. The only possible term is the point evaluation
`V_n(f)=c_(n,0) widehat(f)(z_n)`.

The remaining series has uniform jet order zero. HP-03.62.136 applies with
`K=0`: strong convergence and the all-divisor seed condition, together
with vanishing on every seed translate, force `c_(n,0)=0` for all `n`.

## Relation to the operator route and scope

HP-03.62.126/.129 show that the stated faithful, closable quotient-
intertwiner hypotheses force real Xi zeros to be simple. Exact
Hilbert–Pólya correspondence additionally requires that the full Xi divisor
be real. Under that RH-plus-simplicity regime, the theorem closes the
unbounded-order issue for ordered series built term by term from theta-null
Fourier modes.

The separate theta-null condition on each summand is essential to the
reduction: a general strong-dual expansion may have partial terms whose
theta pairings cancel only in the limit. This result does not prove such a
series representation for arbitrary elements of `T_theta'`, does not cover
conditional/rearranged sums, and does not establish full spectral synthesis.
It is a conditional reduction of one natural spectral-series subclass, not
a construction, RH proof, novelty claim, or independently reviewed/Lean-
checked result.

Inputs: HP-03.62.126/.129 for the simplicity gate, HP-03.62.134 for the
theta-null jet cutoff, and HP-03.62.136 for strong-series uniqueness.
