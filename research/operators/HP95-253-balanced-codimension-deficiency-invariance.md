# HP-95.253 — Balanced codimension preserves deficiency indices

Date: 2026-12-06. Status: exact generic-scale structural theorem, followed
by HP-95.254's evaluation of the common index as one; no spectral
correspondence is established.

## Question

The zero-residue operator `T0` is obtained by restricting the Sonine Euler
operator `S_K` to the kernel of the two-dimensional residue map. Does this
finite-codimension restriction increase its deficiency indices?

## Abstract lemma

Let `S` be a closed densely defined symmetric operator in a Hilbert space
`H`. Let `E` be a closed subspace of codimension `m`, and suppose a bounded
surjection `B:H->C^m` has kernel `E` and restricts to a surjection on
`Dom(S)`. Give `Dom(S)` its graph norm and set

    Dom(T)=Dom(S) intersect E,       T=S|Dom(T), acting in E.

Assume `S(Dom(T)) subset E` and that `Dom(T)` is dense in `E`. Then `T` is
a closed densely defined symmetric operator on `E`, and

    n_+(T)=n_+(S),       n_-(T)=n_-(S),

where either common index may be infinite.

Indeed, `B|Dom(S)` is graph-continuous and onto, so `Dom(T)` has graph
codimension `m`. For `lambda=+i` or `-i`, symmetry gives

    ||(S-lambda)x||^2 = ||Sx||^2+||x||^2.

Thus `S-lambda` is an isomorphism from the graph domain onto its closed
range. It maps `Dom(T)` onto `Ran(T-lambda)`, a closed subspace of
`Ran(S-lambda)` of codimension `m`. Therefore

    codim_H Ran(T-lambda) = codim_H Ran(S-lambda)+m.

By assumption `Ran(T-lambda) subset E`, and `codim_H E=m`; subtracting this
finite ambient codimension gives

    codim_E Ran(T-lambda)=codim_H Ran(S-lambda).

For finite codimension this is the usual subtraction identity; if the
deficiency is infinite, adding or removing finite dimension leaves it
infinite. Taking orthogonal complements and using
`ker(T* - i)=Ran(T+i)^perp` (and its negative-sign counterpart) proves the
claim. Closedness and symmetry of `T` follow by restriction and closedness of
`S`; density is a separate hypothesis, established for the application by
HP-95.173.

## Application to Campaign XCV

On the common generic scale set

    S=S_K=A0|_(Dom(A0) intersect K_a),
    E=E0=ker(R|K_a)=K0 orthogonal-sum C,
    T=T0=A0|_(Dom(A0) intersect E0).

HP-95.172 gives `codim_(K_a) E0=dim(P1)=2` when both parity residue
projections survive. HP-95.12/.114 makes `S_K` a closed densely defined
symmetric restriction on `K_a`. HP-95.136 gives
`R(Dom(S_K))=P1`, so the restricted domain has graph codimension exactly
two. HP-95.173 establishes that `Dom(T0)` is dense in `E0`, while
HP-95.169/173 gives `A0(Dom(T0)) subset E0`. The hypotheses of the lemma
therefore hold, and

    n_+(T0)=n_+(S_K),       n_-(T0)=n_-(S_K).

HP-95.241 had already proved `n_+(T0)=n_-(T0)>=1` and constructed a
cosine-invariant self-adjoint extension. The new identity shows that
imposing the two zero-residue constraints does not add deficiency
multiplicity: `T0` and `S_K` have exactly the same indices on the common
generic set. It does not determine their numerical value, nor decide whether
the `K0` and `C` components of HP-95.241's projected power vector separately
belong to `ker(T0* - i)`.

## Checks and limits

- Domain codimension is graph codimension: surjectivity of `R` on
  `Dom(S_K)` is essential. Hilbert codimension alone would not justify the
  range comparison.
- The cancellation of codimension uses the exact invariant-range fact
  `T0(Dom(T0)) subset E0`; without it, the final subtraction is invalid.
- The argument applies to the common generic set with the two-dimensional
  residue image, not exceptional scales where that image has smaller rank.
- This is a direct abstract range-codimension argument applied to the
  recorded HP-95.136/.169/.172/.173 results. No Lean proof or independent
  human review has been performed. It supplies no eigenvalues, zero
  correspondence, or RH consequence.

## Subsequent resolution

HP-95.254 proves `n_±(S_K)=n_±(T0)=1` on the common generic set, using the
regularized Mellin resolvent range for `S_L` and two applications of this
balanced-codimension lemma. The remaining Green-trace decision is whether
the complementary component `P_C phi_a` in HP-95.241 vanishes.
