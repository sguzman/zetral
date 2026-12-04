# HP-95.150 — Parity splitting of the co-Poisson invariance obstruction

Date: 2026-12-03. Status: exact structural reduction, conditional on the
generic-scale hypotheses of HP-95.149. Cosine parity separates the fixed
part of the remaining vector obstruction from its extension parameter.
Consequently parameter tuning cannot repair a failed odd-channel condition.
Whether that odd vector lies in the co-Poisson space is unresolved.

## Question

Can the one-vector condition `T_d p_0 in P_a` from HP-95.149 be simplified
using the cosine involution `F_+`? In particular, can the real parameter
`d` cancel the component of `T_d p_0` outside `P_a`?

## Parity identities

Use the notation of HP-95.142/.149:

    e=y_0/||y_0||,  p_0=P_P y_0,  c=<p_0,e>,  x=p_0-c e.

Here `P=P_a`, `J_1=y_0^perp`, `C=P_(J_1)B|_(J_1)`, and `v=B^*e`. The
center vector `y_0` is even, and the completed Mellin functional equation
shows that cosine carries each zero-evaluator into the evaluator at the
reflected zero. Thus `Y_a` and its orthogonal complement `P_a` are
`F_+`-invariant, and their orthogonal projections commute with `F_+`.
Consequently `p_0`, `e`, and `x` are even, while `c` is real and nonzero.

The generator satisfies `A_0F_+=-F_+A_0` on its domain. Also `J_1` is
`F_+`-invariant because `e` is even. For even `x in J_1`, put `f=Bx`.
Then `f in Dom(S_L)` and

    S_L(F_+f)=-F_+S_Lf=-x=S_L(-f).

Injectivity of `S_L` gives `F_+f=-f`, so `Bx` is odd. It is therefore
orthogonal to `e`, hence `Cx=P_(J_1)Bx=Bx` is odd. Finally HP-95.141 gives
`B^*y_0=-i y_1`; since `y_1` is odd, `v=B^*e` is odd. In particular
`<x,v>=0`.

Substituting in HP-95.149's block equation yields the parity decomposition

    T_d p_0 = u + d c e,       u=Bx+c v,                      (1)

where `u` is odd and `e` is even. Since `P_a` reduces cosine, its even and
odd parts lie in orthogonal invariant subspaces. Therefore

    T_d p_0 in P_a
      iff u in P_a and (d=0 or e in P_a).                      (2)

This is stronger than a generic affine-vector test: if the odd condition
fails, no parameter works. If it holds and `e notin P_a`, only `d=0` can
work; if it holds and `e in P_a`, every real `d` works. The membership of
`u` and the alternative `e in P_a` have not been decided.

## Verification and limits

- `P_a` parity invariance follows from `P_a=Y_a^perp` and the functional
  equation for completed Mellin evaluation; this is the same evaluator
  reflection used in HP-95.12. No assertion is made that an arbitrary
  extension's domain is parity invariant.
- The inverse anticommutation is used only on `x in J_1`; there `Bx` is in
  `Dom(S_L)`, cosine preserves this domain, and injectivity of `S_L` gives
  uniqueness. The adjoint parity of `v` uses the explicit center-jet identity
  from HP-95.141, not a general unproved commutation rule for `B^*`.
- Equation (2) characterizes invariance of the bounded completion on `P_a`
  once HP-95.149 has established invariance on `P_a intersect J_1`. It does
  not imply that `A_d=T_d^(-1)` restricts to a self-adjoint operator on
  `P_a`, nor does it establish zero/eigenvalue correspondence.
- This is a manual deduction from HP-95.12, .136, .141, .142, and .149.
  No numerical experiment, Lean proof, independent human review, or
  literature novelty claim is supplied.

## Backlog

- **Question:** does `u=Bx+cB^*e` belong to `P_a` at generic scales? Can
  membership of the center vector `e` in `P_a` be decided independently?
- **Information gain:** failure of `u` rules out the whole extension family
  as preserving `P_a`; success identifies the only possible parameter(s)
  and enables a reducing-subspace analysis.
- **Design:** express `P_(P_a^perp)u` in the Fredholm/Sonine kernel model,
  check parity and reality conventions, and attempt a zero-independent
  analytic obstruction. Finite-section calculations can only diagnose,
  not prove, nonmembership.
- **Acceptance:** prove membership or nonmembership of `u` with the generic
  scale assumptions stated; separately resolve whether `e in P_a`.
