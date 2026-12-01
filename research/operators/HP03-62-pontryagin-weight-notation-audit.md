# HP-03.62.74 — Audit of the Pontryagin spectral-weight definition

Date: 2026-12-01

## Question

Does the recent preprint's definition of its spectral weights apply to
non-real eigenvalues in its Pontryagin-space regime, as needed for its
conditional convergence-to-multiplicity theorem?

## Source and scope

Brian M. Skelly, *Localized Weil Operators Across the Spectral Edge:
Bottom-Edge Characteristics, Pontryagin Continuation, Spectral Weights, and
Schur Comparison for Suzuki's Differentiation Operators*, November 2026
preprint, available on alphaXiv (no arXiv identifier found in the targeted
search for this audit), §§1.3, 4.5, 5.5. This is a scoped source audit, not
an independent verification of the paper's operator construction or global
convergence theorem.

## Finding

The definition immediately before Theorem 1.7 reads, for a simple eigenvalue
`t`,

    w_t = 1/[u_{t,a}, u_{t,a}].

It is well-defined for simple real eigenvalues, as the source itself says.
But it is not defined for a simple non-real eigenvalue in the stated
self-adjoint Pontryagin space. Theorem 1.3 explicitly says every non-real
root subspace is neutral. Thus for its eigenvector

    [u_{t,a},u_{t,a}] = 0  (t not real),

and the displayed reciprocal has zero denominator. This also follows
directly from self-adjointness: `[Tu,u]=[u,Tu]` and `Tu=t u` imply
`(t-conjugate(t))[u,u]=0` (with either consistent Hermitian convention).

The later Riesz-projection formula (20), however, uses

    w_t = 1/[u_{t,a}, overline(u_{t,a})],

and the proof of Theorem 1.7(ii) uses that cross-pairing to derive convergence
of the weights for every zero, including off-line zeros under the finite
off-line-zero hypothesis. For a simple non-real eigenvalue, pairing with
the conjugate eigenvector is the relevant nonzero normalization; it is not
the neutral self-pairing. Consequently the local spectral-weight construction
and its displayed proof appear to have a repairable notation/definition
error: replace the definition by the conjugate cross-pairing (with the
source's exact convention for conjugation), or restrict the original
self-pairing definition to real eigenvalues and separately define the
non-real weights.

## Disposition and limits

This is not a contradiction to the intended theorem: the later projection
formula and proof use the cross-pairing, and the one-dimensional non-real
root spaces have a nondegenerate pairing with their conjugate spaces. It is
a genuine defect in the statement as written, because Theorem 1.7(ii) invokes
weights at non-real zeros. The paper appears on alphaXiv as a preprint; no
primary arXiv record was found in the targeted search, and the author has
not been contacted. No claim is made about whether the author has already
noticed or corrected this in a version not indexed by the search.

## Zetral relevance

The recent work supplies a concrete local Hilbert/Pontryagin operator
family and a precise conditional global correspondence route, but does not
prove RH. The weight issue does not invalidate its local counting theorem or
the real-eigenvalue weight statement. Before relying on the off-line
multiplicity conclusion, check a revised source or derive the argument from
the cross-pairing definition. A useful Zetral follow-up is an independent
audit of the compression/Riesz-projection hypotheses under the finite
off-line-zero assumption; do not count this source audit as a new operator
construction or as independent verification of that theorem.

## Verification status

Manual derivation from the source's explicit neutrality assertion and its
Riesz-projection formula. The formula mismatch is directly checkable in the
preprint. No Lean proof, computation, independent human review, novelty
claim, or RH implication was established here.
