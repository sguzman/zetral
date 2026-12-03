# HP-95.49 — Dual separators are excluded on the second-multiplier domain

Date: 2026-12-02. Status: rigorous restricted-domain exclusion and audit of
the positivity pairing; the full weighted source-core question remains open.

## Question

Can positivity of the quadratic form immediately rule out a nonzero
separator for the HP-95.15 dual equation? The answer is yes when the
separator has one extra zeta multiplier in `L^2`, but the original domain
does not guarantee that extra integrability.

Write

    H(t)=Fh(t),   w(t)=|zeta(1/2+i t)|^2,
    q(h)=integral_R w(t)|H(t)|^2 dt,

and let `I=(alpha,beta)` be bounded. The source space is

    D_I={h in L2(R): supp(h) subset [alpha,beta], q(h)<infinity}.

The separator condition is `F^(-1)(wH)=0` on `I` distributionally.

## Proposition (no separator with `wH in L^2`)

If `h in D_I`, `wH in L^2(R)`, and

    F^(-1)(wH)=0 on I,

then `h=0`. Equivalently, the smooth source core has no nonzero
orthogonal vector in the restricted space

    D_I^(2)={h in D_I: integral_R |zeta(1/2+i t)|^4 |H(t)|^2 dt<infinity}.

### Proof

Set `f=F^(-1)(wH) in L^2`. Distributional vanishing on `I` is then
ordinary almost-everywhere vanishing there. Since `h in L^2` is supported
in `[alpha,beta]`, and the two endpoints have measure zero,

    integral_R f(x) overline(h(x)) dx=0.

Plancherel gives

    integral_R f overline(h)
      =(1/(2 pi)) integral_R w(t)|H(t)|^2 dt
      =q(h)/(2 pi).

The weight is positive almost everywhere: its zeros on the critical line
are discrete. Therefore `q(h)=0` forces `h=0` in `L^2`.

For the orthogonality formulation, if `h` is `q`-orthogonal to every

    phi in C_c^infinity(I),

then

    0=integral_R w F(phi) overline(H)
      =2 pi integral_R phi overline(f).

Thus `f=0` on `I`, and the preceding argument applies. This proves the
restricted core statement.

## Why this does not prove HP-95.15

The actual domain assumption is only

    zeta(1/2+i t) H(t) in L2,

which is `q(h)<infinity`. This assumption supplies no stated `L^2` bound for

    w(t)H(t) in L2,

which is the additional fourth-weight condition in the definition of
`D_I^(2)`. Consequently `F^(-1)(wH)` for a general admissible source
has only been defined as a tempered distribution from the established
hypotheses; no inclusion `D_I subset D_I^(2)` is established here. The
positivity pairing above cannot be applied to an arbitrary separator
without an additional endpoint or regularity theorem. The missing
integrability is exactly one additional factor of `|zeta|`, not a sign or
Fourier-normalization issue.

The classical bound

    |zeta(1/2+i t)| <<_epsilon (1+|t|)^(1/6+epsilon)

shows that supported `H^s(R)` sources with `s>1/3` lie in
`D_I^(2)`: choose epsilon so `1/3+2epsilon<s`, then bound
`w^2|H|^2` by a constant multiple of
`(1+t^2)^s|H|^2`. This is only a sufficient regularity class. HP-95.45
already gives q-approximation for the larger class `s>1/6`, so this
observation does not improve the full core theorem.

## Exact scope and next step

This proposition rules out separators in `D_I^(2)` and verifies that the
formal positivity shortcut has not been justified on all of `D_I`. It does
not show that `D_I^(2)`, BV sources, or positive-Sobolev sources are q-dense
in `D_I`; it constructs no separator in the complementary rough class; and
it says nothing about Burnol graph density, self-adjointness, spectral
correspondence, or RH.

The remaining full-domain target is still to prove the distributional
separator vanishes without assuming `wH in L^2`, or construct a nonzero
admissible separator. A useful falsification check for any proposed proof
is whether it silently treats `F^(-1)(wH)` as an `L^2` function or pairs
it with `h in L^2` without establishing that extra multiplier-domain
condition.

## Verification record

The proof was independently rederived from the Fourier convention
`Ff(t)=integral f(x)e^(-itx)dx`, inverse factor `1/(2 pi)`, and HP-95.14's
weighted source norm. The endpoint values do not contribute once `f in
L^2`, since `h in L^2` has no endpoint atoms. No Lean or numerical
verification, independent human review, novelty claim, or RH conclusion.
