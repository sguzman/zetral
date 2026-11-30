# HP-03.8 — Translation-invariant nonlocal metrics are obstructed

Date: 2026-11-29. Status: conditional analytic no-go for a stated class of
metrics; not a universal obstruction and not a Hilbert–Pólya construction.

## Question

Can a positive translation-invariant nonlocal metric on the gauge-transformed
derivative data make Hedenmalm's pair formally symmetric on
`C_c^infinity(R)`? The hypothesis is that the metric is represented by a
strictly positive Fourier multiplier. This tests a concrete nonlocal class
not covered by the local-density calculation in HP-03.2.

## Setup and exact reduction

Write `D=-i d/dx`, `phi(x)=phi_00(e^x)`, and
`L=e^(-phi) D e^(phi)`. The gauge map `Uu=e^phi u` gives

    U L U^(-1)=D,       U D U^(-1)=A=D+i p,       p=phi'.

The second equality follows by differentiating `e^(-phi)g`; its sign is
fixed by `D=-i d/dx`. In gauge coordinates, the data entering Hedenmalm's
proposed `H2` inner product are `Dg`. Suppose that inner product on these
data is

    (f,h)_K = integral_R m(xi) f_hat(xi) conjugate(h_hat(xi)) dxi/(2 pi),

where `m` is real, smooth, strictly positive almost everywhere, and has
polynomially bounded derivatives so that its Fourier multiplier `K=m(D)`
acts continuously on the Schwartz class. A fixed Fourier normalization is
immaterial. This includes bounded positive multipliers and many unbounded
positive Sobolev-type multipliers.

Let `Q=D K D`; it is the nonzero, nonnegative Fourier multiplier with symbol
`q(xi)=xi^2 m(xi)`. On compactly supported smooth `g,h`, the pair identity
becomes

    (D A g, D h)_K = (D g, D A h)_K.

Using `D*=D` in the distributional integration-by-parts sense, this is
equivalent to

    A* Q = Q A.

Here `A*=D-i p`. Since `Q` is a Fourier multiplier, it commutes with `D`;
therefore

    A*Q-QA = -i(pQ+Qp).

Thus symmetry would require the anticommutator `pQ+Qp` to vanish as a
distributional operator on compact tests.

## Convolution-kernel contradiction

Every translation-invariant multiplier `Q` has a distribution kernel
`kappa(x-y)`. The kernel of its anticommutator with multiplication by `p`
is

    (p(x)+p(y)) kappa(x-y).

Set `r=x-y`. From the theta series, or Hedenmalm's large-`t` asymptotic and
its termwise differentiated Gaussian expansion,

    p(x)=2 pi exp(2x)-9/2+O(exp(-2x))

as `x -> +infinity`; hence `p(x)>0` for all sufficiently large `x`. Fix any
compact interval `J` of `r` values. Taking `x` sufficiently large makes both
`x` and `x-r` lie in this positive tail for every `r` in a neighborhood of
`J`. Consequently `p(x)+p(x-r)` is smooth and nonzero on an open product
neighborhood `I x J`. If

    (p(x)+p(x-r)) kappa(r)=0

there, division by the nonvanishing smooth factor gives
`1_I(x) kappa(r)=0`. Testing against products `psi(x) chi(r)` with
`integral psi != 0` shows `kappa` vanishes on `J`. As `J` was arbitrary,
`kappa=0`, so `Q=0`. This contradicts `q(xi)=xi^2 m(xi)>0` almost
everywhere away from the origin.

Therefore no strictly positive translation-invariant Fourier-multiplier
metric of the stated class makes the pair symmetric on the common compact
test core.

## Falsification checks and limits

- For the ordinary multiplier `m(xi)=1`, `Q=D^2`; the anticommutator has
  nonzero second-order coefficient `2p`, confirming the obstruction.
- For the bounded nonlocal multiplier `m(xi)=(1+xi^2)^(-1)`,
  `q(xi)=xi^2/(1+xi^2)` is nonzero and the same kernel argument applies.
- A zero multiplier would satisfy the anticommutator equation but defines a
  degenerate form and is excluded by strict positivity.
- The proof depends on translation invariance: a general variable-coefficient
  integral kernel `K(x,y)` need not have the form `kappa(x-y)`, so the
  argument does not apply to it.
- It also uses the whole compact-test core. A metric or domain specified only
  on the zero-generated span may avoid that core; HP-03.6's endpoint
  separation does not settle density or closability there.
- No claim is made about all nonlocal metrics, an ordinary self-adjoint
  operator, zero multiplicities, or RH.

## Literature and verification

Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
arXiv:2606.17494v1 (2026), §§3.2–3.3 and 4.2, supplies the theta gauge,
the boundary-value pencil, and the open search for a sesquilinear form. The
translation-invariant operator/kernel correspondence used here is standard
Fourier distribution theory. No source theorem is asserted for the
obstruction itself and no priority claim is made.

The gauge sign, form reduction, commutator, convolution kernel, and local
nonvanishing argument were derived directly. No numerical computation, Lean
formalization, or independent human operator-theory review was performed.

Reference: <https://arxiv.org/abs/2606.17494>.
