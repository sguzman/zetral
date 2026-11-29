# B3-161 — Why qualitative density gives no trace rate

Date: 2026-11-29. Status: preliminary negative diagnostic; the actual
dyadic-spline projection rate remains open.

## Question

Can B3-148's qualitative density and strong projection convergence by
themselves give a uniform effective rate for the trace moments used to
recover multiplicity atoms?

## Countermodel to a rate from density alone

Let `H=ell^2(N)`, let `C e_j=2^(-j)e_j`, and let `P_N` project onto
`span{e_1,...,e_{K_N}}`, where `K_N` is any nondecreasing integer sequence
with `K_N -> infinity`. These are nested finite-rank projections converging
strongly to identity, and `C` is compact, self-adjoint and
Hilbert--Schmidt. Yet

`tr(C^2)-tr((P_N C P_N)^2) = sum_(j>K_N) 4^(-j) = (1/3)4^(-K_N)`.

The sequence `K_N` can increase arbitrarily slowly, so this trace error can
converge arbitrarily slowly while every qualitative hypothesis used in the
abstract density-to-trace argument holds. Thus B3-148's abstract convergence
argument supplies no rate on its own. This countermodel is not the specified
Zetral spline sequence and does not rule out a rate for those projections.

## Quantitative estimate on the fixed smooth core

The existing spline interpolation argument does give a fixed-test rate. Let
`f` be mean-zero and `C_c^2`, supported in `[-a,a]`, and set `h=2^-N<=1`.
Let `I_N f` be its linear nodal interpolant. Cellwise Wirtinger and the
standard interpolation error bound yield

`||(f-I_N f)'||_2 <= (h/pi)||f''||_2`,
`|integral I_N f| <= ((2a+2)/8) h^2 ||f''||_infinity`.

Let `t_0` be the central hat with integral `h` and
`||t_0'||_2=sqrt(2/h)`, and define
`v_N=I_N f-h^(-1)(integral I_N f)t_0`. Then `v_N` is mean-zero and

`||(v_N-f)'||_2 <= (h/pi)||f''||_2`
`  + (sqrt(2)(2a+2)/8) h^(1/2)||f''||_infinity`.

The sampling estimate of B3-148, applied on support `[-(a+1),a+1]`, gives

`||S(v_N-f)||_H <= sqrt(2(a+1)sigma) *` the displayed derivative bound,

where `sigma=sum_gamma m_gamma/gamma^2`. This is explicit for each fixed
smooth test function. Its constants depend on `f`, however, and the density
proof does not provide a controlled family of such functions approximating
the spectral coordinate vectors uniformly in the Hilbert--Schmidt tail.
Therefore it does not yet bound
`sum_gamma gamma^-2 ||(I-P_N)e_gamma||^2`, nor the trace-moment error.

## Disposition and remaining experiment

We have ruled out deriving an effective trace rate from the abstract
qualitative density step alone, and made the existing fixed-core convergence
rate explicit. The central missing estimate is a uniform/weighted
approximation bound for the spectral basis, or an equivalent inverse Gram
bound for the actual dyadic sample matrices. Next inspect the exact finite
Gram formula for a dual certificate that bounds these distances; if its
condition numbers defeat any uniform bound, quantify the obstruction. Do
not use zeros as inputs to the arithmetic construction. PWPB-03.161 remains
active until this spline-specific route is settled.

No numerical experiments or RH conclusions are involved. This generic
countermodel is not a claim about the actual Zetral projection sequence; no
finite-N multiplicity certificate or novelty claim is made.
