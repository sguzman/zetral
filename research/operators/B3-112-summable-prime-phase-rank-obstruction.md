# B3-112 — Summable positive prime phases still give sparse rank-one loci

Date: 2026-11-28. Status: exact extension of the positive prime-correlation
rank obstruction to countably many prime phases. This removes the finite
support assumption for this positive-definite feature family, but does not
cover general matrix Weil forms.

## Question

Does adding infinitely many prime translations with summable positive
coefficients evade B3-111's rank obstruction for the positive two-channel
correlation matrix?

## Infinite-support model

Let (S\subseteq\mathbb P) be finite or countable, with (c_p>0) and
\(\sum_{p\in S}c_p=1\). Define

    phi(t) = sum_(p in S) c_p exp(i t log p),
    B(t)   = [ 1             phi(t) ]
             [ conjugate(phi(t)) 1 ] .

The sum converges absolutely and uniformly on the real axis. The matrix is
positive semidefinite, with eigenvalues (1\pm|\phi(t)|); it has rank one
exactly when |phi(t)|=1.

## Proposition

If `S` contains two distinct primes (p,q), then every rank-one point of
`B(t)` satisfies

    t log(p/q) in 2 pi Z.

Consequently its rank-one locus has at most

    1 + (T log(q/p))/(2 pi)

points in ([0,T]) when (q>p). No summability rate beyond
\(\sum c_p=1\) is needed.

### Proof

The complex numbers `exp(i t log p)` have modulus one. For a convex
combination with strictly positive weights summing to one, equality in
`|phi(t)| <= 1` occurs exactly when every phase in the support is equal.
Thus, in particular, the p and q phases agree, so
`exp(i t (log p-log q))=1`. This is the displayed arithmetic progression.
The point count follows from its fixed spacing
`2 pi/log(q/p)`. Uniform absolute convergence justifies the convex-combination
and equality argument even for countably infinite `S`.

If the support contains three distinct primes, equality of the phases at
each of the three would force a nonzero rational relation between two
distinct log-prime ratios. Unique factorization rules this out, so the only
rank-one point is (t=0).

## Consequence for zeta multiplicity

Conrey's unconditional simple-zero density together with
Riemann–von Mangoldt gives `Omega(T log T)` distinct positive simple
critical-line ordinates. Under RH these are simple zeros of the full zero
set. Requiring rank one at every simple ordinate is impossible because the
rank-one locus above has only `O(T)` points. Thus no member of this
countably-supported positive prime-phase family can provide exact
rank/multiplicity matching under RH.

One-prime support is the degenerate exception: `|phi(t)|=1` for every `t`,
so the rank is constantly one. That does not encode a multiple zero, if one
exists, but no multiple zero is known; no contradiction is claimed for that
case.

## Relation to an arithmetic operator and limits

For finite support, multiplying the scalar spectral measure by `B(t)` is
the zero-side version of a finite-shift channel convolution. B3-111 already
notes that this is post-processing, not an independently closed matrix
Weil form. With infinite support, the spectral symbol remains well-defined,
but the corresponding sum of translated test functions need not have
compact support, and no extension of Suzuki's local Weil distribution to
that domain is established here. Therefore the infinite-support result
falsifies the positive spectral-symbol design but does not construct or
exclude every infinite prime-side form.

This argument does not rely on finite exponential type, Cartwright theory,
or numerical zero data. It uses the positivity of the convex coefficients;
signed or complex Fourier coefficients are outside the result. The density
input is Conrey's theorem and the Riemann–von Mangoldt formula. No novelty
claim or independent audit of Conrey is made.

## Disposition

Retire countably supported positive convex prime-phase correlations as a
variable-rank lift. The next direction must change a substantive feature of
the model: use a non-translation-invariant arithmetic core, abandon positive
convex phase averaging while proving matrix positivity by another method,
or identify an operator-valued arithmetic identity that supplies higher
fibers intrinsically.
