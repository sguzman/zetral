# HP-95.175 — Invariant channels can still have a coupled graph domain

Date: 2026-12-04. Status: the two orthogonal zero-residue channels are
invariant under the generator on their individual domains at generic scales.
This does not imply that the full zero-residue domain splits; a concrete
unbounded-operator counterexample shows the inference is invalid.

## Question

Can the evaluator-channel equation in HP-95.174 show that
`C=K_a intersect P_a^perp` is invariant under `A0` on its operator domain,
and would that invariance force the zero-residue domain to split across
`K0` and `C`?

## Generic invariance of the two channels

HP-95.12 gives

    A0(Dom(A0) intersect K0) subset K0.

For `c in C intersect Dom(A0)`, put `C_c=F(Wc)` and
`q_c=F^(-1)(conjugate(Z) C_c)`, with notation from HP-95.174. The exact
generic characterization there gives `q_c|_I=0` distributionally. In log
coordinates `A0` is multiplication by `tau`, so

    q_(A0 c)=F^(-1)(conjugate(Z) tau C_c)=-i q_c'.

Because the distributional derivative of a distribution vanishing on the
open interval `I` also vanishes on `I`, `q_(A0 c)|_I=0`. HP-95.12 also
gives `A0c in K_a`; applying HP-95.174's generic converse shows

    A0(Dom(A0) intersect C) subset C.                       (1)

Thus both summands of `E0=K0 orthogonal-sum C` are invariant under the
generator on their individual domain intersections.

## Falsification of the domain-splitting inference

Equation (1) does not imply

    Dom(A0) intersect E0
      = (Dom(A0) intersect K0) orthogonal-sum
        (Dom(A0) intersect C).

For a parity-compatible unbounded example, let `A=-i d/dx` on periodic
`H^1(S^1)`, with reflection `J u(x)=u(1-x)` (coordinates modulo one).
Then `J` is a unitary involution and `JA=-AJ`. Partition the circle into
the reflection-invariant sets

    E=(0,1/4) union (3/4,1),       F=(1/4,3/4),

and let `M=L2(E)`, `N=L2(F)` be the corresponding support subspaces. They
are closed, orthogonal, and each is invariant under `J`. The restrictions
`A|_(Dom(A) intersect M)` and `A|_(Dom(A) intersect N)` leave their
respective subspaces invariant: a periodic `H^1` function supported on
either set has zero traces at the set's boundary points, and its derivative
has the same support. But

    f=1_E in M,       g=1_F in N

are individually outside `H^1(S^1)`, while `f+g=1` is in `H^1(S^1)`.
Moreover `Jf=f`, `Jg=g`, so the coupled sum occurs wholly in the even
parity sector. Thus even parity-stable orthogonal channels, each invariant
on its individual operator domain, need not have a split sum domain. This
is a negative control, not a test vector for Zetral.

## Consequences and limits

- The exact HP-95 question is now the boundary trace range from HP-95.173,
  not whether either channel is separately invariant.
- The abstract example has no zeta source model, local-constant constraints,
  and uses reflection parity only as an abstract analogue of cosine parity.
  It shows that the proposed implication from channel invariance to domain
  splitting is false even when the channels and coupled witness respect a
  parity involution; it does not reproduce the zeta constraints.
- The proof of (1) depends on the generic smooth-source density in HP-95.104
  as used in HP-95.174. It is not asserted at the half-scale until that
  density gate is resolved.
- No generic coupling or splitting result, quotient symmetry, self-adjoint
  realization, spectral correspondence, or RH conclusion is established.
- This is a manual distributional argument and an explicit elementary
  counterexample; no Lean proof or independent human review is claimed.

## Backlog

- **Question:** does HP-95.173's continuous boundary trace vanish on
  `Dom(A0) intersect E0`, or is it onto one parity boundary line?
- **Hypothesis:** invariant subchannels admit a nontrivial coupled boundary
  condition, as in the periodic derivative example, but the zeta-weighted
  source constraint may force the trace to vanish.
- **Design:** derive endpoint trace formulas from the weighted source and
  annihilator equations; do not infer a result from abstract invariance.
- **Acceptance:** compute the actual trace range in Zetral's domain with
  exact source and parity conditions.
