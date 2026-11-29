# B3-176 — A close-pair lower bound for the actual spline projection tail

Date: 2026-11-29. Status: conditional inequality proved from the B3-148
sampling model; no actual close zeta pair or effective global obstruction is
established.

## Question and hypotheses

Can two nearby simple positive ordinates force a residual in the actual
orthogonal projection onto the sampled spline space, rather than only making
the particular coordinate interpolant in B3-171 ill-conditioned?

Assume the B3-148 RH sampling model. Let `V_N` be its mean-zero piecewise
linear splines supported in `[-N,N]`, let `H=ell^2(Gamma,m)`, and let
`S:V_N -> H` be the sample map `(Su)_gamma=integral u(x) exp(i gamma x) dx`.
Write `P_N` for projection onto `S(V_N)` and

`E_N = || C(I-P_N) ||_2^2
     = sum_gamma gamma^(-2) ||(I-P_N)e_gamma||_H^2`,

where `C e_gamma=gamma^(-1)e_gamma`, as in B3-148. Suppose two distinct
positive ordinates `gamma_1,gamma_2` are simple, set
`delta=|gamma_1-gamma_2|`, and suppose the finite-dimensional coercivity
constant

`lambda_N = inf { ||Su||_H^2 : u in V_N, ||u||_2=1 }`

is positive. Equivalently, the arithmetic Weil form is strictly positive on
this particular finite-dimensional spline space.

## Derivation

Because both selected coordinates have multiplicity one,
`w=(e_gamma1-e_gamma2)/sqrt(2)` is a unit vector in `H`. For every `u in V_N`,

`|hat u(gamma_1)-hat u(gamma_2)|`
` <= delta integral_{-N}^N |x u(x)| dx`
` <= delta sqrt(2 N^3/3) ||u||_2`.

The first inequality follows from
`|exp(i gamma_1 x)-exp(i gamma_2 x)| <= delta |x|`; the second is
Cauchy–Schwarz and `integral_{-N}^N x^2 dx=2N^3/3`. Dividing by `sqrt(2)`
for the antisymmetric coordinate and applying
`||Su||_H^2 >= lambda_N ||u||_2^2` gives

`|<w,Su>_H| <= delta sqrt(N^3/(3 lambda_N)) ||Su||_H`.

For a closed subspace `M`, `||P_M w||=sup_{v in M, ||v||=1}|<w,v>|`.
Since `M=S(V_N)`,

`||P_N w||^2 <= delta^2 N^3/(3 lambda_N)`,

and consequently

`||(I-P_N)w||^2 >= [1-delta^2 N^3/(3 lambda_N)]_+`.

Set `Q_N=I-P_N`. The parallelogram identity and Cauchy–Schwarz imply

`||Q_N w||^2`
` = (||Q_N e_gamma1||^2+||Q_N e_gamma2||^2`
`    -2 Re <Q_N e_gamma1,Q_N e_gamma2>)/2`
` <= ||Q_N e_gamma1||^2+||Q_N e_gamma2||^2`.

Each of these two terms occurs in `E_N` with weights
`gamma_1^(-2),gamma_2^(-2)`. Therefore the proved bound is

`E_N >= max(gamma_1,gamma_2)^(-2)`
`       * [1-delta^2 N^3/(3 lambda_N)]_+`.

The positive-part notation makes the bound valid also when its bracket is
nonpositive. Every factor has been kept in the multiplicity-weighted Hilbert
norm; simplicity is essential for the displayed unit antisymmetric vector
and its weights.

## Checks and attempted falsification

- The factor `1/3` comes from dividing the squared derivative estimate by
  `2` for the normalized antisymmetric vector. Replacing that vector by the
  unnormalized coordinate difference would give the wrong projection bound.
- The map `u -> Su` need not be onto the two-coordinate plane. The projection
  dual characterization takes a supremum only over its actual image, so no
  surjectivity or interpolation assumption is used.
- For any orthogonal projection, the residual of a unit difference vector is
  bounded above by the sum of the two coordinate residual squares. This
  direction is the one required to lower-bound the weighted sum defining
  `E_N`; the inverse inequality would not suffice.
- In the exact two-coordinate model with one-dimensional sample image spanned
  by the symmetric vector `(e_1+e_2)/sqrt(2)`, the antisymmetric vector is
  wholly residual and the two residual squares sum to `2`. The general
  projection inequality reads `1 <= 2` and is consistent; its factor cannot
  be sharpened using projection algebra alone.
- If the pair is not simple, one must account for repeated coordinates and
  the chosen antisymmetric vector's multiplicity normalization. This note
  makes no extension to that case.

No counterexample to the inequality was found. Its usefulness for an actual
pair depends on `delta^2 N^3 < 3 lambda_N`; if not, it gives only `E_N>=0`.

## Effectivity, prior art, and limits

The arithmetic matrix for `lambda_N` is finite and contains no zero ordinates,
so it can in principle be bounded with exact or interval methods. That does
not provide a uniform lower bound in `N`. At any fixed height, distinctness
of the finite set of ordinates supplies a positive minimum gap, but without
an explicit certified gap it is not an effective numerical input; known
positive-proportion gap theorems do not give a lower bound for every pair.
Thus the inequality is a conditional necessary obstruction, not a demonstrated
obstruction for zeta zeros or a decay-rate theorem. It complements, but does
not remove the limitations of, Batenkov et al.'s clustered Gram conditioning
result discussed in B3-171: that prior-art result concerns conditioning of a
specified Fourier/Vandermonde sampling problem, while this estimate uses the
actual B3-148 projection and its arithmetic coercivity.

No zeta ordinates were used as input, no high-cost local computation was run,
and no RH proof, operator construction, or novelty claim is made. The
underlying RH sampling-space interpretation and positivity premise remain
conditional as in B3-148. This is a direct analytic derivation, not a Lean
formalization or external human review.

## Disposition

B3-176 is complete at the stated conditional level. The next productive
question is whether arithmetic lower bounds for `lambda_N` can be paired
with certified *finite-window* minimum gaps to produce any nontrivial
instance of this inequality without searching for exceptionally close pairs.
The experiment should first assess whether the bound can be positive for
available finite windows and tractable `N`, using only free standard GitHub
Actions runners for interval computation. If the coercivity scale defeats
all such instances, pivot to an operator-focused question rather than
extending numerical work by default.
