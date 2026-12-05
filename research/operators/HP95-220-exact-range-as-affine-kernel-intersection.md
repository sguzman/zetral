# HP-95.220 — Exact paired range as an affine kernel intersection

Date: 2026-12-05. Status: exact reduction of the range question; no kernel
classification or exact preimage has been obtained.

## Question

After HP-95.219 proves the baseline target is in the paired map's range
closure, what precise homogeneous problem decides whether it is in the exact
range?

## Graph-domain extension

Extend functions by zero to the negative half-line and define

    X_L = {f in L2(0,infinity): Z Fourier(f) in L2(R)},

with graph norm `||f||_2+||Z Fourier(f)||_2`. HP-95.216's critical-line
convexity bound `|Z(tau)| <= C(1+|tau|)^(3/8)` shows
`H0^1(0,infinity) subset X_L`. On `X_L`, define

    Atilde_L f = (1_(0,2L) Fourier^(-1)[conjugate(Z)Fourier(f)],
                  Pi_+ J_L Fourier(f)).

This map is bounded from the graph norm to
`L2(0,2L) direct-sum H2_+`: the first component is controlled by the
multiplier part of the graph norm, while the second is controlled by the
`L2` part and unitarity of `J_L` and contractivity of `Pi_+`.
Its restriction to `H0^1` is the HP-95.217 map `A_L`.

## Exact equivalence

Let `v0` be the inverse Fourier transform of the HP-95.213 baseline and set
`K_L=ker(Atilde_L)`. HP-95.215 gives `v0 in X_L`; the target from HP-95.217 is
`y_L=-Atilde_L v0`. Therefore

    y_L in Ran(A_L)
      iff there is u in H0^1 with A_L u = -Atilde_L v0
      iff there is h in K_L with h=v0+u
      iff K_L intersect (v0+H0^1(0,infinity)) is nonempty.       (1)

The homogeneous kernel has a direct channel interpretation. For `h in X_L`,
`Atilde_L h=0` says the inverse transform of `conjugate(Z)Fourier(h)`
vanishes on `(0,2L)` and `Pi_+J_L Fourier(h)=0`. Since `h` is supported on
the positive half-line, its transform is lower-Hardy; the second equation
means `J_L Fourier(h)` is lower-Hardy as well. Thus the kernel is exactly the
zero-annihilator, two-channel Sonine class in this multiplier graph domain.

## What this does and does not decide

Equation (1) replaces exact target membership by an affine intersection
problem for an explicit homogeneous channel space. HP-95.219 shows the
distance of `v0+H0^1` to `K_L` is zero in the output seminorm induced by
`Atilde_L`; it does not show that the intersection is nonempty. HP-95.222
identifies `K_L` at common generic scales with the multiplier-domain part of
`C_a`. HP-95.231 proves the frequency-generator-domain slice of `C_a` is
infinite-dimensional. The convexity bound

    |zeta(1/2+i tau)| <= C(1+|tau|)^(3/8)

embeds that slice in HP-95.222's zeta-weighted multiplier domain.
Consequently HP-95.232 proves `K_L` itself is infinite-dimensional on those
scales. This removes triviality or finite dimension of the homogeneous
kernel as an obstruction, but gives no intersection with the particular
affine translate. HP-95.232 also shows
`ker(Atilde_L) intersect H0^1(0,infinity)` is infinite-dimensional. Hence,
if the target affine intersection exists, its solution set is
infinite-dimensional; this is conditional nonuniqueness, not existence.
The source moments, parity, separate operator domains, full generator
domain, and spectral correspondence remain additional gates. This is a
manual functional-analytic reduction, not a Lean proof, independent human
review, operator construction, or RH result. No novelty claim is made.

**Next:** decide whether the specific `v0` lies in `K_L+H0^1` at a common
generic scale. Kernel nontriviality is settled by HP-95.232; seek a trace or
quotient-range criterion, or prove a genuine affine nonintersection. Retain
all HP-95.174 conditions for any positive result.
