# HP-03.62.69 — Polynomially bounded half-line transform obstruction

Date: 2026-12-01. Status: manual conditional extension of the boundary-carrier
no-go to half-line-supported tempered distributions with function-valued,
polynomially bounded Fourier transform.

## Precise lemma

Let `q` be a tempered distribution supported in `[0,infinity)`. Use

    R(t)=Fourier_pi(q)(t),   Fourier_pi(f)(t)=integral f(v) exp(-i*pi*t*v)dv.

Assume `Fourier_pi(q)` is represented by a continuous function with
polynomial growth on the full real axis. If, for some `a>0`,

    |R(t)| <= C exp(-a*t),  t>=1,                               (1)

then `q=0`.

This statement is stronger than the `L1` half-line case in HP-03.62.68, but
it still assumes the distributional Fourier transform is a function with
polynomial growth. It does not cover arbitrary tempered distributions whose
Fourier transforms have singular parts.

## Proof by one-sided smoothing into `H2`

Choose an integer `M` larger than the polynomial growth degree plus one half,
and let

    k_M(v)=1_(v>=0) v^(M-1) exp(-v)/Gamma(M).

This is an integrable one-sided kernel. Under `Fourier_pi`,

    Fourier_pi(k_M)(t)=(1+i*pi*t)^(-M).

Set `S(t)=R(t)/(1+i*pi*t)^M`. Polynomial growth on the negative ray and (1)
on the positive ray imply `S in L2(R)` for this choice of `M`. The
distribution convolution `q*k_M` is defined because the sum map is proper
on the two positive supports; it is supported in `[0,infinity)`. The
convolution theorem identifies its Fourier transform with `S`. By Plancherel
and injectivity on tempered distributions, `q*k_M` is a nonzero `L2`
function if `q` is nonzero: the multiplier `(1+i*pi*t)^(-M)` has no real
zeros.

The Paley-Wiener theorem for `L2` functions supported on a half-line places
`S` in the boundary class of a nonzero Hardy `H2` function in the lower
half-plane (orientation follows from the `exp(-i*pi*t*v)` convention).
Every nonzero `H2` function satisfies the logarithmic-integral condition

    integral_R log|S(t)|/(1+t^2) dt > -infinity.

But (1) implies `log|S(t)| <= -a*t + O(log t)` for `t>=1`; its positive-ray
contribution is `-infinity`. This contradiction proves `q=0`.

The logarithmic-integral condition follows directly by mapping the half-plane
to the disk, applying Jensen's formula to the nonzero `H2` function, and
using that the boundary logarithm has integrable negative part against
harmonic measure. This is the same mechanism as the bounded-analytic
Paley-Wiener criterion used in HP-03.62.66, with the `H2` Paley-Wiener step
providing the missing boundedness after one-sided convolution.

## Consequence for the theta boundary model

Suppose a boundary-carrier derivation gives distributions `f,g` supported
in `[0,infinity)`, the exact theta dilation identity and absolute Möbius
inversion from HP-03.62.66/68, and

    q=-2 f' + 3 g

as a tempered distribution whose Fourier transform is a continuous,
polynomially bounded function. Assume also that the integration-by-parts
identity `A K(A)=i R(A)` holds for `A>=1`. If the inverse boundary function
belonged to some `T_a`, the same zeroth-seminorm estimate and Möbius
inversion would force (1). The lemma would imply `q=0`. Thus every carrier
in this explicitly specified distributional subclass with `q != 0` is
excluded from `T_theta`.

This is conditional on the theta identity, its absolute rearrangements and
the distributional integration-by-parts identity. It is not a theorem for
all half-line-supported tempered carriers: transforms with singular boundary
parts, non-polynomial growth, or failed dilation inversion are not covered.
The possible `q=0` kernel for singular `f,g` carriers is also not resolved
here; in the regular density class of HP-03.62.68, endpoint decay showed
`q=0` forces the original carrier to vanish.

## Falsification and scope audit

- The rational factor has the correct sign: `k_M` is supported on the
  positive half-line and its transform is `(1+i*pi*t)^(-M)` under the
  selected convention.
- Taking `M>N+1/2` makes the polynomially bounded negative-ray part square
  integrable; the exponential positive-ray bound is already square
  integrable. The denominator has no real zeros.
- `q*k_M` cannot vanish unless `q=0`, since its Fourier transform is the
  nonvanishing multiplier times `Fourier_pi(q)`.
- This extends a transform-side class only. It establishes no general
  spectral synthesis theorem, Hilbert space, self-adjoint operator or RH
  result. Manual proof; independent review and Lean formalization remain open.
- No novelty claim is made. Half-line support and Fourier-Laplace analyticity
  for distributions are classical; the cited source map is Carlsson and
  Wittsten, *A note on holomorphic functions and the Fourier-Laplace
  transform*, Math. Scand. 120 (2017), 225–248, especially Theorem 3.7 for
  the `H2`/half-line correspondence, [DOI](https://doi.org/10.7146/math.scand.a-25612).
  Hedenmalm's theta identity is Eq. (1.2.3) in
  [arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494).
