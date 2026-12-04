# HP-95.201 — Strongly convergent unitary transports cannot retain the defect line

Date: 2026-12-04. Status: conditional Hilbert-space obstruction derived
from HP-95.199/.200; no operator-resolvent conclusion beyond the stated
transport class.

## Question

Can a common-space unitary identification that converges strongly to a
unitary map the normalized `K0(a)` deficiency line to a fixed nonzero limit?

## Lemma

Let `H` be a Hilbert space, `M_a` closed subspaces with orthogonal
projections `P_a -> 0` strongly, and `u_a` unit vectors in `M_a`. Then
`u_a -> 0` weakly. Suppose `U_a` are unitaries on `H` and
`U_a -> U` strongly for some unitary `U`. Unitary strong convergence to a
unitary implies `U_a* -> U*` strongly. For each fixed `g in H`,

    <U_a u_a,g>
      = <u_a,U_a* g>
      = <u_a,U* g> + <u_a,(U_a*-U*)g> -> 0.

Hence `U_a u_a` is still weakly null and cannot converge strongly to a
nonzero vector. In particular, it cannot be transported to a fixed unit
vector in the limiting defect space.

Apply this to `M_a=K0(a)` using HP-95.199. At scales where the HP-95.182
projected power vector is nonzero, every normalized representative of its
line obeys the lemma. Thus any scale-dependent unitary transport that
preserves a nonzero endpoint deficiency direction must fail to converge
strongly to a fixed unitary on the full ambient `L2` space.

## Scope

This rules out only strongly convergent unitary identifications on the
ambient Hilbert space. It does not rule out non-strongly-convergent
transports, changing Hilbert spaces with a different convergence notion,
or strong-resolvent limits whose defect vectors are not transported to a
fixed nonzero vector. The domains and Green forms still need direct
analysis; no self-adjoint extension limit is established or excluded in
full generality.

## Backlog record

- **Hypothesis tested:** a strongly convergent unitary transport can
  preserve the normalized endpoint defect line.
- **Prerequisites:** HP-95.199/.200.
- **Information gain:** specifies a necessary failure of the natural
  strong-operator transport class for a nonzero defect limit.
- **Design:** combine weak escape of unit vectors in strongly collapsing
  subspaces with strong-* convergence of unitaries.
- **Acceptance:** state the transport class explicitly and avoid claiming
  a general operator no-go.
- **Verification:** verify adjoint strong convergence for unitaries with
  unitary strong limit, then apply the weak convergence pairing.

## Source

Standard Hilbert-space weak convergence; repository inputs:
`research/operators/HP95-199-co-poisson-channel-collapses-at-endpoint.md` and
`research/operators/HP95-200-weak-escape-of-deficiency-lines.md`.
