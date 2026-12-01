# HP-03.62.111 — Fourier-side characterization of the theta test steps

Date: 2026-12-01. Status: weighted horizontal-line criterion proved up to
arbitrarily small loss in the step parameter; Xi division and synthesis
remain open.

## Question

Can the `T_a` topology be expressed through Fourier transforms in a way that
makes the unresolved Xi-division test explicit? HP-03.62.110 gave the
vertical growth bound. Here the complete family of horizontal `L2` bounds
is related to the pointwise weighted seminorms.

## Fourier-line seminorms

For an entire Fourier-Laplace transform `F(z)=integral phi(x)e^(-izx)dx`,
define for `k>=1` and `j>=0`

    B_(j,+)(k) = || (i*(xi+i*k))^j F(xi+i*k) ||_(L2(dxi)),
    B_(j,-)(k) = || (i*(xi-i*k))^j F(xi-i*k) ||_(L2(dxi)).

Assume the horizontal lines are compatible with a common inverse Fourier
transform `phi`; this is the usual bilateral Paley-Wiener/Plancherel
compatibility, not merely independent `L2` data on each line. Plancherel
then gives

    B_(j,+)(k) = sqrt(2*pi) || exp(k*x) phi^(j)(x) ||_2,
    B_(j,-)(k) = sqrt(2*pi) || exp(-k*x) phi^(j)(x) ||_2.

## Forward estimate

If `phi in T_A`, then
`|phi^(j)(x)| <= p_(A,j)(phi) exp(-A exp(2|x|))`. For the positive line,

    integral_0^infinity exp(2*k*x - 2*A*exp(2*x)) dx
      = (1/2)*(2*A)^(-k) Gamma(k,2*A)
      <= (1/2)*(2*A)^(-k) Gamma(k).

On the negative half-line, `exp(2*k*x)<=1`, giving a bound independent of
k. The reflected estimate holds for the negative line. Therefore

    B_(j,±)(k) <= C_(A,j) *
      [1 + (2*A)^(-k/2) Gamma(k)^(1/2)].

By Stirling, the logarithm of the growing term is

    (k/2)log(k/(2*A)) - k/2 + O(log(k+2)).

Consequently, for every `0<a<A`, there are constants `C_j,m_j` such that

    B_(j,±)(k) <= C_j (1+k)^(m_j)
       exp((k/2)log(k/(2*a)) - k/2),  k>=1.

## Converse with parameter slack

Suppose compatible horizontal-line data satisfy the last bound for some
`A>0`, for every derivative order `j`, with constants and polynomial
exponents allowed to depend on `j`. Then Plancherel gives the corresponding
weighted `L2` bounds on `exp(±kx)phi^(j)`. Applying the one-dimensional
Sobolev inequality to `exp(kx)phi^(j)` on the positive tail and
`exp(-kx)phi^(j)` on the negative tail uses only the bounds for `j` and
`j+1`; the differentiated exponential contributes one extra polynomial
factor in k. For x>=0 choose the real line height `k=2*A*exp(2*x)`. The
exponential part of the pointwise estimate becomes

    -k*x + (k/2)log(k/(2*A)) - k/2 = -A*exp(2*x).

All remaining factors are polynomial in k, hence in `exp(2*x)`. For every
`0<a<A`, the gap `(A-a)exp(2*x)` absorbs those factors. The reflected choice
works for x<=0. Thus `phi in T_a` for every `a<A`.

The parameter slack is needed to absorb Sobolev and polynomial factors. It
does not affect the inductive union `T_theta`: existence of any `A>0` in
the Fourier criterion implies membership in some step `T_(a_n)` with
`a_n<A`; conversely membership in a step supplies the criterion for every
smaller positive parameter.

## Consequence and exact remaining gap

This gives a Fourier-side description of the test-function union in terms
of entire, horizontally compatible transforms whose weighted line norms
have the critical `k log k` envelope. If `Fphi` vanishes at every Xi zero
with full multiplicity, `Fphi/Xi` is entire. Showing this quotient is again
the transform of a `T_theta` function would be one sufficient route to
synthesis, but is not necessary: `phi=w` is in the translate span and
`F_w/Xi=1` is the transform of a point mass, not a `T_theta` function. The
actual target is closure of the Xi-generated multiplier ideal, including
such distributional multipliers, in the Fourier-image topology. Pointwise
zero cancellation or division within `F(T_theta)` alone does not decide
that closure.

This criterion complements the existing sufficient quotient classes:
compactly supported distributions in HP-03.62.42 and analytic-translation
multipliers in HP-03.62.45 already give elements of the translate closure.
The open issue is whether the Fourier-line criterion can extend their reach
to every admissible zero-jet transform, or produce a counterexample.

The argument uses exact Plancherel identities, incomplete-gamma bounds,
Stirling's formula, and Sobolev embedding. It does not estimate Xi below,
prove quotient bounds, or establish spectral synthesis. No RH or
Hilbert-Pólya claim follows. Related weight-function/ultradifferentiable
Fourier characterizations are established literature; this note makes no
novelty claim for the general analytic principle or for this application.

Literature context: Plancherel and the bilateral Paley-Wiener principle;
Beurling/Komatsu weight-function Fourier characterizations of
ultradifferentiable classes. The exact Xi quotient question is specific to
the project and remains open.
