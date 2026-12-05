# HP-95.232 — The paired homogeneous kernel is infinite-dimensional at generic scales

Date: 2026-12-05. Status: exact dimension consequence of HP-95.222 and
HP-95.231; the prescribed affine endpoint-tail intersection is still open.

**Correction (2026-12-05):** An earlier version conflated the zeta-weighted
multiplier domain in HP-95.222 with the frequency-generator domain in
HP-95.231. The equality claim was false. The proof below uses only the
one-way inclusion supplied by zeta's polynomial growth; no reverse inclusion
or onto identification is asserted.

## Question

Does the exact homogeneous kernel `K_L=ker(Atilde_L)` from HP-95.220 have
any nonzero elements, or is the remaining issue only its position relative
to the affine endpoint-tail class?

## Result and proof

At every scale `a=exp(-L)` in the common generic set where HP-95.222's
weighted-source annihilator equivalence holds,

    dim ker(Atilde_L) = infinity.

HP-95.222 gives an exact unitary channel identification of this kernel
with the generic-scale space

    {c in C_a : conjugate(Z) C_c in L2(R)},

where `C_a=K_a intersect P_a^perp`, `C_c` is the shifted Fourier channel
transform, and `Z(tau)=zeta(1/2+i tau)`. This is a zeta-weighted multiplier
domain; it is **not** the frequency-generator domain `Dom(A_0)` from
HP-95.231, whose boundary condition is `tau C_c(tau) in L2`.

The needed inclusion follows from the critical-line convexity bound
`|Z(tau)|<=C(1+|tau|)^(3/8)` (used in HP-95.213 and HP-95.215):

    C_a intersect Dom(A_0)
      subset {c in C_a : conjugate(Z) C_c in L2(R)}.

HP-95.231 proves the left-hand side infinite-dimensional for every
`0<a<1`. At common generic scales, HP-95.222 maps it isometrically and
injectively into `ker(Atilde_L)`. Therefore the paired homogeneous kernel
is infinite-dimensional there. No converse inclusion is claimed; the two
multiplier domains are not identified as equal.

There is also a regularity consequence for this included subspace. Under
the channel map, `Dom(A_0)` means the logarithmic representative `Wc` has
one `L2` weak derivative. Since `c in K_a` vanishes on `(0,a)`, `Wc`
vanishes on `(-infinity,-L)`. The shifted representative
`f(y)=Wc(y-L)` is therefore in `H1(R)` and supported in `[0,infinity)`, so
its restriction belongs to `H0^1(0,infinity)`. Thus

    dim(ker(Atilde_L) intersect H0^1(0,infinity)) = infinity

at the same generic scales. If the affine intersection in HP-95.220 is
nonempty, it is consequently an infinite-dimensional affine space: the
difference of any two solutions lies in this homogeneous intersection.
This describes nonuniqueness conditional on existence and does not prove
existence.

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

This is a manual composition of the channel map in HP-95.222, the
rank-nullity result in HP-95.231, and the polynomial growth bound for `Z`.
The channel map is used only on the included generator-domain subspace. It
adds no numerical computation, Lean theorem, independent human review,
Green witness, self-adjoint operator, spectral correspondence, or RH
conclusion. No novelty claim is made.
