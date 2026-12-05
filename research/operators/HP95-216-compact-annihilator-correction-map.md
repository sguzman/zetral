# HP-95.216 — The interval annihilator correction map is compact

Date: 2026-12-05. Status: exact compactness result on the support-only
Sobolev perturbations; it does not decide whether the specific baseline
defect lies in the range.

## Question

For `h in H0^1(0,infinity)` and `H=Fourier(h)`, is the interval correction
map

    T_L h = 1_(0,2L) Fourier^(-1)[conjugate(Z) H]

well-defined and compact into `L2(0,2L)`? Here
`Z(tau)=zeta(1/2+i tau)` and `L>0` is fixed.

## Multiplier bound

The zero extension of `h` belongs to `H1(R)`, so Plancherel gives

    integral_R (1+tau^2)|H(tau)|^2 dtau <= C ||h||_(H1(0,infinity))^2.

The classical convexity estimate gives
`|Z(tau)| <= C (1+|tau|)^(3/8)`; on compact intervals this follows by
continuity, and at large height it is the standard epsilon convexity bound
(see Koukoulopoulos, Chapter 6, Theorem 6.3, cited in HP-95.213). Hence

    integral_R (1+tau^2)^(1/2) |Z(tau)H(tau)|^2 dtau
      <= C integral_R (1+tau^2)^(7/8)|H(tau)|^2 dtau
      <= C ||h||_(H1)^2.                                  (1)

Thus `Fourier^(-1)[conjugate(Z)H]` belongs to `H^(1/2)(R)`, with norm
bounded by the `H1` norm of `h`. In particular, the multiplier product is
in `L2(R)` for every allowed Sobolev perturbation, not only for the
HP-95.213 baseline checked in HP-95.215.

## Compactness and range consequence

Restriction from `H^(1/2)(R)` to `L2(0,2L)` is compact by local Rellich
compactness on a bounded interval. Composing this restriction with the
bounded map in (1) proves that `T_L` is a compact linear operator

    T_L : H0^1(0,infinity) -> L2(0,2L).

Therefore its range is meagre in the infinite-dimensional target: it is
contained in the countable union of the compact closures
`closure(T_L(n B))`, and each such compact set has empty interior. This
generic statement is not a conclusion about
the particular baseline defect `-1_(0,2L) Fourier^(-1)[conjugate(Z)G0]`.
That defect may lie in the range or fail to lie in it; HP-95.216 does not
decide which. The exact annihilator equation is the specific range question

    T_L h = -1_(0,2L) Fourier^(-1)[conjugate(Z)G0],

with the additional Sonine requirement on the combined channel. Density of
the range or approximate solutions would not establish exact solvability.

## Falsification and limitations

- The Sobolev exponent is checked explicitly: `1/2+3/8=7/8<1`, so the
  weighted multiplier norm is controlled by the `H1` Fourier weight.
- The compactness applies after restriction to a bounded interval. The
  full-line multiplier map need not be compact; no such claim is made.
- A compact operator can have a dense range, and a specific vector may
  still belong to it. Meagreness rules out only a generic surjectivity
  shortcut, not this exact equation.
- `T_L` omits the Sonine constraint and the other HP-95.174 domain and
  parity requirements. This is a manual Fourier/Sobolev argument, not a
  Lean proof or independent human review. No operator, spectral
  correspondence, or RH result follows; no novelty claim is made.

## Next question

Determine the actual baseline defect's compatibility with `Ran(T_L)` and
the Sonine subspace. Seek a range annihilator or a constructive exact
preimage. Keep exact solvability separate from dense range and numerical
projection evidence.
