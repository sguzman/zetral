# HP-03.62.80 — Audit of Proposition 5.5

Date: 2026-12-01

## Question and source

Under the corrected Hermitian sampling-space pairing and Hypothesis 1.5
(finitely many off-critical-line zeros), does Proposition 5.5 correctly
prove that the local negative index eventually equals the global index and
that the exceptional set `E={a:0 in sigma(A_a)}` is bounded?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, §5.2, Proposition 5.5 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

This audit takes Proposition 5.1 density, Lemma 5.3's sampling isometry,
and the corrected global Pontryagin structure as hypotheses. In particular,
the result is not unconditional in the zeros of zeta and does not repair
the source's printed antilinear `J` definition.

## Negative-index stabilization

The global sequence space has negative index `kappa<infinity`; every
subspace `M_a` therefore has negative index at most `kappa`. Choose a basis
of its finite-dimensional negative subspace `K_-`. Proposition 5.1 gives
vectors in `S(C_c^infinity(R))` arbitrarily close to each basis vector in
the Hilbert majorant norm. Negative definiteness is open on a
finite-dimensional Gram matrix, so sufficiently close approximants still
span a `kappa`-dimensional negative subspace. The finitely many approximating
test functions have supports in one common interval `(-a_1,a_1)`, making
that negative subspace lie in `M_a` for every `a>=a_1`. Thus
`kappa(a)=kappa` for all such `a`. This step is valid for the closure
definition of `M_a`; it does not require `a` to avoid `E`.

## Boundedness of the exceptional set

Suppose instead that `a_n in E` tends to infinity. Choose nonzero
`v_n in ker(A_{a_n})`. The local form identity makes `v_n` radical:
`[v_n,f]=0` for every `f` in the local form domain. By the sampling
isometry and injectivity, `y_n=S v_n` is nonzero and belongs to `M_{a_n}`;
it is also orthogonal to `M_{a_n}`. Normalize in the Hilbert majorant,
`x_n=y_n/||y_n||`.

For each fixed `b`, all sufficiently large `n` have `a_n>=b`. Since
`M_b subset M_{a_n}`, `x_n` is majorant-orthogonal to `J M_b`. The union
of these spaces is dense because `union_b M_b` is dense and the corrected
fundamental symmetry `J` is bounded and onto. Therefore `x_n` tends weakly
to zero. The negative projection `P_-` has finite rank `kappa`, so
`||P_-x_n|| -> 0`.

But `[x_n,x_n]=[v_n,v_n]/||y_n||^2=0`, while `||x_n||=1`. In the
fundamental decomposition, `0=||P_+x_n||^2-||P_-x_n||^2` and
`1=||P_+x_n||^2+||P_-x_n||^2`, forcing
`||P_-x_n||^2=1/2` for every `n`, a contradiction. Hence `E` is bounded.

## Falsification checks and disposition

Checked the inclusions needed for the weak-convergence step: the local
spaces are nested, `y_n` lies in the closed local image and its orthogonal
complement, and fixed `M_b` is eventually contained in `M_{a_n}`. The
argument needs finite negative index; without it weak convergence would
not force strong convergence of `P_-x_n`. It also needs density of the
global sampling span and injectivity on the local form domain.

No gap was found in either Proposition 5.5 deduction under these explicit
hypotheses. This is a conditional audit, not a proof of RH or a repair of
the preceding global-space definition. Proposition 5.7's uniform
projection and Hilbert–Schmidt convergence are the remaining next steps in
this global compression chain.
