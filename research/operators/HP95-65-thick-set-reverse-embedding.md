# HP-95.65 — Thick-set coercivity on the logarithmic source subspace

Date: 2026-12-02. Status: rigorous sufficient criterion; its zeta hypothesis
has not been established.

## Question

Can a measurable high-value condition on `|zeta|^2` give a lower bound for
the zeta quadratic form on the logarithmic source subspace?

## Theorem

Fix `I=(-L,L)`, let `ell(t)=1+log^+|t|`, and use HP-95.14's Fourier and norm
conventions. Let `M_L<infinity` satisfy

    integral ell(t)|F'(t)|^2 dt <= M_L r_log(h)

for every supported `h` with finite `r_log`; HP-95.61 proves existence of
such a constant by boundedness of multiplication by a smooth cutoff equal to
`x` on `[-L,L]`.

Suppose there are `0<delta<=1`, `theta>0`, and `c>0` such that

    4 delta^2 M_L < 1,

and, for every integer `k`, there is a measurable set
`E_k subset J_k=[k delta,(k+1)delta]` with

    |E_k| >= theta delta,
    |zeta(1/2+i t)|^2 >= c ell(t) for almost every t in E_k.

Then every `h in H_log(I)` satisfies

    r_log(h) <= [8 pi/(theta c (1-4 delta^2 M_L))] q_zeta(h).

This is a lower bound for the zeta quadratic integral on `H_log(I)`, with
the right side interpreted as an extended nonnegative integral. It does
not imply that this integral is finite for every `h in H_log(I)`.

## Proof

For an interval `J` of length `delta` and measurable `E subset J` with
`|E|>=theta delta`, every `F in H^1(J)` satisfies

    integral_J |F|^2 <= 2 theta^(-1) integral_E |F|^2
                          + 2 delta^2 integral_J |F'|^2.

Indeed choose `y in E` with `|F(y)|^2 <= |E|^(-1) integral_E |F|^2`;
the fundamental theorem of calculus and Cauchy–Schwarz give
`|F(x)| <= |F(y)| + delta^(1/2)||F'||_(L2(J))` for all `x in J`, and
squaring and integrating proves the displayed bound.

For `delta<=1`, the weight `ell` varies by a factor at most
`1+log 2<2` on `J`. Thus

    integral_J ell |F|^2
       <= 4 theta^(-1) integral_E ell |F|^2
          + 4 delta^2 integral_J ell |F'|^2.

Apply this on each `J_k` and sum. The high-value hypothesis bounds the
first sum by
`4/(theta c) integral |zeta(1/2+i t)|^2 |F(t)|^2 dt`
`=8 pi/(theta c) q_zeta(h)`. The derivative sum is at most
`4 delta^2 M_L r_log(h)`. Absorb it using `4 delta^2 M_L<1` to obtain the
claimed lower bound. The proof is applied only to `h in H_log(I)`, since its
weighted derivative term is controlled by `r_log(h)`. It proves a coercive
lower bound on the logarithmic subspace, not the reverse maximal-domain
inclusion `D_zeta(I) subset H_log(I)`.

## Status and limits

This is a sufficient condition, not a characterization. It asks that the
zeta weight be logarithmically large on a uniformly positive fraction of
every interval at one suitably small fixed scale. No such uniform thick-set
property is proved here for zeta. The result does not follow from a global
mean-square asymptotic or from the averaged shifted-square results in the
literature. It makes no claim that the condition is true, necessary, novel,
or equivalent to RH. Even if the condition holds, it does not alone prove
that the maximal q-domain equals the logarithmic domain or that
`C_c^infinity(I)` is a core for the full q-domain. Together with HP-95.61's
forward bound, it gives norm equivalence on `H_log(I)` and identifies the
q-closure of the smooth interior core within that subspace.

The local Sobolev estimate, weight comparability, absorption, and constants
were checked directly. No numerical experiment, Lean proof, independent
human review, or RH result is claimed.

## Next falsification step

Try to prove the stated thick-set property from local value-distribution
theorems, or refute it by finding intervals on which
`|zeta|^2/ell` is small on a proportion tending to one. Any finite numerical
search is diagnostic only. If this criterion is too strong, return to the
HP-95.63 fixed-profile necessary test or the distributional separator.
