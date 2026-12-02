# HP-03.62.155 — Lead audit of the critical rotated saddle

Date: 2026-12-02. This checks the first-mode saddle, truncation, and
phase-aligned sequence in `HP03-62-critical-frequency-smoothing-obstruction.md`.
It complements the separate higher-mode audit .155a.

## Scaled contour and saddle

For `X=exp(2x)`, `R=X^(1/(1+epsilon))`, and `S=exp(x/epsilon)`, the first
mode has `0<s<S`. After splitting `cos(s)` into its two exponentials, one
piece has exponent

    -pi*X*s^(-epsilon)-beta*s,  beta=1/2-i.

Put `s=R*u`; then the exponent is `-R*f(u)` with
`f(u)=pi*u^(-epsilon)+beta*u`. Let `theta=arg(1/2-i)` and
`phi=theta/(1+epsilon)`. On the ray `u=r*exp(i*phi)`,

    f(u)=exp(-i*epsilon*phi)*(pi*r^(-epsilon)+|beta|*r).

The real radial function in parentheses has a unique nondegenerate minimum
at `r0=(epsilon*pi/|beta|)^(1/(1+epsilon))`. The complex Laplace parameter
is `R*exp(-i*epsilon*phi)`, whose real part is positive. The ordinary
one-dimensional saddle expansion therefore gives a nonzero leading
constant and Gaussian factor `R^(-1/2)`; including `s^(nu-1)` gives
`R^(nu-1/2)`. The action is

    K=((1+epsilon)/epsilon)*(epsilon*pi)^(1/(1+epsilon))
         *beta^(epsilon/(1+epsilon)),

with the principal branch, so `Re(K)>0` and `Im(K)<0`. The omitted exact
amplitude terms are relative `O(R^(-1))` near `u=r0`: specifically
`exp(-1/(2R*u))=1+O(R^(-1))` and
`2*pi-3*X^(-1)*(R*u)^epsilon=2*pi+O(R^(-1))`.

## Endpoint deformation

The upper cutoff satisfies

    S/R=exp(x*(1/epsilon-2/(1+epsilon))) -> infinity

for `0<epsilon<1`. Deform the finite positive segment to the rotated ray
and join the endpoints by circular arcs. Near zero the factor
`exp(-pi*X*s^(-epsilon))` has positive real damping throughout the sector
`0<=arg(s)<=phi`, because `epsilon*phi<pi/2`; the small arc vanishes.
On the large arc, both `beta*s` and `pi*X*s^(-epsilon)` have real parts
bounded below by positive constants times their magnitudes, uniformly in
the sector. The endpoint contribution is `O(exp(-c*S))`, which is
negligible relative to `exp(-Re(K)*R)` since `S/R->infinity`. The factors
`exp(-1/(2s))` and the polynomial coefficient do not worsen these bounds.

## Conjugate pair and nonzero sequence

The other exponential in `cos(s)` gives the conjugate saddle. Their sum is

    2*|C|*R^(nu-1/2)*exp(-Re(K)*R)
       *(cos(-Im(K)*R+arg(C))+O(R^(-1))),

up to the positive theta prefactor `exp(9*x/2)`. Since `-Im(K)>0` and `R`
varies continuously through all sufficiently large values, choose a
sequence on which the cosine equals `1`. The conjugate sum is then bounded
below by a fixed fraction of its saddle magnitude. Logarithmic prefactors
contribute only `O(x)`, so the output has logarithm
`-Re(K)*R+O(x)` along that sequence.

The higher-mode absolute bound and its strict gap are established in
`HP03-62-critical-frequency-independent-audit.md`; the region `y>=x/2` is
bounded by the faster kernel tail `exp(-c*S)` times the real-axis bound on
`w`. Thus neither can cancel this first-mode sequence.

## Status

This separate calculation supports the rotated saddle and the finite-endpoint
deformation used in the main note. It remains a manual Laplace proof: no
Lean formalization, interval remainder certificate, or independent human
review is supplied. It is a scoped smoothing obstruction, not a
spectral-synthesis counterexample or Hilbert–Pólya correspondence.
