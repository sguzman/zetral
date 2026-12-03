# HP-95.82 — Adjoint evaluator chains split across parity blocks

Date: 2026-12-03. Status: exact consequence of HP-95.19–.21; no symmetry
claim or new spectral correspondence.

## Question

After HP-95.81 reduces the quotient symmetry test to its off-diagonal
blocks, how do the known zero-evaluator vectors in `Dom(T^*)` decompose with
respect to those blocks? This matters because their adjoint identities are
the available spectral data, while membership in `Dom(T)` remains unknown.

## Block adjoint identity

Let `Q=Q_+ direct-sum Q_-`, with parity involution `J`, and let
`T:D -> Q` be densely defined, `J(D)=D`, and `TJ=-JT`. Write

    D_± = D intersect Q_±,
    A = T|_(D_+):D_+ -> Q_-,
    B = T|_(D_-):D_- -> Q_+.

Then

    T* = [[0, A*], [B*, 0]],

with domain `Dom(B*) direct-sum Dom(A*)`, where the first domain is in `Q_+`
and the second is in `Q_-`. In particular, `J(Dom(T*))=Dom(T*)` and
`T*J=-JT*`.

## Coupled parity form of adjoint root chains

For `v in Dom(T*)`, define `v_±=(v±Jv)/2`. Since `T*` anticommutes with
`J`,

    T* v_+ = (T* v)_-,
    T* v_- = (T* v)_+.

More generally, suppose a generalized adjoint chain satisfies

    (T* - lambda) v_j = c_j v_(j-1),

where `lambda` is any complex scalar and `c_j` are scalars. Then

    T* v_(j,+) = lambda v_(j,-) + c_j v_(j-1,-),
    T* v_(j,-) = lambda v_(j,+) + c_j v_(j-1,+).

This follows by applying the bounded parity projections to the chain
identity and using `T*J=-JT*`. It is valid on the actual adjoint domain; no
operator-domain extension is implicit.

For an eigenvector `v` with eigenvalue `lambda != 0`, `Jv` is an eigenvector
with eigenvalue `-lambda`. If either parity component were zero, then
`Jv=±v`, which would force `lambda=0`.
Thus every nonzero evaluator eigenvalue has nonzero components in both
parity spaces. In block notation these obey

    B* v_+ = lambda v_-,   A* v_- = lambda v_+,

and hence `A* B* v_+ = lambda^2 v_+` and
`B* A* v_- = lambda^2 v_-`, whenever the compositions are defined; the
displayed chain identities supply this domain membership for these vectors.

Applying this to HP-95.19's zero-evaluator eigenvectors gives a precise
description of their placement in the two adjoint block domains. Their
generalized chains split by the same formulas. This is useful for auditing
any proposed self-adjoint extension: it must handle both coupled block
components and the chain domains, not just the scalar zero ordinates.

## Proof and scope

The parity projections preserve `D` by `J`-invariance. The standard adjoint
definition for a densely defined block operator gives the displayed
off-diagonal adjoint. Bounded-unitary conjugation passes the anticommutation
identity from `T` to `T*`; alternatively it follows directly from the
adjoint pairing. The chain formulas are algebraic consequences.

This does not show `A subset B*` or `B subset A*`: those inclusions require
that **every** vector in `D_+` or `D_-` belongs to the relevant adjoint
domain, with the matching action. The evaluator parity components are
adjoint-domain vectors, not test vectors in `D`. Therefore HP-95.20's
cross-parity defect is still unevaluated, and symmetry, extension-domain
inclusion, and spectral completeness remain open.

Inputs: HP-95.19 (evaluator adjoint chains), HP-95.20 (dense quotient
operator), HP-95.21 (cosine involution), and HP-95.81 (cross-parity
criterion). No numerical calculation, Lean formalization, independent human
review, or novelty claim is supplied.

## Next step

Use the block identities to state the evaluator-domain requirement for a
candidate extension, then return to the exact defect on genuine vectors of
`D_+ x D_-`. Do not substitute the vectors in this note for those domain
vectors.
