# HP-95.222 — The paired homogeneous kernel is the regular part of the evaluator-orthogonal Sonine channel

Date: 2026-12-05. Status: exact identification at HP-95.174 generic scales;
no affine intersection or Green-domain cancellation result.

## Question

Can the homogeneous kernel in HP-95.220 be identified with the existing
orthogonal channel `C_a=K_a intersect P_a^perp` from HP-95.172, so that the
remaining exact-range problem can be integrated with the Green-trace
decomposition?

## Shift and channel identification

Fix `L=-log(a)>0`. For `f in X_L` (the graph domain in HP-95.220), define
`G=Fourier(f)` and form `c` by

    w(x)=f(x+L),       c(t)=t^(-1/2)w(log t),
    Wc(x)=exp(x/2)c(exp(x))=w(x).

Then `C_c(tau)=Fourier(Wc)(tau)=exp(iLtau)G(tau)`, or
`G=exp(-iLtau)C_c`. HP-95.217's exact support criterion shows
`f` supported in `[0,infinity)` and `J_LG` lower-Hardy exactly when
`c in K_a`.

Let `q_c=Fourier^(-1)[conjugate(Z)C_c]`, as in HP-95.174. The shift law for
the inverse Fourier transform gives

    Fourier^(-1)[conjugate(Z)G](y)=q_c(y-L).

Thus the first component of `Atilde_L f` vanishes on `(0,2L)` exactly when
`q_c` vanishes on `I=(-L,L)`. The multiplier-domain condition
`Z Fourier(f) in L2` is equivalent to `conjugate(Z)C_c in L2`, since the
two transforms differ by a unimodular phase. Therefore the kernel maps
exactly to

    {c in K_a : q_c|_I=0 and conjugate(Z)C_c in L2(R)}.         (1)

At the common generic scales where HP-95.104 proves weighted source density,
HP-95.174 identifies `c in K_a` and `q_c|_I=0` with
`c in C_a=K_a intersect P_a^perp`. Hence (1) is precisely the part of
`C_a` lying in the conjugate-zeta multiplier domain. The genericity
hypothesis is needed only for the identification with the abstract
orthogonal complement `P_a^perp`; the transform and interval-shift identity
are exact at every scale.

## Consequence for the range question

Under this unitary channel identification, HP-95.220's exact range criterion
becomes an affine intersection problem: the endpoint-tail class
`G0+Fourier(H0^1)` must contain an element of the multiplier-domain part of
`C_a`. HP-95.219/.221 prove graph-norm approximation to this channel but do
not prove exact intersection.

This is the `C_a` component in HP-95.172's decomposition
`K_a=K0 orthogonal-sum C_a orthogonal-sum U`. Even an exact element in this
intersection is only the evaluator-orthogonal Sonine component. A full
Green-trace witness still needs the `K0` source component, parity, and the
summed generator-domain cancellation in HP-95.174. The identification
therefore connects the range problem to the existing channel-splitting
campaign without resolving its domain-coupling question.

## Audit and limits

- The phase follows from `w(x)=f(x+L)`: `Fourier(w)=exp(iLtau)Fourier(f)`.
- For the inverse transform, multiplication by `exp(-iLtau)` shifts the
  argument to `y-L`; `(0,2L)` consequently maps to `(-L,L)`.
- The Hardy signs follow HP-95.217: positive-half-line inverse support is
  lower-Hardy, and `Pi_+J_LG=0` means the second channel is lower-Hardy.
- The equivalence with `P_a^perp` uses the generic weighted-density theorem
  recorded in HP-95.174; do not extend it to exceptional scales without
  proving that density there.
- No element of the affine intersection is constructed, no kernel
  dimension is determined, and no full-domain cancellation or spectral
  correspondence follows. This is a manual derivation, not Lean-checked or
  independently human-reviewed. No novelty claim is made.

**Next:** study whether `C_a`'s multiplier-domain part contains an element
with the prescribed endpoint tail at a generic scale. If it does, test the
separate `K0` plus `C_a` generator-domain cancellation from HP-95.172/.174;
otherwise prove a genuine affine nonintersection result.
