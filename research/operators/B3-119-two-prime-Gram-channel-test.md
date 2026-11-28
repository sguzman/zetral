# B3-119 — Two-prime Gram channel test

Date: 2026-11-28. Status: exact candidate analysis under RH, with a
multiplicity mismatch proved from the previously established finite-symbol
obstruction B3-64. No novelty claim.

## Candidate and question

For `tau_s f(x)=f(x-s)`, define the zero-independent two-channel form

    q(f_1,f_2) = Q_W(f_1 + tau_(log 2) f_2)
                + Q_W(f_1 + tau_(log 3) f_2).

It mixes both channels at two distinct prime scales. Can its positive
spectral fibers have dimensions equal to the analytic zero multiplicities,
and does the coupling escape scalar-channel filtering?

## Exact spectral calculation

Assume RH and use the scalar Weil spectral representation
`Q_W(f)=sum_gamma m_gamma |fhat(gamma)|^2`. Since
`(tau_s f)hat(t)=exp(its) fhat(t)`,

    q(f_1,f_2) = sum_gamma m_gamma ||T(gamma) (fhat_1, fhat_2)^T||^2,

where

    T(t) = [1  exp(i t log 2)]
           [1  exp(i t log 3)].

Thus the matrix atom symbol is `T(gamma)^*T(gamma)`, with channel rank
`rank T(gamma)` in the associated discrete spectral model. This rank
calculation is independent of whether a chosen test core is dense in the
whole model, so it falsifies the proposed rank rule without asserting that
the arithmetic form closure itself has already been identified with that
model. The determinant of `T(t)` is
`exp(i t log 2) (exp(i t log(3/2))-1)`, so

    rank T(t) = 1  iff  t log(3/2) is in 2 pi Z,
    rank T(t) = 2  otherwise.

The form is nonnegative under RH as an exact sum of two Weil squares. The
rank-one set has `O(T)` points up to height `T`. Conrey's theorem gives
`Omega(T log T)` distinct positive simple critical-line ordinates; under RH
they are simple ordinates of the full zero set. Therefore infinitely many
simple zeros lie off the rank-one progression and receive rank two. This
candidate does not match analytic multiplicity.

There is also an exact reduction to scalar filters. Put
`c=(log 2+log 3)/2=log(sqrt(6))`, `d=(log 3-log 2)/2`, and
`g_+=(f_1+tau_c f_2)/sqrt(2)`,
`g_-=(f_1-tau_c f_2)/sqrt(2)`. Expanding the two squares gives

    q(f_1,f_2) = Q_W(g_+ + tau_d g_+)
                + Q_W(g_- - tau_d g_-).

This is a unitary channel rotation and common translation followed by two
scalar translation filters. The filters have zeros precisely at the
rank-loss progression. Thus the candidate is not a genuinely new matrix
interaction; its variable rank is scalar filter degeneracy.

This failure also follows from B3-64's stronger fixed finite-type matrix
symbol obstruction. The calculation is retained because it tests a
concrete prime-shift coupling and exposes its scalar-filter reduction and
exact exceptional set. It does not independently audit Conrey or Suzuki's global spectral
representation.

## Scope

The candidate gives a prime-defined positive matrix form conditional on RH,
but its scalar-filter reduction and rank mismatch prevent it from giving the
correct multiplicity-sensitive Hilbert–Pólya operator. It does
not prove RH, independently establish the global Weil spectral model, or
exclude nonstationary and nonanalytic matrix forms. Prior art in Zetral:
B3-62 (single prime translation), B3-64 (finite Cartwright symbols), and
B3-112 (summable positive prime phases). External zero-density input:
J. B. Conrey, *More than two fifths of the zeros of the Riemann zeta
function are on the critical line*, J. reine angew. Math. 399 (1989),
Theorem 1 ([primary text](https://aimath.org/~kaur/publications/24.pdf)).
