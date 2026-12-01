# HP-03.62.46 — Complex-parameter measure averages in the real translate closure

Date: 2026-12-01. Status: explicit sufficient family proved in one weighted
Frechet step; no general quotient characterization or operator construction.

## Question

Can integration of the holomorphic theta-translate curve over complex
parameter values produce a broad explicit family in the closure of real
translates, including quotients with exponential growth on the imaginary
Laplace axis?

## Construction

Let `F(z)=w(.-z)`. By HP-03.62.34 and HP-03.62.45, choose `delta>0` and a
weighted step `T_a` such that `F` is holomorphic into `T_a` on a neighborhood
of the closed disk `|z|<=delta`. Let `K` be any compact subset of the open
disk and let `mu` be a finite complex Borel measure supported on `K`. Define
the Frechet-valued integral

    phi_mu = integral_K F(z) d mu(z).

Let `S_a=closure_(T_a) span{F(t): t real, |t|<delta}`. By definition the
real curve lies in `S_a`, and in fact `F(z)` lies in `S_a` for every `z` in
the disk:
the Taylor series of `F` at zero converges in `T_a`, while each derivative
`F^(m)(0)` is a limit of real finite differences of `F`. The compact image
`F(K)` is bounded and separable in the Frechet space, so the integral exists
as a Frechet-valued (Bochner) integral. Finite simple-function
approximations, with values in `S_a`, show `phi_mu in S_a`. Thus every such
integral is a `T_a`-limit of finite local real-translate combinations.

For `z` in this disk, contour shifting in the bilateral Laplace integral,
with the theta decay on horizontal strips, gives

    L_(F(z))(lambda) = exp(lambda*z) L_w(lambda).

Applying the continuous Laplace functional to the integral yields

    L_(phi_mu)(lambda) = G_mu(lambda) L_w(lambda),
    G_mu(lambda) = integral_K exp(lambda*z) d mu(z).

The quotient is entire and satisfies
`|G_mu(lambda)|<=||mu|| exp(R |lambda|)`, where
`R=max_(z in K)|z|`; hence it has exponential type at most `R`. If `K` is
conjugation invariant and `mu` satisfies
`mu(conjugate(A))=conjugate(mu(A))` for Borel `A`, then `phi_mu` is
real-valued.

This measure family is a subfamily of HP-03.62.45's coefficient class. If
`G_mu(lambda)=sum b_m lambda^m`, then
`b_m=(integral_K z^m d mu(z))/m!`, so

    sum_m |b_m| m! delta^(-m)
      <= ||mu|| sum_m (R/delta)^m < infinity

because compactness gives `R<delta`. The integral representation makes this
subclass geometrically explicit; it is not a larger sufficient class.

For the concrete choice of normalized arclength on `K={it: |t|<=epsilon}`,
where `0<epsilon<delta`,

    G_mu(lambda) = sin(epsilon*lambda)/(epsilon*lambda),
    G_mu(i y) = sinh(epsilon*y)/(epsilon*y)
               ~ exp(epsilon*y)/(2 epsilon*y),   y -> +infinity.

Its coefficient expansion is
`sum_(m>=0) (-1)^m epsilon^(2m) lambda^(2m)/(2m+1)!`; the HP-03.62.45
majorant terms are `(epsilon/delta)^(2m)/(2m+1)`, so the segment example
also satisfies that sufficient criterion.

This explicit quotient grows exponentially on the imaginary axis. It cannot
be the bilateral Laplace transform of a compactly supported distribution on
the real line: for such a distribution the Paley–Wiener–Schwartz bound is
`|G(lambda)|<=C(1+|lambda|)^N exp(R |Re(lambda)|)`, which is polynomial on
`lambda=i y`.

## Scope and checks

- This is an exact analytic construction, not a numerical observation. It
  uses common-step holomorphy of the translate curve, continuity of the
  Laplace functional, and theta decay needed to shift the integration
  contour.
- The finite-complex-measure class is contained in the HP-03.62.45
  coefficient class by the moment bound above. It gives a geometric
  representation of a subfamily, not a larger class or full criterion.
- The extra zeros of `G_mu` are allowed; `L_(phi_mu)` still
  vanishes on the Xi divisor with its multiplicities because it contains
  `L_w` as a factor.
- The segment example rules out identifying every quotient in the translate
  closure with the transform of a compactly supported real distribution.
  It gives no criterion for all zero-jet quotients, no positivity, and no
  Hilbert–Pólya operator or spectral correspondence.
- No novelty claim is made. Formalization and independent review remain
  pending.

Inputs: `research/operators/HP03-62-double-exponential-test-space.md`,
`research/operators/HP03-62-analytic-multiplier-class.md`, and the
Paley–Wiener–Schwartz theorem for compactly supported distributions.
