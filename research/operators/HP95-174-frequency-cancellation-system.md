# HP-95.174 — Weighted-frequency system for zero-residue domain coupling

Date: 2026-12-04. Status: exact generic-scale source/frequency
reformulation of the HP-95.173 Green-trace range. It exposes the required
frequency cancellation but does not solve it.

## Question

Can the existence of a coupled pair `k0+c` from HP-95.172 be stated exactly
in Burnol's weighted Mellin source model, including the orthogonality
condition defining `C=K_a intersect P_a^perp`?

## Conventions and channels

Fix a common generic scale where HP-95.104's source density and
HP-95.120/.131's finite-channel hypotheses hold. Set

    I=(log a,-log a),
    Z(tau)=zeta(1/2+i tau),
    Fh(tau)=integral_I h(x) exp(-i tau x) dx,

and use the unitary log-coordinate map `Wf(x)=exp(x/2)f(exp(x))` and the
Fourier convention in HP-95.14. The source map is

    T_a h = W^(-1) F^(-1)[Z Fh],
    D_a={h in L2(I): Z Fh in L2(R)}.

Then `T_a(D_a)=P_a` isometrically. Define the two source moments

    m_-(h)=Fh(-i/2),       m_+(h)=Fh(i/2).

HP-95.88 gives the local constants of `T_a h` as `-m_-(h),-m_+(h)`.
Thus `K0=P_a intersect K_a` corresponds exactly to

    h in D_a,       m_-(h)=m_+(h)=0.                         (1)

HP-95.108's characterization of `Dom(A0) intersect P_a`, combined with
the zero-moment conditions, gives the exact operator-domain criterion on
this channel:

    T_a h in Dom(S0)
      iff h in H^1_0(I), h' in D_a, and (1) holds,
    A0 T_a h = T_a(-i h').                                  (2)

## The orthogonal evaluator channel

For `c in K_a`, let `C_c(tau)=F(Wc)(tau)`. Since `Z` has polynomial
growth on the critical line and `C_c in L2`, the product
`conjugate(Z) C_c` defines a tempered distribution. Set

    q_c = F^(-1)[conjugate(Z) C_c] in S'(R).

For every smooth source `h` compactly supported in `I`, Plancherel with the
linear-first convention gives

    <T_a h,c>_(L2(dt))
      = (1/(2 pi)) integral_R Z(tau) Fh(tau) conjugate(C_c(tau)) d tau
      = <h,q_c>_(S',S).

At the generic scales in HP-95.104, smooth compact sources are dense in
`D_a` for the weighted norm: match the two moments by fixed smooth sources,
then approximate the zero-moment remainder using `W_a=W'_a`. Hence

    c in C=K_a intersect P_a^perp
      iff c in K_a and q_c|_I=0 in D'(I).                     (3)

The implication from left to right follows by testing against smooth
sources. The converse follows by the stated weighted density and continuity
of the inner product. Equation (3) is an exact nonlocal annihilator
condition, not a finite-sample test.

## Coupled-pair criterion in frequency variables

By HP-95.172, a pure-Green witness in parity `epsilon` is equivalent to
source/channel data `h,c` with

1. `h in D_a` obeys the zero-moment conditions (1), but fails the domain
   condition (2);
2. `c in K_a` satisfies the distributional annihilator condition (3), and
   `c notin Dom(A0)`;
3. the sum is in the ambient generator domain:

       tau [ Z(tau) Fh(tau) + C_c(tau) ] in L2(R).            (4)

4. the data have the same cosine parity.

Indeed `Z Fh+C_c` is the Fourier transform of `W(T_a h+c)`, so (4) is
exactly the Fourier-multiplier domain test for `A0=-i d/dx`. Conditions
(1)-(3) identify `T_a h` with `k0 in K0` and `c in C`. If (4) holds, their
sum is the required vector in `D_K`; since `h` fails (2), its Green class is
nonzero. Conversely every HP-95.172 pair determines such `h,c` by the
source isometry and Fourier transform.

This shows the unresolved phenomenon explicitly: two individually
non-`H^1`/weighted-multiplier pieces, constrained by source support and the
zeta-weighted annihilator equation, must cancel enough of their high-
frequency tails to make their sum belong to the generator domain.

## Falsification, scope, and remaining work

- The signs in (3) use `Z Fh` for `T_a h` and the conjugate multiplier in
  the adjoint pairing; replacing `conjugate(Z)` by `Z` would generally be
  wrong.
- The converse in (3) uses generic weighted density from HP-95.104. At a
  possible exceptional scale, vanishing against smooth sources need not
  imply orthogonality to all of `P_a`.
- Condition (4) alone is not sufficient: the two summands must also satisfy
  (1), (3), `c in K_a`, and the parity condition.
- No `h,c` satisfying all four conditions is constructed; no impossibility
  theorem is established. There is no Lean verification, numerical
  experiment, independent human review, self-adjoint construction, or RH
  conclusion.
- The transforms and domain conditions are from HP-95.14/.88/.108; the
  finite-correction density input is HP-95.104. The equivalence was checked
  by Plancherel and the exact generic source characterization.

## Backlog

- **Question:** can the zeta-weighted annihilator equation (3) and the
  cancellation condition (4) hold with `h` failing (2) and `c` outside
  `Dom(A0)`?
- **Information gain:** one exact solution proves a full Green parity block
  and generic nonsymmetry; a multiplier/support obstruction rules out this
  branch and leaves the scalar Green-slope test.
- **Design:** derive endpoint/high-frequency asymptotics for `Fh` and
  `C_c` from (1) and (3); test whether cancellation in (4) forces the
  weighted derivative regularity (2). Conversely seek an explicit
  distributional solution of (3) with a matching tail.
- **Acceptance:** construct and verify one pair meeting all four conditions,
  or prove (4) plus (1)/(3) forces both components into their separate
  operator domains. Approximate weighted solutions do not establish exact
  domain membership.
