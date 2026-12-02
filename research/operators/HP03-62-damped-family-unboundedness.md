# HP-03.62.145 — The damped-average path is unbounded in `T_theta`

Date: 2026-12-02. Status: topology obstruction to using strong convergence
uniformly over the damping parameter; it does not rule out a separate
quantitative estimate.

## Question

Can strong convergence of divisor-mode partial sums be made uniform as the
topology-compatible damping parameter tends to zero, by treating the family
of damped averages as a bounded subset of `T_theta`?

## Regularity and equicontinuity

HP-03.62.38 proves that `T_theta=indlim_n T_(a_n)` is complete, with each
`T_(a_n)` Fréchet and the defining inclusions continuous. A sequentially
complete inductive limit of Fréchet spaces is regular: every bounded subset
is contained and bounded in one defining step. Thus the non-strictness of
this spectrum does not invalidate the bounded-set criterion.

Also, every Fréchet space is barrelled, and locally convex inductive limits
of barrelled spaces are barrelled. If `Lambda_N` converges strongly in
`T_theta'`, it is pointwise bounded on `T_theta`; Banach–Steinhaus therefore
makes `{Lambda_N}` equicontinuous. This controls the sequence on each fixed
test vector, but it does not give a uniform estimate on an unbounded family
of test vectors.

## The damping family is unbounded

Take a nonnegative `phi in C_c^infinity(R)` with support `[R-1,R]` and
positive on `(R-1,R)`. For fixed real `s` and `epsilon>0`, let
\[
 \Psi_{s,epsilon}(x)=\int_0^\infty
   e^{-st-epsilon e^{2t}}\phi(x-t)\,dt.
\]
For `x>R`, changing variables to `u=x-t` gives
\[
 \Psi_{s,epsilon}(x)=e^{-sx}\int_{R-1}^{R}
       e^{su-epsilon e^{2(x-u)}}\phi(u)\,du.
\]
Fix any `a>epsilon e^{-2R}`. Choose `delta>0` small enough that
`c=epsilon e^{-2(R-delta)}<a`. On the compact interval
`[R-delta,R-delta/2]`, `phi` has a positive minimum. For `u` in this
interval,
`e^{2(x-u)}<=e^{2(x-R+delta)}`, so for a constant `C_delta>0`,
\[
 \Psi_{s,epsilon}(x)\ge C_delta e^{-sx-c e^{2x}}
 \qquad(x>R).
\]
Consequently the zeroth seminorm of `T_a` diverges:
\[
 \sup_{x>R}e^{a e^{2x}}|\Psi_{s,epsilon}(x)|=\infty,
\]
because `a>c`. Thus `Psi_(s,epsilon)` does not belong to `T_a` whenever
`a>epsilon e^{-2R}`. For every fixed step parameter `a_n>0`, sufficiently
small epsilon violates this condition. The damping family is not contained
in any one step and, by regularity, is not a bounded subset of `T_theta`.

## Consequence and limits

Strong convergence is uniform on bounded subsets by definition, but the
family needed to pass from the damped Laplace identity to epsilon zero is
unbounded. Equicontinuity from Banach–Steinhaus does not supply uniform
convergence on this family, and the direct strong-dual interchange is
unavailable. This is consistent with HP-03.62.140–.142. It does not show
that weighted coefficient estimates, another regularization, or another
analytic continuation route cannot prove uniqueness.

The regularity input is the standard theorem that a sequentially complete
inductive limit of Fréchet spaces is regular; see Kučera, “Regularity of
Conservative Inductive Limits,” *International Journal of Mathematics and
Mathematical Sciences* 22 (1999), 705–707,
[doi:10.1155/S0161171299227056](https://doi.org/10.1155/S0161171299227056).
The inductive limit of barrelled locally convex spaces is barrelled, and
Fréchet spaces are barrelled; see Ka̧kol–Leiderman, “Asplund Locally Convex
Spaces and the Finest Locally Convex Topology,” *Results in Mathematics* 81
(2026), article 133, lines citing Proposition 4.2.6,
[doi:10.1007/s00025-026-02681-w](https://doi.org/10.1007/s00025-026-02681-w).
Banach–Steinhaus then applies. No RH assumption, operator construction,
numerical evidence, Lean proof, novelty claim, or independent human review
is supplied.
