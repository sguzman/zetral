# HP-95.15 — Interior core and the endpoint boundary-layer gate

Date: 2026-12-02. Status: density proved for source functions supported
strictly inside the log interval. Density for the full admissible domain is
reduced to a boundary-layer approximation property and remains open.

## Weighted source setup

Use HP-95.14's exact representation. Let `I=(alpha,beta)` be the finite log
interval, `w(tau)=|zeta(1/2+i tau)|^2`, and

    D_I={h in L2(R): supp(h) subset [alpha,beta],
                         integral w(tau)|Fh(tau)|^2 d tau < infinity}.

The output norm of the co-Poisson image is `(2 pi)^(-1/2)` times the
weighted Fourier norm. Constants do not affect density.

## Proposition (interior-supported admissible sources are approximable)

If `h in D_I` and `supp(h) subset [alpha+delta,beta-delta]` for some
`delta>0`, then there is a sequence `h_epsilon in C_c^infty(I)` such that

    integral_R w(tau)|F(h_epsilon-h)(tau)|^2 d tau -> 0.

### Proof

Choose a compactly supported smooth approximate identity `rho_epsilon`
whose support lies in `(-epsilon,epsilon)`, with integral one. For
`epsilon<delta`, `h_epsilon=h*rho_epsilon` is smooth and supported in `I`.
Fourier transformation gives

    F(h_epsilon-h)(tau)
      = Fh(tau) (Frho_epsilon(tau)-1).

For the usual scaled approximate identity, `Frho_epsilon(tau)->1` at each
fixed `tau` and `|Frho_epsilon(tau)|<=||rho||_1=1`. Thus

    w(tau)|Fh(tau)|^2 |Frho_epsilon(tau)-1|^2
      <= 4 w(tau)|Fh(tau)|^2,

whose right side is integrable by `h in D_I`. Dominated convergence proves
the claim. This proof does not use any regularity or lower bound for zeta.

## Exact remaining condition

Write `I_delta=(alpha+delta,beta-delta)`. The exact remaining question is
whether the union of admissible sources supported strictly inside `I` is
dense in `D_I` in the weighted norm:

    closure {h in D_I : supp(h) subset I_delta for some delta>0}=D_I.

This is equivalent to the smooth-core statement, because the proposition
proves that every admissible source supported in a strict subinterval is
approximable by smooth compactly supported sources. A useful sufficient,
but not known necessary, criterion is the canonical truncation property.
For `h_delta=1_{I_delta}h`, require:

    for every h in D_I,
    || F(1_{I\I_delta} h) ||_(L2(w d tau)) -> 0 as delta -> 0.   (BL)

Sufficiency of (BL) follows by first choosing `delta` so the boundary-layer
error is small and then mollifying `h_delta`. Density of the strict-interior
union need not imply convergence of these particular truncations, so (BL)
is stronger than the exact core question.

The dual formulation from HP-95.14 sharpens the falsification attempt. A
nonzero separator exists exactly when some `h in D_I`, `h != 0`, satisfies

    F^(-1)[w Fh] = 0 on the open interval I                 (DA)

in the distributional sense. Indeed, this is precisely orthogonality of the
output `zeta Fh` to all outputs `zeta Fphi`, `phi in C_c^infty(I)`. The
distribution is well-defined: `Fh` is bounded because `h` has compact
support and is in `L1`, while zeta has polynomial growth on the critical
line. No nonzero solution of (DA) is known here. Establishing that its
distributional pairing with `h` equals the
positive weighted norm would require precisely the endpoint control not yet
proved; do not infer `h=0` from positivity alone.

## Falsification / scope

- The strict-interior mollification argument is valid even though `w` has
  zeros and is not bounded below. It only uses integrability of `w|Fh|^2`.
- It does not extend automatically to sources touching the endpoints:
  spatial truncation becomes convolution in frequency, and no boundedness of
  that operation in `L2(w d tau)` has been established.
- A nonzero solution of (DA) would disprove density. No such solution was
  constructed; no density theorem follows from this reduction.
- The result is independent of the Euler quotient's symmetry and
  self-adjoint extension questions.

## Verification and next step

This is a direct proof using the HP-95.14 source characterization. The
Fourier convention and dominated-convergence estimate were checked manually.
No Lean/numerical work, independent human review, or novelty claim.

Next investigate (BL) using a cutoff commutator estimate for the multiplier
`zeta(1/2+i tau)`, and separately analyze whether the dual equation (DA)
admits boundary-supported solutions. First test the argument on general
polynomial-growth multipliers with a simple zero; this may expose a genuine
boundary obstruction or identify the exact additional hypothesis needed.
