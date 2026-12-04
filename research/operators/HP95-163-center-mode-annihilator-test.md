# HP-95.163 — Exact center-mode test for a nonzero full annihilator

Date: 2026-12-04. Status: conditional exact witness; the required
two-dimensional projection membership is unresolved.

## Question

Can HP-95.162's domain-subspace quotient be shown nonzero using the known
center Mellin mode `y0`, which lies in `ker(S_L*)`? This reduces to testing
one explicit projection against the two-dimensional space `U=P_K(P1)`.

## Criterion

Use `Q0,Q1`, `K0,K1`, and `U` from HP-95.162. HP-95.136 gives

    y0 in K_a intersect Dom(S_L*),       S_L* y0=0.

Therefore the derivative condition in HP-95.162's definition of `E` is automatic for `y0`. Precisely,

    y0 in E  iff  Q1 y0 in U.                               (1)

If (1) holds, choose the unique `q in P1` with `P_K q=Q1 y0`, using the generic-scale injectivity of `P_K|P1`, and set

    b=-Q0 y0,       p=0.

Then `P_K(q-b)=y0`. The projection lemma in HP-95.162 gives `Q0 y0 in Dom(S0*)` and `S0*Q0 y0=0`, so `S0*b=0`. Thus the HP-95.160 adjoint equation holds with both sides zero. The resulting annihilating functional is represented by

    ([b],p,q)=([-Q0 y0],0,q).                                (2)

Its Green coordinate is nonzero. HP-95.128 proves that the center functional is nonzero on `K0`, hence `Q0 y0 != 0`. If `Q0 y0` belonged to `Dom(S0)`, then `S0(Q0 y0)=S0*(Q0 y0)=0`; injectivity of `S0` would force `Q0 y0=0`, a contradiction. Therefore

    [Q0 y0] != 0 in Dom(S0*)/Dom(S0).

Consequently, if `Q1 y0 in U`, the full data image is proper at that generic scale. This identifies an exact image constraint, but does not by itself prove quotient nonsymmetry: HP-95.118's Green form must still be evaluated on the actual image.

## Falsification attempt and unresolved point

HP-95.128 proves `y0 notin U`, because its center functional is nonzero on `K0` while every vector of `U` is orthogonal to `K0`. This does **not** decide (1): `Q1 y0` discards the nonzero `K0` component, and may or may not belong to `U`. Confusing these statements would repeat the projection equivalence error corrected in HP-95.124/.137.

Equivalently, (1) asks whether

    y0 in K0 + U = P_K(P_a),

since `P_a=K0 direct-sum P1` and `P_K` is the identity on `K0`. The current Fredholm/projection notes do not evaluate this membership. No numerical result from the withdrawn HP-95.125 computation is used.

## Backlog

- **Question:** does `Q1 y0` lie in the exact plane `U` at generic scales?
- **Hypothesis:** this may hold at some scales and would supply a nonzero full-data annihilator; failure excludes only this central candidate.
- **Prerequisites:** HP-95.123/.128/.136/.162; exact weighted Paley–Wiener representatives of `U` or Fredholm formulas for the needed projections; generic injectivity of `P_K|P1`.
- **Information gain:** a positive result proves the six-coordinate image proper and isolates a Green-boundary constraint; a negative result redirects the search to noncentral adjoint modes.
- **Design/falsification:** express `Q1 y0` and `U` in the weighted source model of HP-95.88 and test exact membership through the two-point Pick system. A nonzero inner product or finite approximation is not enough.
- **Acceptance:** prove or disprove `Q1 y0 in U` exactly; if true, record (2) and then evaluate the Green pairing on the actual image.
- **Verification:** check `S_L*y0=0`, nonvanishing of `Q0y0`, injectivity of `S0`, and the distinction between `y0 notin U` and `Q1y0 notin U`.

This is a conditional analytic test, not a proved nonzero annihilator, quotient-symmetry result, self-adjoint construction, spectral correspondence, or RH result. It is a manual derivation, not Lean-checked or independently human-reviewed.
