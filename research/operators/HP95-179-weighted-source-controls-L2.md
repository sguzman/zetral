# HP-95.179 — The weighted source norm controls ordinary `L2`

Date: 2026-12-04. Status: for each fixed `0<a<1`, the source-space
identity map `D_a -> L2(I)` is bounded by the closed graph theorem, using
HP-95.14's onto isometry and closedness of `P_a`. This gives an
unquantified constant and is not a new zeta lower bound.

## Question

Does the weighted norm

    ||h||_(D_a)^2 = (1/(2 pi)) integral_R
                     |Z(tau)|^2 |Fh(tau)|^2 d tau,
    Z(tau)=zeta(1/2+i tau),

control the ordinary `L2(I)` norm, or can a sequence converge in the
weighted source norm while its `L2(I)` limit differs?

## Theorem and proof

For every fixed `a` in `(0,1)`, there is a finite constant `C_a` such that

    ||h||_(L2(I)) <= C_a ||h||_(D_a)       for every h in D_a.    (1)

By HP-95.14, `T_a:D_a -> P_a` is an onto isometry, and `P_a` is a closed
subspace of `L2((0,infinity),dt)`. Therefore `D_a` is complete in its
weighted norm.

Consider the identity inclusion `J_a:D_a -> L2(I)`. Its graph is closed.
Indeed, suppose `h_n -> h` in `D_a` and `h_n -> g` in `L2(I)`. The second
convergence gives `Fh_n -> Fg` in unweighted `L2(R)`, while the first gives
`Z Fh_n -> Z Fh` in `L2(R)`. Pass to one common subsequence converging
almost everywhere in both statements. Then

    Z(tau) Fg(tau) = Z(tau) Fh(tau)       almost everywhere.

The critical-line zeta function is nonzero almost everywhere: its zeros
there are isolated. Hence `Fg=Fh` almost everywhere, and Fourier
injectivity gives `g=h`. The closed graph theorem now proves (1).

This proof uses no positive pointwise lower bound for `|Z|`, no RH
assumption, and no numerical estimate. It gives no explicit value or
effective dependence of `C_a` on `a`.

## Consequence for the HP-95.178 functional

Since `I` is bounded, `exp(-x)` belongs to `L2(I)`. Equation (1) implies

    |integral_I h(x) exp(-x) dx|
       <= C_a ||exp(-x)||_(L2(I)) ||h||_(D_a).

Thus the ordinary moment `h -> integral_I h exp(-x)` is continuous on all
of `D_a`. Its extension from smooth sources in HP-95.178 must coincide
with this ordinary integral for every admissible `h`; equivalently it is
the analytic evaluation `Fh(-i)` under the stated Fourier convention.
This removes the rough-source identification caveat in HP-95.178.

The result does not decide whether this moment is nonzero on
`T_a^(-1)P0(A0+i)D_E`. Nor does it give a quantitative operator bound
useful for computation. That range question remains open.

## Audit and limits

- Completeness of `D_a` uses the full source identification in HP-95.14,
  not merely formal weighted `L2` membership.
- Closedness of the graph uses both Fourier-Plancherel convergence and
  `Z != 0` almost everywhere. Isolated critical-line zeros do not cause a
  kernel for the multiplier.
- The closed graph theorem is applied to the identity map on the complete
  weighted source space. No claim is made that the weighted norm and the
  ordinary `L2` norm are equivalent in the reverse direction.
- This is a manual functional-analytic proof. It has not been
  Lean-formalized or independently human-reviewed and gives no RH or
  Hilbert–Pólya spectral conclusion.

## Backlog

- **Question:** can `C_a` in (1) be bounded explicitly or uniformly on a
  useful scale range, and can it sharpen the generic source-domain results?
- **Prerequisites:** HP-95.14's exact source isometry and closedness of
  `P_a`; both are the only structural inputs beyond Fourier injectivity.
- **Information gain:** a quantitative bound could support rigorous
  evaluation of off-axis source moments and scale-dependent trace estimates.
- **Design:** derive a lower frame bound for multiplication by `Z` on the
  Paley–Wiener range; attempt to falsify uniformity by modulating sources
  toward critical-line zeros. Any estimate must distinguish a fixed-scale
  closed-graph constant from a uniform bound.
- **Acceptance:** an explicit valid `C_a` with proof, or a rigorous
  counterexample to a proposed uniform bound. The qualitative theorem (1)
  is already established.
