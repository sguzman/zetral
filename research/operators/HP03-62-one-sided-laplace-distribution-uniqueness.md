# HP-03.62.146 — One-sided Laplace uniqueness for tempered point series

Date: 2026-12-02. Status: independent alternative proof for ordered,
one-sided point-evaluation series on real Xi ordinates. Strong convergence
itself supplies the polynomial coefficient bound. HP-03.62.136 already
covers the broader fixed-order complex-divisor class by direct Laplace
transform; this route does not enlarge that theorem's scope.

## Question

Can the damped translate identity yield uniqueness without the exponentially
weighted absolute summability used in HP-03.62.144, by first converting it to
a one-sided Fourier distribution and then using boundary uniqueness?

## Theorem

Let `gamma_j>0` be distinct real Xi ordinates, ordered by increasing size,
let `phi` be a compactly supported smooth seed, and suppose the
point-evaluation partial sums `Lambda_N = sum_(j<=N) c_j delta_(gamma_j)`
converge strongly in `T_theta'` to `Lambda`. Assume `Lambda` annihilates
every real translate of `phi`. Write `alpha_j=c_j phi_hat(gamma_j)`, with
`phi_hat(xi)=integral phi(x) exp(-i xi x) dx`, and set

    S = sum_j alpha_j exp(-i gamma_j t).

The coefficient argument below shows this series converges in `S'(R)`:
strong convergence gives polynomial growth of `c_j`, the compact seed
transform is Schwartz on the real axis, and the Riemann–von Mangoldt bound
gives `N_Xi(T)=O(T log T)`. Then every `alpha_j=0`. In particular,
`c_j=0` at each ordinate where `phi_hat(gamma_j) != 0`.

This is a conditional one-sided result: the points are assumed to be
positive real Xi ordinates. For the full Xi divisor this support geometry
is RH-dependent. The argument does not treat off-axis points, higher jets,
or a coupled series containing both signs.

## Coefficient growth from strong convergence

Strong convergence makes the increments
`V_j=Lambda_j-Lambda_(j-1)=c_j delta_(gamma_j)` tend to zero in the strong
dual. Choose `psi in C_c^infinity` with `psi_hat(0) != 0`. If `c_j` had no
polynomial bound, there would be a subsequence `j_m` with
`|c_(j_m)|/(1+gamma_(j_m))^m -> infinity`. Define

    f_m(x)=exp(i gamma_(j_m) x) psi(x) /
           (c_(j_m) psi_hat(0)).

Then `V_(j_m)(f_m)=1`. For every fixed step `T_a` and seminorm order `r`,
`p_(a,r)(f_m) <= C_(a,r)(1+gamma_(j_m))^r/|c_(j_m)| -> 0` once `m>r`.
Thus `{f_m}` is bounded in one `T_a`, hence in `T_theta`, contradicting
strong convergence of the increments. Therefore `|c_j| <= C(1+gamma_j)^M`
for some `C,M`. This is the point-evaluation case of HP-03.62.135; the
argument is included to make the present hypotheses transparent.

Since `phi_hat` is Schwartz on the real axis and the positive Xi ordinates
have counting function `O(T log T)`, the coefficients `alpha_j` decay
faster than every inverse power in the summability sense. Consequently
`sum alpha_j exp(-i gamma_j t)` converges in `S'(R)`, with Fourier transform
the locally finite atomic distribution `2 pi sum alpha_j delta_(-gamma_j)`
under the stated Fourier convention.

## Proof of the one-sided uniqueness step

Fix any `chi in C_c^infinity((0,infinity))`. For complex `epsilon` with
`Re epsilon>0`, define

    Psi_(epsilon,chi) = integral_0^infinity
      chi(t) exp(-s t - epsilon exp(2t)) tau_t(phi) dt,

where `s` is fixed real and `tau_t(phi)(x)=phi(x-t)`. This is a compactly
supported Bochner integral in `T_theta`. On each compact subset of
`Re epsilon>0`, the vector-valued map is holomorphic and has bounded image.
Strong convergence therefore makes
`Lambda_N(Psi_(epsilon,chi))` converge locally uniformly in `epsilon`.
Each partial sum is holomorphic, so its limit is holomorphic and may be
differentiated termwise. Since `Lambda` kills every translate of `phi`,
`Lambda(Psi_(epsilon,chi))=0`. The Fourier convention gives

    0 = d/d epsilon Lambda(Psi_(epsilon,chi))
      = - <S, chi(t) exp((2-s)t) exp(-epsilon exp(2t))>.

The pairing is legitimate because the factor multiplying `S` is a smooth
compactly supported test function. Push forward the compactly supported
distribution `chi(t)exp((2-s)t)S` by the diffeomorphism `y=exp(2t)`, and
call the resulting compactly supported distribution `U_chi`. The last
identity says its entire Laplace transform
`epsilon -> <U_chi,exp(-epsilon y)>` vanishes for every positive real
`epsilon`. The identity theorem makes it zero everywhere; restricting to
the imaginary axis and using Fourier-transform injectivity gives
`U_chi=0`. Hence `chi S=0`. Since `chi` is arbitrary,
`S|_(0,infinity)=0`.

With the convention above, the Fourier transform of `S` is supported on
`(-infinity,0]`. The Paley-Wiener-Schwartz correspondence represents such a
tempered distribution as the distributional boundary value of a holomorphic
function in the lower half-plane. If its boundary value vanishes on the open
positive real axis, the distributional edge-of-the-wedge uniqueness theorem
continues it by zero across any interval there; the identity theorem then
forces the holomorphic function, and thus `S`, to vanish identically.
Fourier transformation now gives
`sum_j alpha_j delta_(-gamma_j)=0`. Local finiteness and distinctness of the
frequencies imply each coefficient is zero.

The Fourier-Laplace support/holomorphy correspondence is treated, with
distributional hypotheses, by Carlsson and Wittsten, “A Note on Holomorphic
Functions and the Fourier-Laplace Transform,” *Mathematica Scandinavica* 120
(2017), 225–248, DOI [10.7146/math.scand.a-25612](https://doi.org/10.7146/math.scand.a-25612).
The boundary uniqueness step is the standard distributional edge-of-the-
wedge theorem; its exact growth class here is tempered boundary values.

## Scope and remaining bridge

The smooth cutoff `chi` removes the endpoint ambiguity at `t=0`: all tests
are supported strictly inside `(0,infinity)`. The compact support also makes
Laplace injectivity elementary and avoids assumptions about an improper
distributional integral at infinity. Strong convergence supplies the needed
local uniformity in positive damping because the cutoff test-vector family
over a compact epsilon set is bounded in `T_theta`.

The coefficient-growth gap is closed for this ordered point-series class by
HP-03.62.135 and the zero-count estimate. The argument still only treats a
one-sided series supported on positive real ordinates; the geometry is
conditional on RH if it is intended to represent the full divisor. For a
fixed seed it recovers coefficients where its transform is nonzero; a
generic seed in a fixed `C_c^infinity` support interval avoids any prescribed
countable set, provided the annihilator statement allows that seed choice.
The result does not treat higher jets or a coupled two-sided/off-axis series,
and supplies no operator, full synthesis theorem, Lean formalization,
numerical evidence, novelty claim, or independent human review.
