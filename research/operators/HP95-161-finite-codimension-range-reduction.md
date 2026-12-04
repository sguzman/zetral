# HP-95.161 — Finite-codimension reduction of the full annihilator

Date: 2026-12-04. Status: exact reformulation of HP-95.160; the resulting
finite-codimension-corrected `B*` range membership remains undecided.

## Question

Can the auxiliary vector `h` in HP-95.160's bounded equations be eliminated
using the finite codimension of the Sonine space `K_a` in `L_a`? This would
separate the known `K_a` component of `h` from the only free finite
dimensional correction.

## Exact reduction

Retain HP-95.160's notation. Write `P_K` for projection onto `K_a`, and set

    y=P_K(q-b),       w=-P_K(S0* b+p).

The HP-95.160 criterion is that some `h in L_a`, `c in C` satisfy

    y=B* h+c y0,       P_K h=w.                              (1)

Let `N=K_a^perp` in `L_a`. The local-constant map has rank two, so
`dim N=2`; because `K_a` is invariant under cosine, so is `N`. The second
equation in (1) is equivalent to the exact decomposition

    h=w+v,       v in N.                                    (2)

Substitution shows that HP-95.160's annihilator criterion is equivalent to

    exists v in N, c in C:  y=B*(w+v)+c y0.                  (3)

This eliminates the unrestricted unknown `h`: the remaining correction to
the prescribed vector `w` lies in a known two-dimensional space. Since
`B*` is injective and `Ran(B*) subset J1=y0^perp`, the decomposition of a
vector in `Ran(B*) direct-sum span{y0}` is unique. Thus, for fixed `b,p,q`,
any `v,c` satisfying (3) are unique. Equivalently, `c` is forced by the
center component of `y`, and the remaining condition is exact membership
in the affine set `B*(w+N)` after projection onto `J1`:

    P_(J1)y in B*(w+N).                                     (4)

The scalar center component imposes no additional restriction because `c`
is unrestricted.

## Parity form

The parity rules of HP-95.160 give `w_+=-P_K(S0* b_-+p_+)` and
`w_-=-P_K(S0* b_++p_-)`. Since `B*` reverses cosine parity, write
`v=v_++v_-` with `v_± in N_±`. Then (3) splits into

    P_K(q_--b_-)=B*(w_++v_+),
    P_K(q_+-b_+)=B*(w_-+v_-)+c y0.                           (5)

The odd equation has no center correction; in the even equation `c` is
uniquely determined by the `y0` component. Each parity sector therefore
asks whether a known vector lies in the image under `B*` of one prescribed
vector plus a one-dimensional correction. This is a finite-codimension
range problem, not a finite-dimensional rank computation: `Ran(B*)` is
dense and nonclosed, so closure or approximate jet membership does not
decide (4).

## Verification and scope

The reduction uses only the orthogonal decomposition
`L_a=K_a direct-sum N`, HP-95.141's exact formula
`Dom(S_L*)=Ran(B*) direct-sum span{y0}`, and HP-95.160's two equations.
It preserves the full Green-boundary variable `b`, both residue variables,
and the adjoint-domain requirement. Setting the Green coordinate to zero
still specializes to HP-95.138 after imposing the corresponding `b=0`.

HP-95.169 later supplies two explicit generic-scale instances of nonzero
annihilators, hence two exact solutions of this affine `B*` membership test
with zero Green functional. The general range classification remains open.
This is not a quotient-symmetry or RH result. It uses no computation, Lean
formalization, new literature claim, or independent human review.

## Backlog

- **Question:** does `P_(J1)y` belong to `B*(w+N)` for any nonzero
  annihilator parameters, and what are the two parity-sector images?
- **Prerequisites:** HP-95.140/.141/.160 and exact Mellin descriptions of
  `P_K`, `B*`, and the candidate source vectors.
- **Information gain:** isolates the only free correction as two explicit
  dimensions and makes the nonclosed range obstruction impossible to hide
  behind an arbitrary `h`.
- **Falsification:** seek a graph-norm estimate separating the candidate
  vector from `B*(w+N)`, or construct exact preimages; do not use density of
  projected center jets as exact membership.
- **Acceptance:** exact proof of trivial annihilator or an explicit nonzero
  annihilator, followed by evaluation of the Green form on the actual
  domain-data image.
- **Verification:** check the orthogonal decomposition, uniqueness from
  injectivity/directness, center scalar extraction, parity reversal, and
  recovery of the zero-Green-coordinate criterion.
