# HP-03.62.46 — Imaginary-shift averages in the real translate closure

Date: 2026-12-01. Status: explicit sufficient family proved in one weighted
Frechet step; no general quotient characterization or operator construction.

## Question

Can the closure of real translates of the theta kernel contain quotients
whose growth on the imaginary Laplace axis is exponential, rather than only
the subexponential example from `cos(sqrt(lambda))`?

## Construction

Let `F(z)=w(.-z)`. By HP-03.62.34 and HP-03.62.45, choose `delta>0` and a
weighted step `T_a` such that `F` is holomorphic into `T_a` on a neighborhood
of `|z|<=delta`; take `0<epsilon<delta`. Define the Frechet-valued integral

    phi_epsilon = (1/(2 epsilon)) integral_{-epsilon}^{epsilon} F(i t) dt.

Let `S_a=closure_(T_a) span{F(t): t real, |t|<delta}`. The curve `F(i t)`
lies in `S_a`: the Taylor series of `F` at zero converges in `T_a` for
`|z|<delta`; each derivative `F^(m)(0)` is a limit of real finite differences
of `F`, hence is in `S_a`. Thus each `F(i t)` is in it. Continuity on the compact
interval makes the Frechet-valued Riemann integral a limit of Riemann sums
from the same closed subspace. Therefore `phi_epsilon` belongs to the
`T_a`-closure of finite local real-translate combinations. Conjugation symmetry
`F(-it)=overline(F(it))` also makes `phi_epsilon` real-valued.

For `z` in this disk, contour shifting in the bilateral Laplace integral,
with the theta decay on horizontal strips, gives

    L_(F(z))(lambda) = exp(lambda*z) L_w(lambda).

Applying the continuous Laplace functional to the integral yields

    L_(phi_epsilon)(lambda) = G_epsilon(lambda) L_w(lambda),
    G_epsilon(lambda) = sin(epsilon*lambda)/(epsilon*lambda),

with the removable value `G_epsilon(0)=1`. At `lambda=i y`,

    G_epsilon(i y) = sinh(epsilon*y)/(epsilon*y)
                    ~ exp(epsilon*y)/(2 epsilon*y),   y -> +infinity.

Thus this explicit entire quotient grows exponentially on the imaginary
axis. It cannot be the bilateral Laplace transform of a compactly supported
distribution on the real line: for such a distribution the
Paley–Wiener–Schwartz bound is
`|G(lambda)|<=C(1+|lambda|)^N exp(R |Re(lambda)|)`, which is polynomial on
`lambda=i y`.

## Scope and checks

- This is an exact analytic construction, not a numerical observation. It
  uses the already established common-step holomorphy of the translate curve,
  continuity of the Laplace functional, and theta decay needed to shift the
  integration contour.
- `G_epsilon` is an admissible member of the HP-03.62.45 coefficient class
  when `epsilon<delta`; the result is a geometric integral representation
  and a sharper vertical-growth example, not a new proof of sufficiency.
- The extra zeros of `G_epsilon` are allowed; `L_(phi_epsilon)` still
  vanishes on the Xi divisor with its multiplicities because it contains
  `L_w` as a factor.
- This rules out identifying every quotient in the translate closure with
  the transform of a compactly supported real distribution. It gives no
  criterion for all zero-jet quotients, no positivity, and no
  Hilbert–Pólya operator or spectral correspondence.
- No novelty claim is made. Formalization and independent review remain
  pending.

Inputs: `research/operators/HP03-62-double-exponential-test-space.md`,
`research/operators/HP03-62-analytic-multiplier-class.md`, and the
Paley–Wiener–Schwartz theorem for compactly supported distributions.
