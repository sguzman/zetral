# HP-03.26 — Sonine completion of the theta-pencil root chains

Date: 2026-11-30. Status: conditional-on-cited-classical-theorem density
transfer. This gives a zero-independent Hilbert completion in which the
source's full pencil root-chain family is dense. It does not construct a
self-adjoint realization of the differential pair.

## Question

Can the zero-generated boundary-pencil vectors be dense in a Hilbert space
whose definition does not use the zero set, while avoiding the compact-test
graph core obstruction of HP-03.25?

## Logarithmic Fourier image

Put

    w(x)=Theta_00(i exp(2x)),   Xi(alpha)=xi(1/2+i alpha),
    u(alpha,x)=exp(-i alpha x) integral_{-infinity}^x exp(i alpha y)w(y)dy,
    D=-i d/dx.

The theta tails justify the integral and differentiation for complex
`alpha`. Direct differentiation, as in Hedenmalm arXiv:2606.17494v1,
Theorems 3.3.1 and 3.3.3, gives

    (D+alpha)u(alpha)=-i w.

Use the unitary Fourier transform
`Ff(xi)=(2 pi)^(-1/2) integral exp(i xi x) f(x) dx`. Integration by parts
gives `F(Df)(xi)=-xi Ff(xi)`, while Mellin inversion in Hedenmalm (2.2.1)
gives `Fw(xi)=(2 pi)^(-1/2) Xi(xi)`. For a zero `alpha_0`, `u_0` is in
`L^2`; transforming its equation determines its Fourier transform almost
everywhere (an `L^2` transform cannot contain the delta mass in the kernel
of multiplication by `alpha_0-xi`). Thus

    F u_0(xi) = i (2 pi)^(-1/2) Xi(xi)/(xi-alpha_0).

If `alpha_0` has order `m`, the normalized chain satisfies
`(D+alpha_0)u_j=-u_(j-1)` for `1 <= j < m`. Induction in Fourier space gives

    F u_j(xi) = i (2 pi)^(-1/2) Xi(xi)/(xi-alpha_0)^(j+1),
    0 <= j < m.

The quotients have removable singularities (indeed zeros of order at least
`m-j-1`) at a real `alpha_0`. This derivation uses the chain equations at the
root and does not differentiate a family that is generally not in `L^2` away
from a zero.

## Transfer of Burnol's completeness theorem

Write a nontrivial zeta zero as `rho=1/2+i alpha` and set
`s=1/2+i xi`. Let

    c(s)=1/2 s(s-1) pi^(-s/2) Gamma(s/2),  xi(s)=c(s) zeta(s).

Then `s-rho=i(xi-alpha)`, so for `l=j+1`

    Xi(xi)/(xi-alpha)^l
      = i^l c(s) zeta(s)/(s-rho)^l.

The multiplier `c(1/2+i xi)` is bounded on the real line: it is continuous
there, has no zeros there, and Stirling's formula gives polynomial growth
times `exp(-pi |xi|/4)` at infinity.

Burnol, *Two complete and minimal systems associated with the zeros of the
Riemann zeta function*, J. de Théorie des Nombres de Bordeaux 16 (2004),
Theorem 3.3, proves that the functions
`zeta(s)/(s-rho)^l`, for all nontrivial zeros `rho` and
`1 <= l <= m_rho`, are a complete minimal system in `widehat{L_1}`. Here
`L_1` is the fixed co-Poisson/Sonine Hilbert space defined in Burnol §§2–3;
it is independent of the zero set. Its norm is the critical-line Mellin
`L^2` norm.

Give `widehat{L_1}` its critical-line norm
`||F||^2=(2 pi)^(-1) integral |F(1/2+i xi)|^2 d xi`. Define the bounded map
`T:F -> (2 pi)^(-1/2)c(1/2+i xi)F(1/2+i xi)` into `L^2(R,d xi)`, and define
the zero-independent Hilbert space

    H_comp = closure( T(widehat{L_1}) ) in L^2(R,d xi).

The image under a bounded map of a dense linear span is dense in the closure
of its image. Thus the functions `T(zeta(s)/(s-rho)^l)` are complete in
`H_comp`. Directly from `s-rho=i(xi-alpha)`, these functions are nonzero
scalar multiples of the Fourier transforms of Hedenmalm's root-chain
vectors. Therefore the source root chains are complete in the corresponding
zero-independent closed subspace of `L^2(dx)` under inverse unitary Fourier
transform.

This transfer uses Burnol's Theorem 3.3 as an imported theorem; the completeness
statement is not newly proved here. The cross-identification is an internal
derivation from the two cited formulas. No claim of novelty is made.

## Falsification checks and limits

- Multiplicity is retained: Burnol's indices `l=1,...,m_rho` map to the
  normalized pencil-chain vectors `u_0,...,u_(m_rho-1)`, not just to one
  eigenfunction per distinct zero.
- No RH assumption enters Burnol's theorem or the transform identity. If a
  zero is off the critical line, `alpha` is nonreal and the same mapping holds.
- The multiplier is bounded but not bounded below: it decays exponentially
  on the critical line. Hence this is not a norm-equivalent identification
  with `widehat{L_1}`, and the result does not transfer graph norms or
  self-adjointness.
- `H_comp` is the closure of the image of a fixed Sonine space. We have not
  proved it equals all critical-line `L^2`, the natural gauge `L^2`, or the
  domain of either differential expression. It need not contain
  `C_c^infinity` as a graph core, so HP-03.25 does not rule it out.
- Density alone says nothing about the pair identity
  `<L D u,L v>=<L u,L D v>`, closability of `L` and `LD` on this completion,
  preservation of root chains by closed operators, or spectral
  correspondence. No Hilbert–Pólya operator has been constructed.
- Falsification checks: the Fourier sign is fixed by `F(Df)=-xi Ff`; the
  line parameter satisfies `s-rho=i(xi-alpha)`; the gamma multiplier is
  nonzero on `Re(s)=1/2`; and the maximal pole order is precisely the
  analytic zero multiplicity. The map is continuous, which is the needed
  direction for density transfer. No converse density transfer is asserted.

## Next exact question

On the explicit candidate `H_comp`, determine whether `L` and `LD` have
closed or closable restrictions on the finite root-chain span and whether
the Hedenmalm pair identity holds there in any positive norm induced by
zero-independent theta/co-Poisson data. First derive the transformed action
of both expressions and the exact Gram form; test it against the imported
Burnol norm and against HP-03.8's local commutator. Acceptance requires a
closed-pair construction or a precise incompatibility theorem. Do not infer
either from completeness.

## Sources

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1 (2026), equations (2.2.1), (3.3.1) and
  Theorems 3.3.1, 3.3.3.
- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, J. de Théorie des Nombres de Bordeaux 16
  (2004), 65–94, §§2–3 and Theorem 3.3; arXiv:math/0203120v7.
- Zetral, `research/operators/HP03-13-root-chains-and-zero-multiplicity.md`.

Links: https://arxiv.org/abs/2606.17494,
https://arxiv.org/abs/math/0203120.

The Fourier calculation and multiplier transfer were manually re-derived in
this checkpoint. No Lean formalization, computation, or external human review
was performed.
