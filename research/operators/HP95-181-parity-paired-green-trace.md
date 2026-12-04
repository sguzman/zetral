# HP-95.181 — A nonzero Green trace forces its opposite-parity partner

Date: 2026-12-04. Status: on the common generic set, the two parity trace
ranges cannot differ: they are either both zero or both full boundary
lines. The result does not decide which case holds.

## Question

Can the HP-95.173/176 parity trace dichotomy have a nonzero range in only
one cosine parity, or does the generator force a companion trace in the
opposite parity?

## Boundary action of the generator

Fix a generic scale where HP-95.173 and .117 apply. Let `J` be the cosine
involution, `T0=A0|_(D_E)` on `E0`, and
`gamma(k)=[P0k] in B0=Dom(S0*)/Dom(S0)`. By HP-95.173, `T0` maps its domain
into `E0`; since `J A0=-A0 J`, it exchanges the two parity subspaces of
`D_E`. HP-95.115 gives

    S0* P0k=P0 A0k,

so for every `k in D_E`,

    gamma(T0 k)=[P0 A0k]=[S0* P0k].                        (1)

Choose unit deficiency vectors `y_+ in ker(S0*-i)` and `y_-=J y_+`.
Their classes form a basis of the two-dimensional quotient `B0`, by
HP-95.117 and von Neumann decomposition. If `k` has parity `epsilon` and

    P0k=u+c_+ y_+ + c_- y_-,       u in Dom(S0),

then parity uniqueness gives `c_-=epsilon c_+`. Applying `S0*` and reducing
modulo `Dom(S0)` in (1) yields

    gamma(T0 k)=i c_+ ([y_+]-epsilon [y_-]).                (2)

If `gamma(k)` is nonzero, then `c_+ != 0`; the two deficiency classes are
independent, so (2) is nonzero. Its parity is `-epsilon`, since

    J([y_+]-epsilon[y_-])=-epsilon([y_+]-epsilon[y_-]).

Therefore a nonzero trace in either parity produces a nonzero trace in the
opposite parity by applying `A0` to the witnessing actual domain vector.

## Dichotomy and consequences

HP-95.173 shows that each parity image of `gamma` is a subspace of a
one-dimensional boundary line, hence either zero or the full line. The
generator relation proves the two outcomes are coupled:

    (gamma(D_E)_+=0 and gamma(D_E)_-=0)
       or
    (gamma(D_E)_+=B_{0,+} and gamma(D_E)_-=B_{0,-}).

There is an equivalent whole-quotient formulation. In von Neumann
coordinates define the linear map `G_B:B0->B0` by

    G_B([y_+])=i[y_+],       G_B([y_-])=-i[y_-].

Then `G_B^2=-I` and `J G_B=-G_B J`. Equation (1) and the deficiency
decomposition give

    gamma(A0 k)=G_B gamma(k)       for every k in D_E.       (3)

Also `gamma(Jk)=J gamma(k)`, since `P0` commutes with cosine. Therefore
`gamma(D_E)` is a complex subspace invariant under both `G_B` and `J`.
The spectral projections of `G_B` split any nonzero invariant subspace
into at least one deficiency line; applying `J` supplies the other line.
Hence the total trace image has the sharper dichotomy

    gamma(D_E)=0       or       gamma(D_E)=B0.               (4)

In particular, if nonzero, both parity boundary lines occur in full. This
also follows by applying `A0` to a witness as above.

Thus the pure-Green branch of HP-95.170 can be decided by finding one
parity witness; a witness automatically gives the other parity. If both
parity traces vanish, both graph-slope conditions still require analysis.

This is a structural consequence of the existing generic operator results,
not a Zetral trace evaluation, a quotient nonsymmetry proof, a
self-adjoint Hilbert–Pólya construction, or an RH result. It depends on
the actual domain invariance and adjoint projection identity, not merely on
the abstract counterexample of HP-95.175.

## Backlog

- **Question:** does there exist any `k in D_E` with `gamma(k) != 0`?
- **Information gain:** one witness settles both parity trace ranges and
  forces the full Green blocks; universal vanishing leaves the two slope
  equations.
- **Design:** use the HP-95.180 Mellin criterion on one parity only. If a
  witness is found, generate and verify its opposite-parity partner as
  `A0 k` and check (2).
- **Acceptance:** an actual domain witness with nonzero Mellin integral,
  or a proof of universal vanishing. The parity-pairing theorem itself
  does not count as deciding this existence question.
