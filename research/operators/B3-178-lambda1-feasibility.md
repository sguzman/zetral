# B3-178 — Smallest-space feasibility check for the close-pair bound

Date: 2026-11-29. Status: corrected N=1 interval computation completed on
GitHub Actions. The first-pair B3-176 bound is zero; the N=1 coercivity
constant is certified positive but far below the first-pair threshold.

## Target inequality

B3-176 gives, for a simple positive pair of gap `delta`,

`E_N >= max(gamma_1,gamma_2)^(-2)
        [1-delta^2 N^3/(3 lambda_N)]_+`,

where `lambda_N` is the least generalized eigenvalue of the arithmetic Weil
form relative to the ordinary L2 norm on `V_N`. A nonzero instance requires
`delta^2 N^3 < 3 lambda_N`.

## Exact N=1 metric

Here `h=1/2`, `M=2`, and the repository basis is
`b_-1=t_-1-t_0`, `b_1=t_1-t_0`. For a height-one triangular hat,
`<t_j,t_j>_2=2h/3` and adjacent hats have overlap `h/6`. Hence direct
bilinear expansion gives

`L = ( <b_i,b_j>_2 ) = [[h,h/3],[h/3,h]]`
`  = [[1/2,1/6],[1/6,1/2]]`.

This is separate from the matrix `G` exported by the WB-0009 residual script:
B3-147 identifies that `G` as the arithmetic Weil Gram, so it must not be
used as `L`.

The runner obtains the arithmetic matrix `Q` by applying the pinned explicit-
formula evaluator to each basis autocorrelation and polarizing. It computes
the off-diagonal entry two ways, from `Q(b_-1+b_1)` and `Q(b_-1-b_1)`, and
requires the interval difference to contain zero. For positive definite 2x2
`Q,L`, put `A=L^(-1)Q`. Then

`lambda_min(A) = det(A)/lambda_max(A) >= det(A)/tr(A)`
`            = det(Q)/tr(adj(L) Q)`.

A basis-vector Rayleigh quotient gives the upper bound
`lambda_min(A) <= Q_00/L_00`. The script certifies positivity of `Q`, `L`,
and the denominator before emitting these bounds.

The gap input is from python-flint 0.9.0's `acb.zeta_zero(1)` and
`acb.zeta_zero(2)`, whose documentation says it rigorously isolates indexed
zeros and verifies critical-line simplicity for each zero handled. The
workflow records the full returned complex balls, not rounded ordinates.

## Failed first implementation and correction

Run `46298599566` exposed an implementation error: the script mistakenly used
the arithmetic matrix `G` as `L`. Its printed generalized-eigenvalue bounds
and verdict are rejected. The raw artifact and explicit correction are
preserved under
`research/workbench/WB-0009/v1/reproductions/run-46298599566/`.

The corrected implementation replaces `G` by the exact hat-overlap matrix
above and includes a second-polarization check. Corrected Actions run
`46299623500` succeeded from source commit
`8533251f39918f125e7445df6b09bdc6f9bdaa83`. Its raw artifact and Python
environment record are preserved at
`research/workbench/WB-0009/v1/reproductions/run-46299623500/`; the summary
reports 160 decimal digits and an off-diagonal polarization discrepancy
containing zero.

The certified intervals give `0.00168488 < lambda_1 < 0.00432327` using the
determinant/trace lower bound and the first-coordinate Rayleigh upper bound.
There is a tighter elementary postprocessing: reflection exchanges the two
basis vectors, so both forms have exact matrices `[[a,b],[b,a]]`. In the
antisymmetric direction the generalized eigenvalue is `3(a-b)`. The printed
entry enclosures therefore imply `0.00248 < lambda_1 < 0.00249` (the
symmetric eigenvalue is larger). This postprocessing uses the certified entry
balls and exact L2 matrix, not a new numerical run.

For the first two indexed zeros the certified gap satisfies
`delta^2/3 > 15.8117`, while the valid first-coordinate Rayleigh bound gives
`lambda_1 < 0.004324`. Thus the B3-176 positive-part term for this pair is
zero by a wide margin. This is a scoped negative feasibility result, not a
no-go for other pairs: with the tighter lower bound, any pair with
`delta < 0.086` would pass the N=1 bracket test. No such pair has been
certified here. The run reuses the pinned WB-0009 evaluator; an independent
implementation audit of that evaluator remains open, so this is an
Arb-certified replay of the pinned program rather than an independent
reimplementation.

## Prior art and scope

B3-171 already records clustered Fourier Gram conditioning and its prior art.
B3-176 is the direct projection inequality; this bounded computation only
asks whether its constants are useful in the smallest finite spline space.
Even a successful instance would be a finite conditional projection bound,
not an RH proof, a global spacing theorem, or a new Hilbert–Pólya operator.
The N=1 first-pair feasibility decision is complete. Larger pair searches
should not continue as an isolated numerical campaign; return to the
source-normalized operator and spectral-correspondence questions.

## First-pair no-go from valid components of the rejected run

Although the generalized-eigenvalue comparison in run `46298599566` is
invalid, its interval for the single arithmetic entry `Q00` and its FLINT
enclosures of the first two zeros are unaffected by that mistake. B3-147
identifies `Q00` as the Weil-form value on basis vector `b_-1`. The exact
ordinary L2 norm of this vector is `L2_00=1/2`, so the Rayleigh principle
alone yields

`lambda_1 <= Q00/L2_00 < 0.004324`.

The same run encloses `delta^2/3 > 15.8117`. Therefore
`delta^2/3 > lambda_1`, and the positive-part term in B3-176 is exactly zero
for the first pair. The corrected full-matrix run checks the complete pinned-
program `Q` construction and certifies its entry intervals and lower bound.
It does not independently reimplement the WB-0009 evaluator.
