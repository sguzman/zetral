# B3-177 — Simple-zero density forces close pairs, non-effectively

Date: 2026-11-29. Status: conditional qualitative consequence of a classical
published theorem; no finite pair or numerical projection bound certified.

## Question

Does the spacing premise in B3-176 occur for actual *simple* zeta ordinates,
or was it only a synthetic possibility? In particular, for fixed spline
scale `N` and `lambda_N>0`, must some pair make
`delta^2 N^3 < 3 lambda_N`?

## Literature input

Conrey, “More than two fifths of the zeros of the Riemann zeta function are
on the critical line,” *J. reine angew. Math.* 399 (1989), 1–26, Theorem 1,
proves `kappa* >= 0.401`; in particular at least two fifths of the
nontrivial zeros are simple and on the critical line. The introduction
states the simple-zero conclusion, and equation (8) gives

`N(T) = (T/(2 pi)) log(T/(2 pi e)) + O(log T)`.

Primary text: [author-hosted paper PDF](https://aimath.org/~kaur/publications/24.pdf).
The theorem is unconditional and counts zeros in increasing height, with
simple zeros counted once.

## Derivation

Let `S(T)` be the number of positive simple ordinates at most `T`. Conrey's
asymptotic proportion and Riemann–von Mangoldt imply, for all sufficiently
large `T`,

`S(T) >= (2/5 + o(1)) N(T) = (1/(5 pi) + o(1)) T log T`.

Order these simple ordinates as
`0 < eta_1 < ... < eta_{S(T)} <= T`. The sum of their successive gaps is
`eta_{S(T)}-eta_1 < T`, so one successive gap satisfies

`eta_(j+1)-eta_j <= T/(S(T)-1) <= (5 pi + o(1))/log T`.

These are two distinct simple positive ordinates, so they meet the B3-176
hypothesis even if another, nonsimple ordinate lies between them. As `T`
grows this upper bound tends to zero. Hence for each fixed `N` with
`lambda_N>0`, some pair eventually satisfies

`delta^2 N^3/(3 lambda_N) < 1/2`.

For that pair, B3-176 yields

`E_N >= (1/2) max(eta_j,eta_(j+1))^(-2) > 1/(2 T^2)`.

The quantifiers matter: this proves existence of a finite `T` and a pair for
each fixed positive `lambda_N`; it does not identify either. The theorem's
asymptotic error does not supply a cutoff here, and the argument requires a
certified positive lower bound for `lambda_N` to produce a numerical scale.

## Falsification and significance

The pigeonhole step uses only the finite ordered subset of simple ordinates
and its total span, so no lower bound for every gap, RH, or a zero table is
used. It does not assert all zeros are simple. The result shows the B3-176
condition is eventually realized under the RH sampling-model hypotheses and
finite-space strict positivity. It gives no useful new lower bound on `E_N`:
the explicit factor `T^-2` vanishes as the guaranteed gap is pushed higher,
and `E_N>0` already follows from a finite-dimensional projection in the
infinite-dimensional sample space. Therefore this is a qualitative
realizability check, not an effective obstruction, RH evidence, or novelty
claim.

No numerical zeros, interval computation, or high-cost local computation
were used. The arithmetic lower bound `lambda_N`, effective theorem cutoff,
and pair enclosures are all missing. No Lean formalization or external
human review was performed.

## Disposition

The abstract close-pair scenario is not empty: published simple-zero density
forces it at some height for each fixed `N` under the stated positivity
premise. The route remains quantitatively ineffective. Next make one bounded
feasibility attempt at the smallest spline space: obtain a rigorous lower
bound for its arithmetic `lambda_1`, then compare that threshold with a
small, independently certified finite set of simple ordinates. Stop this
numerical branch if the required gap scale or certification cost is already
impractical; pivot back to operator construction and multiplicity after that
single go/no-go assessment.

## Literature update (2026-11-29)

Alpöge--Furman, Theorem A, now supplies the stronger unconditional dyadic
estimate `N_0^s(T,2T)>=(2/3-o(1))N(T,2T)`; see the targeted source screen in
`literature/operator-refresh-2026-11-29.md` and aggregate consequence B3-179.
This improves the density input but does not make the cutoff or an individual
small gap effective. The original B3-177 derivation is retained as the
historical result based on the source then in use.
