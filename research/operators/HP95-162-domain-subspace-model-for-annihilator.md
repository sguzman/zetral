# HP-95.162 — Domain-subspace model for the full annihilator

Date: 2026-12-04. Status: exact generic-scale isomorphism; the subspace
quotient it identifies remains uncomputed.

## Question

Can HP-95.160's annihilator criterion be expressed directly as a condition
on vectors in `Dom(S_L*)`, without an auxiliary `B*` preimage or a
finite-dimensional correction? The split `K_a=K0 direct-sum K1` suggests
that the `K0` component of the adjoint equation is forced by the Green
coordinate, leaving two simultaneous finite-dimensional conditions in
`K1`.

## Setup

Use HP-95.160's notation and let

    K0=K_a intersect P_a,
    K1=K_a orthogonal-complement K0 inside K_a,
    P1=P_a orthogonal-complement K0 inside P_a,
    U=P_K(P1) subset K1.

Write `Q0,Q1` for the orthogonal projections in `L_a` onto `K0,K1`;
their sum is `P_K` on `K_a`.
At scales outside the HP-95.104 exceptional set, `S0` on `K0` is densely
defined and symmetric. Further restrict to the generic set where
`P_K|P1` is injective, as supplied by HP-95.131's strict projection bounds.
These conditions hold simultaneously off a null exceptional set. HP-95.166
now verifies injectivity at `a=1/2`, but HP-95.168's density gate for `S0`
is still unresolved there.

## A projection lemma for the adjoint domain

If `y in Dom(S_L*) intersect K_a`, then

    Q0 y in Dom(S0*),       S0* Q0 y=Q0 S_L* y.              (1)

Indeed, for every `x in Dom(S0)`, one has `S0x=S_Lx in K0`, so

    <S0 x,Q0 y>_(K0) = <S_L x,y>_(L_a)
                     = <x,S_L* y>_(L_a)
                     = <x,Q0 S_L* y>_(K0).

This is precisely the defining adjoint identity for (1). No projection of
an arbitrary operator-domain vector is asserted to remain in that domain.

## Exact classification

Define the linear subspace

    E={ y in Dom(S_L*) intersect K_a :
         Q1 y in U and Q1 S_L* y in U }.

Then the annihilator of the full six-coordinate data image in HP-95.118 is
conjugate-linearly isomorphic to

    E / Dom(S0).                                               (2)

Here `Dom(S0)` is viewed as a subspace of `E`: it lies in `K0`, and
`S0(Dom(S0)) subset K0`, so both `Q1` conditions vanish.

To construct the map from `E`, take `y in E` and choose `q,p in P1` with

    P_K q=Q1 y,       P_K p=-Q1 S_L* y.                       (3)

Such vectors exist by the definition of `U`, and they are unique because
`P_K|P1` is injective. Set `b=-Q0 y`. By (1), `b in Dom(S0*)`. Then

    P_K(q-b)=Q1y+Q0y=y.

Moreover, (1) gives `Q0 S_L*y=S0*Q0y=-S0*b`, while (3) gives
`Q1 S_L*y=-P_Kp`. Combining the orthogonal components yields

    P_K S_L*y=-P_K(S0*b+p).

Thus HP-95.160's criterion holds and the triple is
`([b],p,q)=([-Q0y],p,q)`.

This map is unchanged by replacing `y` with `y+d`, `d in Dom(S0)`: the
`K1` value and derivative are unchanged, and `[-Q0(y+d)]=[-Q0y]` in
`Dom(S0*)/Dom(S0)`. Hence it descends to (2).

Conversely, given an annihilating triple `([b],p,q)`, use any representative
`b in Dom(S0*)` and put `y=P_K(q-b)`. HP-95.160 gives
`y in Dom(S_L*) intersect K_a` and its equation. Since `P_Kq` lies in
`U subset K1`,

    Q0y=-b,       Q1y=P_Kq in U.

Applying (1) to `y` and projecting the HP-95.160 adjoint equation onto
`K1` gives `Q1 S_L*y=-P_Kp in U`. Therefore `y in E`, and the construction
recovers the original triple. Changing the representative `b` by
`d in Dom(S0)` changes `y` by `-d`, which does not change its class in
`E/Dom(S0)`.

Finally, the kernel is exactly `Dom(S0)`. If the triple associated with
`y` is zero, then `q=0`, so `Q1y=P_Kq=0`; also `[-Q0y]=0`, hence
`Q0y in Dom(S0)` and therefore `y=Q0y in Dom(S0)`. The converse was
already checked. This proves (2). The conjugation is forced by the
linear-first Riesz and Green-functional representations: scaling `y` by
`lambda` scales the represented functional by `conjugate(lambda)`.

## Consequences and limits

- The full data image is all six dimensions exactly when `E=Dom(S0)`.
- A nonzero class in `E/Dom(S0)` identifies an exact coupled constraint on
  the actual domain-data image; it does not by itself settle whether the
  Green defect vanishes on that image.
- The criterion replaces HP-95.161's affine `B*` range test by two
  simultaneous membership conditions in the same explicit two-dimensional
  space `U`: one for the value and one for the adjoint image.
- No closure argument suffices. `E` is defined using the exact domain
  `Dom(S_L*)`, and the quotient by `Dom(S0)` retains the Green boundary
  class. Approximate membership in `U` is not exact membership.
- HP-95.169 constructs two independent generic-scale annihilators, so under
  this isomorphism `dim(E/Dom(S0))>=2` on the common HP-95.104/.131 set. This
  lower bound does not classify the quotient or evaluate the Green form.
- At `a=1/2`, HP-95.166 establishes injectivity of `P_K|P1`; the isomorphism
  is still not claimed there because HP-95.104's dense-domain hypothesis on
  `S0` has not been verified at this prescribed scale (HP-95.168).

## Verification and next question

The proof uses HP-95.104/.115/.131/.140/.160 and the adjoint definition.
The `K0` projection identity (1) is checked directly on `Dom(S0)`; the
`K1` equation follows by orthogonal projection and `S0*b in K0`. The
converse reconstructs the actual Green class and both residue coordinates.
This is a manual derivation, not Lean-checked or independently
human-reviewed. It makes no quotient-symmetry, self-adjointness,
zero-correspondence, or RH claim.

**Next:** classify `E/Dom(S0)` beyond the HP-95.169 lower bound of two,
using an explicit Mellin or weighted-source description of `Dom(S_L*)`
subject to the two `U` constraints. Compute the Green pairing on the
corresponding data image; do not infer nonsymmetry from nonzero annihilator
alone.

## Backlog record

- **Question:** is `E=Dom(S0)` at generic scales, or are there exact
  nonzero adjoint-domain classes meeting both projected-channel conditions?
- **Hypothesis to test:** the value and derivative constraints may force
  every such vector into `Dom(S0)`; no evidence currently establishes this.
- **Prerequisites:** HP-95.104/.115/.131/.140/.160; a source-side or Mellin
  characterization of `Dom(S_L*)`; the exact two-dimensional space `U`.
- **Expected information gain:** decides whether the full six-coordinate
  domain image is the entire boundary data space and gives a compact target
  for the subsequent Green-form symmetry calculation.
- **Design and falsification:** derive both `U` constraints in weighted
  source variables; attempt to prove domain membership from them, and
  separately construct an exact `y` outside `Dom(S0)` satisfying them.
  Approximation to `U` is not accepted as exact membership.
- **Acceptance:** either prove `E=Dom(S0)`, or exhibit a verified
  `y in E\Dom(S0)` and compute the induced data constraint; then evaluate
  the Green form on the actual image before any symmetry conclusion.
- **Verification:** retain the generic-scale injectivity hypothesis,
  verify the `K0` adjoint projection identity, both `K1` constraints,
  conjugate-linearity, and independence of Green representatives.
