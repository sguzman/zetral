# HP-95.03 — Dilation covariance of Sonin spaces and the compression gap

Date: 2026-12-02. Status: exact covariance calculation; no operator
construction or RH result.

## Question

Do the positive Hilbert Sonin/de Branges spaces in the semilocal prolate
framework directly carry the self-adjoint scaling generator whose quotient
spectrum is identified with the zeta zeros?

## Source facts

Connes–Consani–Moscovici, *Zeta zeros and prolate wave operators*,
arXiv:2310.18423v2 (2024-05-04), defines the real Sonin space

    S_lambda = {f in L^2(R): f(x)=0 and F f(x)=0 for |x|<lambda}.

It proves Hilbertian isomorphisms between the real and semilocal Sonin spaces
(Theorem 4.6), and identifies the real Sonin space with a de Branges space
of entire functions using a completed Mellin transform (§4.8). The inner
product on that entire-function space depends on the finite set of places
used for its embedding. Separately, §3.6 identifies the zeta-zero parameter
set as the spectrum of multiplication by `s` on the Hadamard quotient. The
paper does not state an intertwining from a Sonin/de Branges Hilbert space to
that quotient operator.

## Exact dilation calculation

Use the unitary dilation on `L^2(R)`

    (T_a f)(x) = a^(1/2) f(a x),  a>0,

with the unitary Fourier convention, so

    F(T_a f)(xi) = a^(-1/2) (F f)(xi/a).

If `f` and `F f` vanish on `(-lambda,lambda)`, then `T_a f` vanishes on
`(-lambda/a,lambda/a)`, while its Fourier transform vanishes on
`(-a lambda,a lambda)`. Thus dilation carries the two defining gaps to
different scales:

    physical gap: lambda/a;    Fourier gap: a lambda.

This is exact covariance of the defining zero regions, not invariance of the
fixed-`lambda` Sonin space. In particular, the full scaling group cannot be
restricted to `S_lambda` merely from its definition. A projected/compressed
generator would require a new operator analysis: specify its domain, prove
symmetry and self-adjointness (or quantify deficiency indices), and establish
its relation to the Hadamard quotient. The source's Hilbertian
inter-isomorphisms do not supply those steps.

## Scope and falsification

- The covariance identity follows directly by change of variables in the
  Fourier transform and holds for every `L^2` function; it does not rely on
  zeta-zero data.
- This does not prove that `S_lambda` is not invariant for every possible
  special vector, nor does it rule out a self-adjoint compression, a direct
  integral operator, or a limit over varying windows.
- The closure of the subspace in the Hadamard quotient and the Hilbert
  structure of a Sonin space are distinct objects in the cited theorem. The
  paper provides no map intertwining them with the required spectral
  correspondence.
- No numerical experiment or Lean formalization was used. Manual source
  audit and covariance calculation; no independent human review or novelty
  claim.

## Next investigation

Study the orthogonal compression of the scaling generator to a fixed Sonin
space and to a controlled varying-window family. Acceptance requires a
closed densely defined operator with a proved self-adjoint realization and
an explicit map identifying its spectrum or determinant with the
Hadamard-quotient zero spectrum. If the compression is not self-adjoint, give
the exact domain/boundary-form obstruction; do not infer impossibility from
the non-invariance calculation alone.
