# HP-03.62.75 — Audit of the global Pontryagin-space definition

Date: 2026-12-01

## Precise question

Do the definitions in §5.1 of Skelly's recent local-to-global operator
construction actually define the claimed complex Pontryagin space and its
coordinate spectral projections when there are non-real zeros?

## Source

Brian M. Skelly, *Localized Weil Operators Across the Spectral Edge:
Bottom-Edge Characteristics, Pontryagin Continuation, Spectral Weights, and
Schur Comparison for Suzuki's Differentiation Operators*, November 2026
preprint, alphaXiv, §5.1 and equations (19), (20). For comparison, Suzuki's
primary arXiv paper is *Spectral convergence associated with Weil's
quadratic form*, arXiv:2610.32704v1 (2026-10-23); that work assumes RH for
its global Hilbert-space convergence theorem and does not contain the
off-line Pontryagin construction audited here.

## Definitions as printed

The preprint defines the majorant Hilbert space

    H = ell2(Z,m),  ||x||^2 = sum_zeta m_zeta |x(zeta)|^2,

then sets

    (Jx)(zeta) = conjugate(x(conjugate(zeta))),   [x,y] = <x,Jy>.

It subsequently asserts that `J=P_+-P_-`, where `P_+-P_-` is the complex-
linear involution with eigenspaces spanned by
`delta_zeta + delta_conjugate(zeta)` and
`delta_zeta - delta_conjugate(zeta)`.

## Exact incompatibility

As printed, `J` is conjugate-linear: `J(c x)=conjugate(c) Jx`. But
`P_+-P_-` is complex-linear, so these operators cannot agree; for example,
on a nonzero `v` in the stated `+1` eigenspace, `J(iv)=-iv` whereas
`(P_+-P_-)(iv)=iv`.

Moreover, with either standard convention for a complex Hilbert inner
product, `<x,Jy>` for this conjugate-linear `J` is bilinear or
conjugate-bilinear, not Hermitian sesquilinear. Thus it is not the stated
Pontryagin inner product. This is already visible on one conjugate pair
`zeta, conjugate(zeta)` with equal multiplicity: the printed formula gives
`[x,y]=m(x(zeta)y(conjugate(zeta)) +
x(conjugate(zeta))y(zeta))` under the linear-first convention, which is
complex bilinear.

There is a coherent apparent correction: define the *linear* coordinate
swap

    (J0 x)(zeta) = x(conjugate(zeta)).

Then `J0=P_+-P_-` is a self-adjoint fundamental symmetry and
`[x,y]=<x,J0 y>` is Hermitian. It also gives the intended pairing
`[x,y]=sum m_zeta x(zeta) conjugate(y(conjugate(zeta)))`.

This correction exposes the related projection mismatch already noted in
.74. In this corrected form, for non-real `zeta`,

    [delta_zeta, delta_zeta] = 0,
    [delta_zeta, delta_conjugate(zeta)] = m_zeta.

But equation (19) prints the Riesz projection with denominator
`[delta_zeta,delta_zeta]` and numerator `[x,delta_zeta]`, both unsuitable
for the non-real coordinate. The coordinate projection
`P_zeta x=x(zeta)delta_zeta` is instead represented by the cross-pairing

    P_zeta x = [x,delta_conjugate(zeta)] /
               [delta_zeta,delta_conjugate(zeta)] * delta_zeta.

This is consistent with the later formula (20), which uses the pairing with
the conjugate eigenvector. The .74 weight-definition finding is therefore
part of a broader notation/formula inconsistency, not a separate objection
to the intended corrected construction.

## Disposition

The global Pontryagin space and compression argument are **not established
from the definitions as printed** when off-line zeros are present: the
claimed fundamental symmetry is not linear and the displayed coordinate
Riesz projection divides by a zero self-pairing. The contradictions are
resolved by a small, consistent repair (remove the value conjugation in
`J`, and use conjugate-paired normalizations/projections); therefore this is
not evidence that no such operator construction exists. It does mean that
Theorems 1.6–1.7 and the off-line Schur comparison need a corrected source
or an independent proof from corrected definitions before Zetral relies on
them.

The local finite-window Pontryagin theory in §4 is logically separate and
is not affected by this §5 global sequence-space mismatch. Suzuki's
RH-conditional positive-Hilbert-space convergence theorem is also separate.
No RH result, operator novelty, or failure of the repaired argument is
claimed.

## Verification

The check uses only the printed coordinate definitions and a two-coordinate
conjugate-pair calculation. It is exact algebra, not numerical evidence.
No Lean formalization or external human review was performed. The original
Skelly paper is an alphaXiv preprint in the version inspected; no author
contact or correction check was made.
