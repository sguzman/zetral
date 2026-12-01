# EXT-LRH-01.1 — Independent audit of the main-inequality cancellation

Date: 2026-11-30. Status: proved elementary implication; source-level
interpretation and Theorems A–C remain unverified by Zetral.

## Exact question

Assuming the three hypotheses listed in Rubinstein's outline, do the
finite-dimensional determinant estimates imply its main inequality with the
displayed constants and without a sign or dimension gap?

## Abstract implication

Let `D>0`, `0<n<=D`, `h>=0`, `E>=0`, `delta>=0`, and let `q` be real.
Suppose a real number `c` satisfies

    c <= n(h - q + E),
    D(h - 3E) <= c + 2 delta.

Combining gives

    D h - 3 D E <= n h - n q + n E + 2 delta,
    n q <= (n-D)h + (n+3D)E + 2 delta.

Because `n<=D` and `h>=0`, `(n-D)h<=0`; dropping this nonpositive term
preserves an upper bound. If also `n>=D/2`, then

    q <= 7 E + 4 delta/D.

Indeed `(n+3D)/n = 1+3D/n <= 7` and `2delta/n <= 4delta/D`.
This implication does not require `q>=0`.

## Specialization to the outline

In the notation of §9, take

    q = m * rem,
    E = f a (log b)^4,
    delta <= 10 D log(1+2b^2) f a (log b)^3.

Here `f,a>0` and the selected parameter `b` is greater than one.

The bounds `n>= (1-4/b^2)D` and `b>=sqrt(8)` imply `n>=D/2`, while
independence gives `n<=D`. Hence

    m * rem <= 7 f a (log b)^4
        + 40 log(1+2b^2) f a (log b)^3.

For `b>=3`, `log(1+2b^2)<=log(3b^2)=log(3)+2log(b)`. If
`log(b)>=log(3)`, this is at most `3log(b)`, so the right side is at most
`127 f a (log b)^4`. Consequently, for `log(b)>=127`,

    m * rem <= f a (log b)^5.

The threshold is intentionally explicit and crude; asymptotic use requires
the proof's parameter selection to make `b` eventually exceed `e^127` as well
as satisfy the other parameter constraints. This audit does not check that
selection or any imported theorem.

## Falsification checks and boundary

- If `n<=D` is omitted, the term `(n-D)h` can be positive and unbounded as
  `h` grows, so cancellation fails.
- If `h>=0` is omitted, a negative `n-D` coefficient times negative `h` can
  also be positive, so the same step fails.
- If only `n>=D/2` is omitted, the division bounds by `7` and `4/D` do not
  follow uniformly.
- The near-full-rank condition `n>= (1-4/b^2)D` is required to invoke the
  outline's Theorem C, even though it is stronger than needed for the final
  division.

No counterexample satisfying all hypotheses exists to this purely algebraic
implication: each step is an exact rearrangement of inequalities. This is
not an audit of whether Lean's A, B and C have the outlined mathematical
meanings, nor of the automorphic lower bound in C. No Lean, numerical or
external archive computation was run; no novelty claim is made.

## Source

Michael O. Rubinstein, “An outline of the shortened proof of the Riemann
Hypothesis,” §§9–10, especially (9.11)–(9.16):
<https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/rh-outline.pdf>.

## Cross-check against Liu Proposition 5.3

The 2026-11-27 written proof states the same cancellation as Proposition 5.3.
Condition on its Propositions 5.1–5.2, and use the exact source bounds
`Cov(y) <= n(A-mR+L)`, `Ind(y) <= D I0`, and
`D(A-3L) <= c+2 delta`. Substituting `c=n(A-mR+L)` and `delta=D I0`
into Proposition 5.2 gives

    n*mR <= (n-D)(A+L) + D(4L+2I0).

Since `n<=D` and the source has `A+L>=0`, the first term is nonpositive.
For `b>=3`, the source's rank lower bound gives
`n >= (1-4/b^2)D >= D/2`; hence

    mR <= 8L + 4I0.

With `B=log b`, `L=f*a*B^4`, and
`I0=10*f*a*B^3*log(1+2b^2)`, the elementary bound
`log(1+2b^2)<=3B` for `b>=3` gives `I0<=30L`. Thus
`mR<=128L<=f*a*B^5` when `B>=128`. Every constant and sign in this final
transfer checks. This does not independently establish Propositions 5.1 or
5.2, especially the common-family short-image, index, and determinant
estimates on which their hypotheses depend.

This is a cross-check of the source's finite cancellation algebra, not a
verification of the automorphic construction that supplies its inputs.
Primary source: Baiying Liu, *On a complete written proof of the Riemann
Hypothesis*, arXiv:2611.38136v1, Section 3.6 and Proposition 5.3, pp. 22,
29–30: <https://arxiv.org/pdf/2611.38136>.
