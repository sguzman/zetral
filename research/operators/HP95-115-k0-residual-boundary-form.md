# HP-95.115 — Generic `K0` density and the residual boundary form

Date: 2026-12-03. Status: outside the at-most-countable exceptional set of
HP-95.104, `Dom(A_0) intersect K0` is dense in `K0`, and HP-95.113's
residual defect is exactly the adjoint boundary form of the symmetric
restriction to `K0`, evaluated on projected domain vectors. This identifies
the operator controlling the missing term but does not determine its
deficiency indices or show the residual vanishes.

## Generic density in `K0`

Fix a parameter `a` for which HP-95.104 gives

    closure_(P_a)(Dom(A_0) intersect P_a)=P_a.

Set `K0=K_a intersect P_a` and let
`Gamma(f)=(c_f,c_(F_+f))`. Its restriction to `P_a` is continuous and
surjective onto `C^2`: continuity follows from the constant-window norm
bound, and surjectivity follows from HP-95.86's two smooth co-Poisson
vectors. The kernel of `Gamma|P_a` is `K0`.

Choose a basis `p_1,p_2 in Dom(A_0) intersect P_a` for the two coordinate
values. Given `x in K0`, choose `d_n in Dom(A_0) intersect P_a` with
`d_n -> x` in `P_a`. Since `Gamma(d_n)->0`, choose `q_n` in
`span{p_1,p_2}` with `Gamma(q_n)=Gamma(d_n)`. The coefficients of `q_n`
tend to zero, so `q_n->0`. Then `x_n=d_n-q_n` lies in
`Dom(A_0) intersect K0` and `x_n->x`. Therefore

    closure_(K0)(Dom(A_0) intersect K0)=K0.                (1)

This holds for all `a` outside the exceptional set in HP-95.104. As in
HP-95.114, it is Hilbert-norm density only, not graph-core density.

## Adjoint-boundary interpretation of `delta_0`

For such an `a`, define the densely defined symmetric operator

    S0 = A_0 restricted to D0=Dom(A_0) intersect K0

on the Hilbert space `K0`. HP-95.12 gives `A_0(D0) subset K0`, so this is a
well-defined symmetric restriction. Let `P0` be the orthogonal projection
in `L_a` onto `K0`. For `k in D_K=Dom(A_0) intersect K_a`,

    P0 k in Dom(S0^*),  S0^* P0 k = P0 A_0 k.             (2)

To verify (2), take `x in D0`. Then `A_0x in K0`, and

    <S0x,P0k> = <A_0x,k> = <x,A_0k> = <x,P0 A_0k>.

The first equality uses `A_0x in K0` and `k-P0k orthogonal K0`; the second
uses ambient symmetry of `A_0`. Since `D0` is dense by (1), this is the
definition of the adjoint.

Now HP-95.113's residual is

    delta_0(k,l) = <P0k,A_0l>-<A_0k,P0l>
                 = <P0k,S0^*P0l>-<S0^*P0k,P0l>.          (3)

Thus `delta_0` is the Green boundary form of `S0^*` restricted to the
projected domain vectors. If `S0` is essentially self-adjoint, `S0^*` is
self-adjoint and (3) vanishes for all `k,l in D_K`. Conversely, a nonzero
value of (3) proves `S0` is not essentially self-adjoint. It still need not
make the *total* quotient defect nonzero, since the rank-two contribution
in HP-95.113 may cancel it.

## Limits and next step

- No deficiency indices or essential self-adjointness result for `S0` is
  established. The HP-95.104 exceptional set remains unidentified.
- Vanishing of `delta_0` on these projected vectors is only one part of
  quotient symmetry; the rank-two terms remain.
- Hilbert density in (1) does not provide graph approximation, so the
  adjoint boundary form cannot be evaluated by a formal integration by parts
  on approximants without further estimates.
- Next determine the deficiency indices of `S0` or exhibit a nonzero value
  of (3) on actual domain vectors, then compare that form with the finite
  boundary-channel contribution.

## Verification

The density argument repeats the finite-dimensional correction used in
HP-95.114, now inside `P_a` and conditional on HP-95.104. The adjoint
identity uses only domain invariance from HP-95.12 and ambient symmetry.
The residual identity follows from HP-95.113. This is a manual proof, not
Lean formalization or independent human review. It gives no RH conclusion.
