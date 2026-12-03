# HP-95.67 — Sobolev roughness is necessary for a dual separator

Date: 2026-12-02. Status: rigorous corollary of HP-95.45 and the HP-95.15
dual criterion; no full-domain core theorem or new separator construction.

## Statement

Let `I` be a bounded open interval, let

    q(h) = integral_R |zeta(1/2+i*t)|^2 |Fh(t)|^2 dt,

and let `D_I` be its supported form domain. If `h in D_I` satisfies the
separator equation

    F^(-1)(|zeta(1/2+i*t)|^2 Fh)(x) = 0 on I

in distributions, then either `h=0` or

    h is not in H^s(R) for every s>1/6.

Equivalently, every nonzero separator must lie outside the union of all
supported positive-Sobolev classes covered by HP-95.45. This is a necessary
roughness condition, not evidence that such a separator exists.

## Proof

Fix `s>1/6` and suppose `h in H^s(R)`. HP-95.45 gives a sequence
`phi_n in C_c^infinity(I)` with `q(phi_n-h) -> 0`. The separator equation,
paired against `phi_n`, gives

    0 = (1/(2*pi)) integral_R |zeta(1/2+i*t)|^2
                              Fh(t) overline(F phi_n(t)) dt.

This integral is well-defined by Cauchy–Schwarz in the q norm. Thus
`q(h,phi_n)=0`. Continuity of the q inner product and `phi_n -> h` in q
imply `q(h,h)=0`. The critical-line zeros of zeta form a discrete set, so
the weight is positive almost everywhere; consequently `Fh=0` almost
everywhere and `h=0` in `L2`. Since this argument holds for every `s>1/6`,
any nonzero separator belongs to none of these Sobolev classes.

## Consequence for the endpoint-pairing route

HP-95.51 gives `T_m h in H^(-s)` for every `s>1/6`, where
`T_m h=F^(-1)(|zeta|^2 Fh)`. A direct duality pairing with `h` would require
matching positive regularity and therefore does not settle rough sources.
The stronger exclusion above shows that pursuing a separator proof only
under a positive-Sobolev hypothesis cannot close the maximal-domain gate:
the entire such class is already q-approximable by HP-95.45. A useful next
question is whether the weighted Paley–Wiener constraint defining `D_I`
permits a nonzero source outside every `H^s`, `s>1/6`, that also solves the
exterior cosine or sine equation of HP-95.52.

## Verification and limits

The argument was independently rederived from the stated Fourier
normalization and q-norm. It uses the density conclusion of HP-95.45 and
the distributional separator criterion of HP-95.15; it does not strengthen
either theorem's hypotheses. The discreteness of zeros follows from
analyticity and nontriviality of zeta. No computation, Lean check, external
human review, novelty claim, operator construction, or RH result is claimed.
