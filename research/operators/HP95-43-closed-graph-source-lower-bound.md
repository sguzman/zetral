# HP-95.43 — Closed-graph lower bound for the weighted source norm

Date: 2026-12-02. Status: unconditional functional-analytic consequence of
the HP-95.14 source identification; the constant is nonconstructive.

## Statement

Fix `0<a<1` and its bounded log interval `I`. Let

    D_a={h in L2(I): zeta(1/2+i tau) Fh(tau) is in L2(R)},
    ||h||_(q_a)^2=(1/(2 pi)) integral_R
                 |zeta(1/2+i tau)|^2 |Fh(tau)|^2 d tau.

Then there is a finite constant `C_a` such that

    ||h||_(L2(I)) <= C_a ||h||_(q_a)       for every h in D_a.

Equivalently, the zeta-weighted source norm has a positive order-zero
coercivity constant on each fixed interval. This does not provide a value
for `C_a`, nor does it control any positive-order derivative.

## Proof

By HP-95.14, the map

    T_a : (D_a, ||.||_(q_a)) -> P_a,
    T_a h = W^(-1) F^(-1)[zeta(1/2+i .) Fh(.)],

is an isometry onto Burnol's co-Poisson subspace `P_a`. The subspace `P_a`
is closed in the Hilbert space `L_a`, so `(D_a,q_a)` is complete. Consider
the identity map

    J_a : (D_a,q_a) -> L2(I),  J_a h=h.

Its graph is closed. Indeed, suppose `h_n -> h` in `q_a` and
`h_n -> g` in `L2(I)`. The first convergence implies
`zeta Fh_n -> zeta Fh` in `L2(R)`; the second implies `Fh_n -> Fg` in
`L2(R)`. Pass to a common subsequence along which both convergences hold
almost everywhere. Since `zeta(1/2+i tau)` is finite almost everywhere,

    zeta(1/2+i tau) Fh(tau) = zeta(1/2+i tau) Fg(tau)

almost everywhere. The zeta function has a discrete zero set on the line,
so it is nonzero almost everywhere. Hence `Fh=Fg` almost everywhere and
`h=g`. The closed graph theorem gives boundedness of `J_a`, which is the
claimed inequality.

The same argument can be phrased using the inverse source map
`T_a^(-1):P_a -> L2(I)`: its graph is closed by the two Plancherel limits,
then the closed graph theorem applies because both spaces are Banach.

## Relation to HP-95.42 and limitations

- HP-95.42 shows that no analogous estimate can control `||h^(m)||_2` for
  any fixed `m>=1`, even after adding `||h||_2` on the right. The order-zero
  lower bound here is therefore compatible with, and complementary to, that
  negative result.
- This estimate does not make `C_c^infinity(I)` dense in `D_a` under
  `q_a`, nor does it make `D_a^(1)` dense. It only makes the identity map
  from the weighted Hilbert source space to `L2(I)` continuous.
- The proof uses the exact onto identification and closedness of `P_a` from
  HP-95.14. If either premise is weakened, the closed-graph argument does
  not apply.
- No computable `C_a`, numerical estimate, Lean proof, independent human
  review, novelty claim, self-adjointness result, or RH conclusion is
  asserted.

## Verification and prior art

This is a direct closed-graph theorem application. I checked that the
weighted norm is complete by the isometry onto closed `P_a`, and checked
that simultaneous `L2` limits identify the source because zeta is nonzero
almost everywhere. HP-95.14 records the source identification and its
Burnol basis; no additional literature novelty claim is made.

## Next investigation

Use the continuous embedding `D_a(q_a) -> L2(I)` as a baseline in the
endpoint approximation problem. Determine whether the inverse source map
has any additional compactness or boundary trace that could decide the
closure of strict-interior sources. Try to derive an effective lower bound
for `C_a` from finite-band zeta mass, while keeping the nonconstructive
closed-graph result distinct from a quantitative estimate. The separate
HP-95.34 boundary-coupling gate remains if source density is proved.
