# HP-95.152 — Explicit de Branges and rank-two formula for `H_0`

Date: 2026-12-03. Status: exact kernel identity obtained from HP-95.24–.26
and .144. The de Branges contribution simplifies to a symmetric structure
function sum; the remaining term is an explicit rank-two Fredholm
correction. This exposes the analytic object whose divisor is required in
HP-95.151, but provides no growth bound or nonvanishing result.

## Kernel representation

Let `c=1/2`, `z=s-c`, `F_0(s)=M(y_0;s)`, and `F_1(s)=M(y_1;s)`. HP-95.144
identifies

    F_0(s)=K_La(c,s),       F_1(s)=D_c K_La(c,s),

where `D_c` is the real derivative in the first evaluator parameter. The
rank-two decomposition of HP-95.24 is

    K_La(t,s)=K_Ea(conjugate(t),s)
                 +overline(m(t))^T G^(-1)m(s),                   (1)

with residue Gram matrix `G`, residue value vector `m`, and Sonine
de Branges structure function `E=E_a`.

At the center, Burnol's kernel formula gives

    K_Ea(c,s)=E(c)[E(s)-E(1-s)]/z,

    D_c K_Ea(c,s)
      = E'(c)[E(s)+E(1-s)]/z
        - E(c)[E(s)-E(1-s)]/z^2.                              (2)

The derivative of the correction in (1) along real `t=c` is
`overline(m'(c))^T G^(-1)m(s)`. Consequently HP-95.146's function
`H_0(s)=zF_1(s)+F_0(s)` satisfies

    H_0(s)
      = E'(c)[E(s)+E(1-s)]
        + [overline(m(c))^T+z overline(m'(c))^T]
            G^(-1)m(s).                                      (3)

The cancellation of the two terms proportional to
`E(c)[E(s)-E(1-s)]/z` is exact. Formula (3) is interpreted by analytic
continuation at `s=c` if an intermediate quotient in (2) is removable.

## What the formula does and does not say

Burnol writes the de Branges function as `E_a=A_a-iB_a`, where
`A_a(1-s)=A_a(s)` and `B_a(1-s)=-B_a(s)`. Therefore
`E_a(s)+E_a(1-s)=2A_a(s)`, and (3) sharpens to

    H_0(s)=2 E_a'(c) A_a(s) + a_a(s)+z b_a(s),

    a_a(s)=overline(m(c))^T G^(-1)m(s),
    b_a(s)=overline(m'(c))^T G^(-1)m(s).                    (4)

The correction uses only the two residue directions, with coefficient
affine in `z`; its components have norm-convergent finite-interval
Fredholm representations from HP-95.25/.26. The full common-parameter
question for `d=0` asks whether this correction cancels the `A_a` term to
full zeta multiplicity at every zero.

## Prior-art audit and failed growth shortcut

Burnol's Theorem 7.7 proves that completed Mellin transforms of nonzero
Sonine functions have completely regular growth of refined order
`r log r`, with indicator `|cos(theta)|/2`. His Remark 19 identifies the
Sonine structure functions `A_a` and `B_a` as having the same principal
zero-density order as the completed zeta function. Thus the `A_a` term in
(4) has a zero-density scale compatible with the target; a finite
exponential-type `O(T)` zero-count contradiction is not available from
the structure-function term. Burnol's Proposition 7.9 also gives a
zero-set-inclusion theorem forcing finite exponential type for a quotient
of two Sonine transforms, but it cannot yet be applied to `H_0`: no proof
shows that the full rank-two expression (4) is itself a Sonine transform.

This literature audit rejects a tempting shortcut but does not prove that
the rank-two correction can or cannot cancel `A_a` at the zeta zeros.

This is not a determinant identity and does not imply a growth bound. In
particular, the rank-two label concerns the correction as a two-variable
kernel; it does not make the scalar function in (3) a finite-dimensional
object or bound its zero count. Finite evaluations can falsify the divisor
condition only with certified error bounds; they cannot establish it.

## Verification and scope

- Differentiate (1) only in the real first parameter, so the derivative
  acts on `overline(m(t))` as `overline(m'(c))`; no analytic derivative in
  the second Mellin variable is substituted.
- Multiplying the second identity in (2) by `z` and adding the first
  cancels the singular-looking quotient terms exactly, fixing the sign in
  (3).
- The inputs are HP-95.24, .25, .26, .144, and .146, including Burnol's
  de Branges kernel and the convergent Fredholm series. This derivation is
  manual, not Lean-checked or independently human-reviewed. No numerical
  data, novelty claim, RH conclusion, or zero-divisor result is supplied.
- Burnol, “Two complete and minimal systems associated with the zeros of
  the Riemann zeta function,” Theorem 7.7, Proposition 7.9, and Remark 19,
  <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>; Burnol,
  “Sur les espaces de Sonine associés par de Branges à la transformation
  de Fourier,” Theorem 8, <https://arxiv.org/abs/math/0208121>.

## Backlog

- **Question:** can (4) be factored, bounded in a useful half-plane, or
  compared with the completed zeta function so that its zero divisor can
  be tested analytically?
- **Information gain:** a nonvanishing point or incompatible divisor
  asymptotic would rule out the `d=0` invariance route; an exact divisor
  relation would identify the obstruction needed for a spectral reduction.
- **Design:** first test whether (4) is a completed Mellin transform of a
  Sonine vector; if so, assess Burnol's zero-set quotient criterion. If not,
  derive uniform growth indicators for `A_a`, `m(s)`, and the correction
  from the finite-interval source formulas. Keep any determinant/Weil-
  positivity analogy separate unless an exact map is proved.
- **Acceptance:** a rigorous growth or divisor theorem for (3), with
  multiplicities and parameter hypotheses explicit; finite samples alone
  are diagnostic only.
