# HP-95.57 — The unconstrained two-sided source completion is ordinary continuous spectrum

Date: 2026-12-02. Status: exact no-go for the naive full-line source
completion. Allowing arbitrary compactly supported sources on both log
half-lines makes the pole-cancelled co-Poisson boundary images dense in
`L2(R)`. The natural self-adjoint frequency operator then has spectrum
`R`, purely absolutely continuous, and no point spectrum. This is not a
Hilbert–Pólya construction.

## Full-line weighted source space

Let

    m(t)=|zeta(1/2+i*t)|^2,
    q(h)=integral_R m(t)|Fh(t)|^2 dt,
    Fh(t)=integral_R h(y)exp(-i*t*y)dy.

The critical-line zeros are discrete, so `m>0` almost everywhere; the
classical vertical growth estimate gives polynomial upper growth. Hence
`H_m=L2(R,m(t)dt)` is a Hilbert space, and `F(C_c^infinity(R))` is dense
in `H_m`.

For the density claim, suppose `g in H_m` is orthogonal to all Fourier
transforms of compactly supported smooth sources. The function `m*g`
defines a tempered distribution, since for every Schwartz function `phi`,

    integral_R |m(t)g(t)phi(t)|dt
       <= ||g||_(H_m) * (integral_R m(t)|phi(t)|^2dt)^(1/2),

and `m` has polynomial growth. Orthogonality says the inverse Fourier
transform of this distribution vanishes on every compactly supported
smooth test function. Thus `m*g=0` distributionally, and `g=0` almost
everywhere because `m>0` almost everywhere. This proves density.

Multiplication by zeta is a unitary map

    U:H_m -> L2(R,dt),   (Ug)(t)=zeta(1/2+i*t)g(t),

because `||Ug||_2^2=integral m|g|^2`; it is onto by division by zeta
almost everywhere. Therefore the full-line co-Poisson boundary images
`zeta Fh`, `h in C_c^infinity(R)`, are dense in `L2(R,dt)`.

## Pole cancellation does not change the completion

For compactly supported `h` on the full line, define

    Lambda(h)=B_h(1)=integral_R h(y)exp(-y/2)dy.

Choose `psi in C_c^infinity(R)` with `Lambda(psi)!=0`, and translate it
left by `R>0`:

    psi_R(y)=psi(y+R).

Then

    F(psi_R)(t)=exp(i*t*R)Fpsi(t),
    q(psi_R)=q(psi),
    Lambda(psi_R)=exp(R/2)Lambda(psi).

For any `h in C_c^infinity(R)`, the corrected source

    h_R=h - Lambda(h)/(exp(R/2)Lambda(psi))*psi_R

satisfies `Lambda(h_R)=0`, and

    sqrt(q(h-h_R))
       = |Lambda(h)|exp(-R/2)sqrt(q(psi))/|Lambda(psi)| -> 0.

Thus the pole-cancelled compact source subspace is still dense in `H_m`.
Its co-Poisson boundary image is dense in `L2(R,dt)`. Unlike the
one-sided Hardy family, these two-sided images are merely boundary
`L2` functions; this argument does not place them in a right-half-plane
Hardy space.

## Self-adjoint frequency operator

On the completed boundary space `L2(R,dt)`, define

    (M_t f)(t)=t f(t),
    Dom(M_t)={f in L2: t f in L2}.

This operator is self-adjoint. Its spectrum is all of `R`, and it has no
eigenvectors: `(t-lambda)f(t)=0` forces any eigenfunction to be supported
on a singleton, which has Lebesgue measure zero. Its spectral measures
are absolutely continuous with density `|f(t)|^2`; the zeta weight has
disappeared after the unitary `U`. The isolated zeros of zeta only make
the source-side norm degenerate at a null set and do not create atoms.

Equivalently, under Fourier transform this is the full-line derivative
`-i d/dy` on `L2(R)`, not a discrete zeta-zero operator. This gives a
precise falsification of the naive proposal “double the one-sided source
space and take its frequency operator”: the domain becomes large enough
for self-adjointness, but the point spectrum carrying zeros is lost.

## Scope and verification

- No RH assumption is used beyond standard discreteness of critical-line
  zeros and polynomial growth of zeta on that line.
- The density proof checks the exact weighted orthogonal complement; the
  pole-cancellation correction has explicit q-error `O(exp(-R/2))` in
  norm.
- This is a result about the unrestricted two-sided completion. It does
  not rule out a narrower boundary-coupled extension, the finite-interval
  Burnol quotient, or a de Branges space with a different inner product.
- No zeta zeros are eigenvalues of `M_t`; no spectral correspondence,
  RH proof, numerical experiment, Lean result, independent human audit,
  or novelty claim is asserted.

Next specify an actual two-sided boundary coupling that does not collapse
to `L2(R,dt)`, and prove its domain, self-adjointness, and zero-evaluator
correspondence. Compare against the finite-window quotient rather than
assuming unrestricted source density is useful.
