# HP-95.46 — Baire-generic weighted sources have no positive Sobolev order

Date: 2026-12-02. Status: rigorous category result for the weighted source
Hilbert space; it does not decide whether smooth sources are dense.

## Statement

Fix `0<a<1`, its bounded log interval `I`, and the complete weighted source
space `(D_a,q_a)` from HP-95.14. For every `s>0`, the subspace

    D_a intersect H^s(R)

is meager in `D_a`. Moreover,

    union_(s>0) (D_a intersect H^s(R))

is meager. Therefore a residual (Baire-generic) set of weighted-admissible
sources belongs to no positive-order Sobolev space.

“Meager” does not mean “not dense”: a residual complement to a meager
linear subspace can coexist with that subspace being dense. Thus this result
does not rule out q-density of the HP-95.45 Sobolev core.

## Proof

First, for every fixed `s>0`, the identity map

    J_s : (D_a,q_a) -> H^s(R)

cannot be continuous. Fix nonzero `phi in C_c^infinity(I)` and set
`h_T(x)=exp(iTx)phi(x)`. HP-95.40 gives

    (1/X) integral_X^(2X) q_a(h_T) dT
        = (log X+O_phi(1))||phi||_2^2.

Hence for each sufficiently large `X` one can choose `T_X in [X,2X]`
with `q_a(h_T_X)<=C_phi log X`. On any fixed interval `|u|<=R` carrying
positive Fourier mass of `phi`, the shifted transform satisfies
`|T_X+u|>=T_X/2` for large `X`. Therefore

    ||h_T_X||_(H^s)^2
      =(1/(2 pi)) integral_R (1+tau^2)^s |phihat(tau-T_X)|^2 d tau
      >= c_(phi,s) T_X^(2s).

Thus `||h_T_X||_(H^s)/||h_T_X||_(q_a)` tends to infinity. Every `h_T_X`
is in `D_a`, since it is smooth and compactly supported.

For integers `k>=1`, let

    E_(s,k)={h in D_a intersect H^s : ||h||_(H^s)<=k}.

Each `E_(s,k)` is closed in `D_a`. If `h_n -> h` in `q_a` and
`h_n in E_(s,k)`, HP-95.43 gives `h_n -> h` in `L2(I)`. A subsequence
converges weakly in `H^s` to some `g`; the continuous embedding
`H^s(R)->L2(R)` identifies this weak limit with the strong `L2` limit
`h`. Hence `h in H^s` and `||h||_(H^s)<=k`.

No `E_(s,k)` has interior. Otherwise, a `q_a`-ball about some `h_0` would
lie in `E_(s,k)`. Differences of its elements show that every sufficiently
small `v in D_a` lies in `H^s` with `||v||_(H^s)<=2k`. Scaling would make
`J_s` an everywhere-defined bounded map, contradicting the modulation
sequence. Thus all `E_(s,k)` are nowhere dense, and
`D_a intersect H^s = union_k E_(s,k)` is meager.

Apply this to `s=1/n`, `n>=1`. Any positive Sobolev order `s>0` dominates
`1/n` for some sufficiently large `n`, so
`D_a intersect H^s` is contained in `D_a intersect H^(1/n)`. The countable
union over `n` is meager, proving the residual assertion.

## Verification and limitations

- The nonembedding uses only HP-95.40's fixed-profile average and the
  elementary Fourier shift; no pointwise zeta lower bound is assumed.
- The closedness step uses HP-95.43's continuous map `D_a(q_a)->L2(I)`.
  Completeness of `D_a` is HP-95.14's isometry onto closed `P_a`.
- This says the HP-95.45 Sobolev subclasses are collectively meager, not
  q-nondense. Dense meager subspaces exist, so the desired source-core
  density remains open.
- The result is for each fixed interval and weighted norm. It gives no
  first-moment density, graph-core, operator symmetry, self-adjointness,
  spectral correspondence, or RH conclusion.
- This Baire/closed-graph deduction is not claimed as novel.

## Next investigation

The category result makes norm estimates alone unlikely to show that
Sobolev-regular sources exhaust the weighted domain. Test actual q-density
of the union by the dual separator equation in HP-95.15, or seek a
Paley–Wiener-specific approximation mechanism for residual nonsmooth
sources. Keep “meager” separate from “not dense.”
