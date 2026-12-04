# HP-95.154 — Endpoint-cleared `H_0` is a Sonine distribution

Date: 2026-12-03. Status: exact distributional construction at every
`0<a<1`. Although HP-95.153 proves `H_0` itself has endpoint poles for
all sufficiently small scales, `Q(s)=s(s-1)H_0(s)` is the completed
Mellin transform of a nonzero cosine-even Sonine distribution. This preserves
every nontrivial zero and gives a candidate for a distributional extension
of Sonine zero-set theory. Burnol's Theorems 7.7–7.9 do not directly apply:
his §7 defines a Sonine function as an element of `union_a K_a`, a subspace
of `L2(0,infinity)`. Whether `g_a` has that stronger regularity is
unresolved. It does not establish a zeta-zero correspondence.

## Differential operator that clears local constants

Let

    E=t d/dt+1/2,       D=E^2-1/4,       z=s-1/2.

On the completed Mellin transform, HP-95.12's multiplier identity gives

    M(Ef;s)=z M(f;s),
    M(Df;s)=(z^2-1/4)M(f;s)=s(s-1)M(f;s).                   (1)

These identities extend distributionally by integration by parts and
meromorphic continuation. The cosine involution satisfies
`F_+ E F_+=-E`; therefore `D` commutes with `F_+`.

If `f in L_a`, then both `f` and `F_+f` are constant on `(0,a)`. On any
open interval where `f` is constant, `Ef=f/2` and `E^2f=f/4`, so
`Df=0` there in distributions. Since `D` commutes with `F_+`,

    f in L_a  ==>  Df=0 and F_+(Df)=0 on (0,a).              (2)

Thus `Df` is a Sonine distribution supported away from both open windows;
its cosine parity agrees with `f`. No `L^2` claim is made for
`Df`; endpoint distributions at `t=a` are allowed.

## Apply the operator to the center-jet combination

Recall `H_0(s)=M(y_0;s)+zM(y_1;s)`, where `y_0,y_1 in L_a`, with `y_0`
cosine-even and `y_1` cosine-odd. Since `E y_1` is cosine-even and still
belongs to `L_a` distributionally, (1) gives

    Q(s):=s(s-1)H_0(s)
        =M(Dy_0+DEy_1;s).                                    (3)

The distribution

    g_a=Dy_0+DEy_1

is cosine-even: `D` commutes with cosine and `E` reverses cosine parity.
By (2), both
`g_a` and `F_+g_a` vanish on `(0,a)`. It is nonzero because

    Q(1/2)=-1/4 H_0(1/2)=-||y_0||^2/4 != 0.

Equation (3) also shows that `Q` and `H_0` have identical zero orders at
every nontrivial zeta zero, since `s(s-1)` has no zero there.

## Consequence and literature gate

The small-scale poles of `H_0` do not prevent the endpoint-cleared
function `Q` from having the same nontrivial zero divisor. Burnol's §7
explicitly defines a “Sonine function” as an element of
`union_a K_a subset L2(0,infinity)` (p. 86); Theorem 7.7 assumes such a
function, and Proposition 7.9 assumes two such functions (pp. 90–91).
Remark 19's reference to distributions with the Sonine property does not
alter these hypotheses. Thus these results cannot yet be invoked for `g_a`.
The next question is whether the specific center-jet Riesz vectors have
enough Euler regularity for `g_a in L2`; if not, a separate distributional
growth theorem would be needed. No zero-count or support-threshold
conclusion is imported.

## Verification and scope

- The support claim is local and distributional: `D` annihilates constants
  on the open windows and commutes with the cosine transform. No assumption
  that `y_0` or `y_1` lies in the ambient Euler-generator domain is used.
- The Mellin identity in (3) is first valid in a common convergence strip
  after distributional integration by parts, then extends by the known
  meromorphic continuation. Multiplication by `s(s-1)` clears the only
  possible endpoint poles at `0` and `1`.
- This establishes a Sonine distribution, not an `L^2` Sonine vector, a
  compactly supported source, a zero/eigenvalue correspondence, or RH.
  Manual derivation; no Lean proof or independent human review.

## Backlog

- **Question:** can the HP-95 center-jet construction prove `g_a in L2`?
  If not, can the refined-order growth argument be extended rigorously to
  this finite-order distribution class? Can its support edge be determined?
- **Information gain:** an affirmative answer would place the `H_0`
  divisor condition inside an established support/zero-set framework;
  a mismatch would rule out that transfer without affecting the bounded
  operator result.
- **Design:** inspect exact hypotheses in Burnol 2004 §§6–7; independently
  bound regularity of `Dy_0+DEy_1` near `a` and infinity; try to identify
  its support edge. Keep the `L^2` and distribution settings separate.
- **Acceptance:** prove `g_a in K_b` for some `b`, or formulate and prove a
  distribution-level replacement with precise growth hypotheses, or record
  a concrete regularity obstruction for this construction. No theorem may
  be imported from Burnol §7 without its `L2` condition.
