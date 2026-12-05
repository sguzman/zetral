# HP-95.232 — The paired homogeneous kernel is infinite-dimensional at generic scales

Date: 2026-12-05. Status: exact dimension consequence of HP-95.222 and
HP-95.231; the prescribed affine endpoint-tail intersection is still open.

## Question

Does the exact homogeneous kernel `K_L=ker(Atilde_L)` from HP-95.220 have
any nonzero elements, or is the remaining issue only its position relative
to the affine endpoint-tail class?

## Result and proof

At every scale `a=exp(-L)` in the common generic set where HP-95.222's
weighted-source annihilator equivalence holds,

    dim ker(Atilde_L) = infinity.

HP-95.222 gives an exact unitary channel identification of this kernel
with

    {c in C_a : conjugate(Z) C_c in L2(R)},

where `C_a=K_a intersect P_a^perp`, `C_c` is the shifted Fourier channel
transform, and `Z(tau)=zeta(1/2+i tau)`. The multiplier condition is exactly
the ambient generator-domain condition `c in Dom(A_0)` in HP-95.231. Thus
the identified space is `C_a intersect Dom(A_0)`, which HP-95.231 proves
infinite-dimensional for every `0<a<1`. The unitary identification
preserves Hilbert-space dimension.

The generic-scale restriction is essential to this inference: outside the
set where HP-95.104 supplies the weighted source density, vanishing of the
annihilator distribution on the interval has not been shown equivalent to
membership in `P_a^perp`.

## What this removes and what remains

HP-95.220's exact range criterion is

    y_L in Ran(A_L)
      iff ker(Atilde_L) intersect (v0+H0^1(0,infinity)) is nonempty.

HP-95.232 removes triviality or finite-dimensionality of the homogeneous
kernel as a possible obstruction at generic scales. Infinite dimension
does not imply intersection with a particular affine translate; HP-95.226
is an abstract counterexample to that inference. No affine element or
nonintersection theorem is obtained, and the exact target remains unproved
to lie in the range. The later source, parity, separate-domain, and
full-generator cancellation gates also remain.

## Verification limits

This is a manual composition of the unitary equivalence in HP-95.222 and
the rank-nullity result in HP-95.231. It adds no numerical computation,
Lean theorem, independent human review, Green witness, self-adjoint
operator, spectral correspondence, or RH conclusion. No novelty claim is
made.
