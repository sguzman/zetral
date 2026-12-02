# HP-03.62.171 — The theta nullspace contains no nonzero compact-support distribution

Date: 2026-12-02.

## Statement

Let `w(x)=Theta_00(i exp(2x))`, so `w` is even and
`widehat w(xi)=Xi(xi)/sqrt(2*pi)` for the convention
`widehat f(xi)=integral f(x) exp(-i xi x) dx`. If a compactly supported
distribution `S` satisfies

    <S,w(.-t)>=0 for every real t,

then `S=0`.

Consequently, the strong density result in .170 cannot be improved to
approximation by nonzero compactly supported elements of the exact nullspace:
that nullspace intersection is trivial.

## Proof

Since `w` is even, the function

    F(t)=<S,w(.-t)>

is the convolution `w*S` (with the standard distributional convolution
convention). A compactly supported distribution convolved with a Schwartz
function gives a Schwartz function. Fourier transformation therefore gives,
on the real axis,

    widehat F(xi)=widehat w(xi) widehat S(xi)
                 =Xi(xi) widehat S(xi)/sqrt(2*pi).

The Fourier–Laplace transform `widehat S(z)=<S,exp(-izx)>` is entire because
`S` has compact support. The entire function `Xi` is not identically zero;
there is a nonempty real open interval on which `Xi` is nonzero. Since the
hypothesis gives `F=0`, the product identity shows that `widehat S` vanishes
on that interval. The identity theorem implies `widehat S` vanishes
identically, and injectivity of the Fourier transform on compactly supported
distributions gives `S=0`.

## Consequence for local-support approaches

HP-03.62.170 still gives strong approximation of an arbitrary null
functional by compactly supported distributions, with the translate
residual tending to zero on compact parameter sets. But no nonzero compact
piece can itself be an exact null functional. Any successful decomposition
or correction must therefore use noncompact tails in an essential way; an
interval-by-interval construction cannot simply produce exact compact
null pieces. This is a class-specific obstruction, not a failure of strong
spectral synthesis and not a counterexample to it.

Manual Fourier argument using the established theta transform in
HP-03.62.151. No Lean check, numerical experiment, independent human review,
novelty claim, RH result, or Hilbert–Pólya construction is asserted.
