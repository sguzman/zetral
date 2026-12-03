# HP-95.61 — A two-gate criterion for the weighted source core

Date: 2026-12-02. Status: rigorous conditional reduction; hypotheses remain
unproved.

## Setup

Fix `I=(-L,L)`, `L>0`, and use the Fourier convention of HP-95.14. For
supported `h`, write `F=Fh` and

    q_zeta(h) = (1/(2 pi)) integral |zeta(1/2+i t)|^2 |F(t)|^2 dt,
    r_log(h) = integral ell(t) |F(t)|^2 dt,
    ell(t) = 1 + log^+|t|.

Let `D_zeta(I)` be the maximal supported domain with finite `q_zeta`, and
`H_log(I)` the maximal supported domain with finite `r_log`.

## Conditional theorem

Suppose:

1. `D_zeta(I) subset H_log(I)`;
2. for some `C_I`,
   `integral_n^(n+1) |zeta(1/2+i t)|^2 dt <= C_I ell(n)` for every integer
   `n` (enlarging `C_I` handles the bounded range near zero);
3. `C_c^infinity(I)` is dense in `H_log(I)` in the `r_log` norm.

Then `C_c^infinity(I)` is dense in `D_zeta(I)` in the `q_zeta` norm.

### Proof of the multiplier estimate

For any `F` in the Paley–Wiener space of bandwidth `L`, the one-dimensional
Sobolev inequality on each unit interval gives

    sup_(t in [n,n+1]) |F(t)|^2
       <= C ( integral_n^(n+1) (|F(t)|^2+|F'(t)|^2) dt ).

Thus assumption 2 implies

    integral |zeta(1/2+i t)|^2 |F(t)|^2 dt
       <= C_I' integral ell(t)(|F(t)|^2+|F'(t)|^2) dt.

Choose `chi in C_c^infinity(R)` equal to `x` on `[-L,L]`. Since
`F'(t)` is, up to the Fourier sign, the transform of `x h = chi h`, and
multiplication by a compactly supported smooth `chi` is bounded in the
logarithmic Fourier norm, there is `C_(I,chi)` such that

    integral ell(t)|F'(t)|^2 dt <= C_(I,chi) r_log(h).

For completeness, the last boundedness follows from
`F_(chi h)=(1/(2 pi)) F_chi * F_h` and the submultiplicative estimate
`ell(s+t) <= C(ell(s)+ell(t))`; `F_chi` is Schwartz, so the two weighted
convolution kernels are integrable. Consequently

    q_zeta(h) <= C_I'' r_log(h)                  (3)

for every `h in H_log(I)`.

### Core transfer

Take `h in D_zeta(I)`. Assumption 1 and assumption 3 provide
`phi_j in C_c^infinity(I)` with `r_log(phi_j-h)->0`. By (3),
`q_zeta(phi_j-phi_k)->0`, so `(phi_j)` is Cauchy in the complete
HP-95.14 source space. Its `q_zeta` limit agrees with `h` in `L2(I)`:
`r_log` convergence implies `L2` convergence by Plancherel, and HP-95.43
gives continuity of the embedding from the `q_zeta` space into `L2(I)`.
The source map is injective, so the `q_zeta` limit is `h`. This proves the
claim.

The proof uses no RH in the multiplier estimate or in the abstract transfer.
Assumption 3 can be supplied by Suzuki's local form-core theorem only in
the setting where its conditional Weil form is identified with this
logarithmic domain; that route carries its RH hypothesis. Alternatively,
one may prove assumption 3 directly for the supported logarithmic Fourier
space.

## What is and is not established

- The local unit-interval mass condition is a **sufficient** condition for
  the upper estimate (3), not a necessary characterization.
- No uniform bound
  `integral_n^(n+1)|zeta(1/2+i t)|^2 dt = O(log(2+|n|))` has been proved in
  this project or in this note. Classical global mean-square asymptotics do
  not imply this bound uniformly on every unit interval.
- The domain inclusion `D_zeta(I) subset H_log(I)` is also unproved; it is
  the reverse weighted embedding needed to keep every admissible target in
  the approximation space.
- Therefore this is a conditional reduction, not a density result or
  counterexample. It identifies two independent gates: local upper mass and
  maximal-domain inclusion.

## Next falsification/design step

First search the short-interval mean-square literature for uniform bounds
at fixed length and compare its proven range to the unit-interval condition.
Independently test the domain inclusion via a reverse weighted
Paley–Wiener estimate. If either fails, seek a supported packet sequence
with `q_zeta/r_log` tending to infinity or with finite `q_zeta` but infinite
`r_log`. Do not infer failure from large values of zeta alone; the packet
bandwidth and spike width must both be controlled.

## Sources and verification

- HP-95.14 and HP-95.43 give the exact source norm, completeness, and
  continuous `q_zeta -> L2(I)` embedding.
- Suzuki, arXiv:2610.32704v1, §2.2, equations (2.3)–(2.4), gives the
  logarithmic local form-domain identification and smooth form core under
  RH; see `research/operators/HP95-60-weil-form-transfer-and-weighted-core.md`.
- The unit-interval Sobolev estimate, the weighted convolution bound, and
  the Cauchy-limit transfer above were checked directly. No numerical or
  Lean calculation, independent human review, novelty claim, or RH result.
