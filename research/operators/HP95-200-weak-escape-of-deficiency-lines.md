# HP-95.200 — Normalized endpoint deficiency lines escape weakly

Date: 2026-12-04. Status: unconditional Hilbert-space consequence of
HP-95.199; applies at scales where the deficiency representative is
nonzero.

## Question

Does the vanishing norm of the HP-95.182 power projection leave a nonzero
limit for its normalized deficiency line in the common ambient `L2` space?

## Weak escape

Write `M_a=K0(a)` and let `P_a^0` be the ambient orthogonal projection
onto `M_a`. HP-95.199 proves `P_a^0 -> 0` strongly as `a->1-`. For any
unit vector `u_a in M_a` and any fixed `g in H=L2(0,infinity)`,

    |<u_a,g>| = |<u_a,P_a^0 g>|
              <= ||P_a^0 g|| -> 0.

Thus every choice of normalized vectors from the nonzero spaces `M_a`
converges weakly to zero. In particular, whenever

    y_a=P_a^0 phi_a != 0,
    u_a=y_a/||y_a||,

the normalized HP-95.182 deficiency representative is weakly null. Its
rank-one line projection also converges strongly to zero:

    P_(C u_a) g = <g,u_a>u_a -> 0  for each fixed g.

There is therefore no strongly convergent subsequence of these unit
representatives to a nonzero vector in the natural ambient embedding. The
one-dimensional channels disappear in the strong-projection limit even
though each normalized vector has norm one.

## Interpretation and limits

This rules out a nonzero limit for the normalized deficiency lines under
the *identity embedding* into the fixed ambient `L2` space. It does not
rule out a limit after scale-dependent unitary identifications or
renormalizations, and it does not establish strong-resolvent convergence
or nonconvergence of the self-adjoint extensions. Such identifications
would need to transport the operator domains and Green forms, not only the
vectors.

The proof is a direct Hilbert-space consequence of HP-95.199. It uses no
RH or simplicity assumption, no numerical data and no novelty claim.

## Backlog record

- **Hypothesis tested:** normalized deficiency representatives have a
  nonzero limit in the shared ambient Hilbert space.
- **Prerequisites:** HP-95.182 and HP-95.199.
- **Information gain:** shows the natural scale embedding cannot preserve
  the one-dimensional deficiency channel at the endpoint.
- **Design:** use strong convergence of the projections onto nested
  zero-corrected spaces and the unit-vector inequality above.
- **Acceptance:** quantify the result only for scales where the vector is
  nonzero and distinguish identity embedding from transported limits.
- **Verification:** check the orthogonal projection identity and avoid
  inferring any operator-resolvent conclusion.

## Sources

- Repository result: `research/operators/HP95-199-co-poisson-channel-collapses-at-endpoint.md`.
- Standard Hilbert-space projection identity.
