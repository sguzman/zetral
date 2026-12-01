# HP-03.62.109 — Compact Gevrey phase law preserves the lower-end saddle

Date: 2026-12-01. Status: manual Fourier-tail comparison and application of
HP-03.62.108; independent Gevrey and inverse-contour review remains open.

## Question

The Bessel phase law in .108 has unbounded support in c. Can the same
endpoint asymptotic be realized by a positive compactly supported phase
measure that is flat at c=0 and at its upper endpoint?

## Compact measure and Fourier tail

Choose a Gevrey-3/2 cutoff `chi(c)` with `chi=1` on `[0,c0]` and `chi=0`
for `c>=c1`, where `0<c0<c1`. One explicit step is

    h(t)=exp(-t^(-2)) for t>0, h(t)=0 otherwise,
    eta(t)=h(t)/(h(t)+h(1-t)) on 0<t<1,
    chi(c)=1-eta((c-c0)/(c1-c0)),

with `eta=0` for `t<=0` and `eta=1` for `t>=1`. This is Gevrey order
`1+1/2=3/2`. Define

    M_chi(u)=integral_0^infinity exp(-c-1/c)chi(c)exp(i*c*u)dc.

This is the characteristic transform of a finite positive measure with
compact support; the density is flat at both endpoints.

Compare it with the noncompact transform

    M_inf(u)=integral_0^infinity exp(-c-1/c)exp(i*c*u)dc
            =2*(1-i*u)^(-1/2)K_1(2*sqrt(1-i*u)).

As in .108 and by NIST DLMF §§10.32 and 10.40,

    M_inf(u)=sqrt(pi)*(1-i*u)^(-3/4)
             *exp(-2*sqrt(1-i*u))*(1+O(u^(-1/2))),

so `|M_inf(u)|` has order `u^(-3/4)exp(-sqrt(2u))` with nonzero leading
coefficient.

The difference is the Fourier transform of

    g(c)=exp(-c-1/c)*(1-chi(c)),  c>0,

extended by zero near c=0. It is Gevrey of order `sigma=3/2`; its derivatives
satisfy `||g^(k)||_1 <= C A^k (k!)^(3/2)`. Repeated integration by parts
gives, for every integer k,

    |M_inf(u)-M_chi(u)| <= C A^k (k!)^(3/2) u^(-k).

Choosing `k` proportional to `u^(2/3)` yields
`|M_inf(u)-M_chi(u)|<=C' exp(-d*u^(2/3))`. Since `2/3>1/2`, this error is
smaller than the nonzero `exp(-sqrt(2u))` Bessel endpoint term. Therefore
`M_chi(u)=M_inf(u)(1+o(1))` as `u->+infinity`. More quantitatively, the
remainder at `u=s^(-2)` is `O(exp(-d*s^(-4/3)))`. After multiplication by
`exp(-1/s)`, its theta inverse is bounded by a positive Laplace saddle with
flatness order `4/3`, hence by `exp(-C*R^(4/7))`. This is smaller than the
main `exp(-A*sqrt(R))` term because `4/7>1/2`. The portion away from `s=0`
is `O(exp(-cR))` by the exact theta damping. Thus the Bessel asymptotic
transfers through the inverse integral, not only pointwise in s.

## Consequence for the theta carrier

For `u=s^(-2)`,

    M_chi(s^(-2))=sqrt(pi)*exp(3*pi*i/8)*s^(3/2)
                  *exp(-sqrt(2)*(1-i)/s)*(1+o(1)).

Multiplying by `exp(-1/s)` gives the same effective complex reciprocal
profile as .108, now produced by a compact positive phase measure. The
Fourier-line transform remains Schwartz because the endpoint envelope has
positive `1/s` decay. The inverse theta first mode therefore has the same
nonzero `sqrt(R)` saddle with
`beta=1+sqrt(2)-i*sqrt(2)`. Exact theta damping controls the s-cutoff, and
the n>=2 real-axis bound from .108 has the same strict gap. Thus the compact
phase mixture's inverse is outside every `T_a`.

## Scope and verification

This resolves one compact phase law with a flat lower endpoint and a
specified Gevrey-3/2 upper transition. It does not handle arbitrary compact
phase densities, different endpoint Gevrey orders, signed measures, or
multi-parameter cancellations. The Fourier derivative estimate and transfer
to the inverse saddle are manual; no numerical run, Lean proof, independent
human review, RH result, synthesis counterexample, or operator is claimed.
The Bessel transform and asymptotic are in [NIST DLMF §10.32](https://dlmf.nist.gov/10.32)
and [§10.40](https://dlmf.nist.gov/10.40).
