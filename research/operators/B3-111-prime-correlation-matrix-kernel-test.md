# B3-111 — Positive prime-correlation matrix kernel has the wrong ranks

Date: 2026-11-28. Status: exact falsification of one zero-independent
positive two-channel prime-phase kernel. This is a test of a matrix filter
on the scalar spectral measure, not a prime-side matrix Weil form or a
Hilbert–Pólya construction.

## Candidate and precise question

Choose finitely many primes (S), positive coefficients (c_p>0) with
∑ c_p=1, and define

    phi(t) = sum_(p in S) c_p exp(i t log p),
    B(t)   = [ 1             phi(t) ]
             [ conjugate(phi(t)) 1 ] .

This is the Gram matrix of the two scalar features
`1` and `sum_p c_p exp(i t log p)`. It is defined from prime data before
evaluating at any zeta zero. Is it a plausible multiplicity-sensitive
positive matrix weight for the scalar Weil measure?

For real (t), `B(t)` has eigenvalues `1 +/- |phi(t)|`, so it is positive
semidefinite. Normalizing a scalar atom of mass (m_t) by `B(t)/2` gives
trace (m_t), while its matrix rank is two unless |phi(t)|=1.

## Exact rank calculation

Equality in the triangle inequality for a convex combination of unit
complex numbers with all (c_p>0) gives

    |phi(t)| = 1  iff  exp(i t log p) is the same for every p in S.

If S contains two distinct primes p and q, this requires

    t log(p/q) in 2 pi Z,

an arithmetic progression with (O(T)) points in ([0,T]). Hence the
matrix has rank one at only (O(T)) real parameters up to height (T), and
rank two elsewhere.

Conrey's unconditional positive-proportion theorem and the
Riemann–von Mangoldt formula give Ω(T log T) distinct simple positive
critical-line zero ordinates. Under RH, these are simple zeros of the full
zero set. Exact residue-rank matching would require `rank B(gamma)=1` at
each of them, but an arithmetic progression contains only (O(T)) such
ordinates. The requirements are incompatible. No numerical zero data enter
the argument.

With three or more distinct primes, rank one can occur only at (t=0):
equality for p,q and p,r would make
`log(p/q)/log(p/r)` rational, which would give a nontrivial integer relation
among logarithms of distinct primes, contradicting unique factorization.
Thus `B(gamma)` has rank two at every nonzero ordinate in this case.

For one prime, `|phi(t)|=1` for all real t and `B(t)` has rank one
everywhere. This cannot encode a multiple zero if one exists, although no
multiple zeta zero is known. Accordingly the one-prime case is not claimed
as a falsification from current evidence.

## Positivity, source relation, and limitations

Positivity is exact from the displayed Gram representation. Multiplying the
scalar positive measure by `B(t)/2` preserves positivity and its scalar
trace. But this is post-processing of scalar spectral data; it is not
derived as a closed matrix form from Suzuki's prime-side local Weil
distribution. The result falsifies the proposed positive prime-phase
correlation as a variable-rank lift. It does not rule out signed matrix
coefficients, infinite-channel forms, non-translation-invariant kernels, or
a genuinely enlarged arithmetic Hilbert space.

This concrete test is subsumed by the fixed finite-channel Cartwright
obstruction B3-64. Its direct phase calculation shows how the density gap
appears in a natural positive prime-correlation design. No novelty claim,
Lean proof, numerical experiment, or independent audit of Conrey's theorem
is claimed.

Sources: Conrey, *More than two fifths of the zeros of the Riemann zeta
function are on the critical line*, J. reine angew. Math. 399 (1989),
1–26, [DOI](https://doi.org/10.1515/crll.1989.399.1); and the standard
Riemann–von Mangoldt zero count. The application is conditional on RH for
interpreting all zeros as critical-line ordinates, not for Conrey's simple
zero density itself.

## Disposition

Reject this positive finite prime-correlation kernel as a variable-rank
matrix lift. Further work should focus on a matrix form whose channel state
space is not a fixed finite Gram observation of the scalar spectral model;
any such proposal must begin with its arithmetic core, positivity proof, and
operator domain rather than a prescribed zero-side matrix weight.
