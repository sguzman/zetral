# HP-95.241 — A deficiency vector for the larger zero-residue restriction

Date: 2026-12-06. Status: exact generic-scale operator consequence. It proves
existence of self-adjoint extensions of the larger restriction, but neither
decides the Green trace on its smaller Sonine channel nor gives a spectral
correspondence.

## Question

For the closed symmetric restriction `T0=A0|_{D_E}` on
`E0=K0 orthogonal-sum C` from HP-95.173, can one identify an actual vector
in `ker(T0* - i)` without evaluating the infinite projected-evaluator
correction in HP-95.183?

## Exact projected vector

Fix a generic scale where HP-95.172/.173 and the deficiency result
HP-95.182 hold. In `H=L2((0,infinity),dt)`, put

    phi_a(t)=1_(a,infinity)(t)t^(-3/2),
    p_a=P_(E0) phi_a,
    q_a=P_(K0) phi_a.

The orthogonal decomposition `E0=K0 orthogonal-sum C` gives

    p_a=q_a+r_a,       r_a=P_C phi_a.                       (1)

HP-95.182 proves `q_a != 0`, so `p_a != 0`.

For every `k in D_E=Dom(A0) intersect E0`, HP-95.173 gives
`A0 k in E0`. Both `k` and `A0 k` lie in `K_a`, hence vanish on `(0,a)`.
Their logarithmic representatives belong to `H1(R)`, and the support gap
sets the lower boundary value to zero. At infinity, the `H1` representative
is bounded and tends to zero, so `k(R)R^(-1/2)` tends to zero. Integration
by parts therefore gives

    <A0 k,phi_a>
      = -i integral_a^infinity (t k'(t)+k(t)/2)t^(-3/2)dt
      = -i <k,phi_a>.                                      (2)

Because `k,A0k` lie in `E0`, orthogonal projection replaces `phi_a` by
`p_a` in both pairings. With the repository's linear-first convention,
`<k,i p_a>=-i<k,p_a>`. Thus

    <T0 k,p_a>=<k,i p_a>       for every k in D_E,

which is exactly the adjoint definition:

    p_a in Dom(T0*),       T0* p_a=i p_a.                   (3)

This bypasses numerical or finite-section evaluation of the projector
`P_(G_a)` for the existence statement. The vector is specified exactly by
an orthogonal projection; it is not explicitly evaluated in coordinates.

## Deficiency indices and extensions

The cosine involution `J` preserves `E0` and `D_E` and anticommutes with
`T0`. Therefore it maps `ker(T0* - i)` bijectively onto
`ker(T0* + i)`. Equation (3) and `p_a != 0` show both deficiency indices
are nonzero; the bijection shows they are equal (including if either is
infinite). Since HP-95.173 establishes that `T0` is closed and densely
defined, von Neumann's extension theorem supplies self-adjoint extensions
of `T0`, parameterized by unitaries between its two deficiency spaces. In
particular `J:N_+ -> N_-` is a unitary, where
`N_+=ker(T0* - i)` and `N_-=ker(T0* + i)`. It defines the explicit
self-adjoint extension

    Dom(T_J)=Dom(T0) direct-sum {u+Ju : u in N_+},
    T_J(f+u+Ju)=T0 f+i u-i Ju.                             (4)

The direct-sum representation is unique by von Neumann decomposition. Since
`J` preserves `Dom(T0)` and is an involution, (4)'s domain is `J`-invariant;
using `JT0=-T0J`, its action anticommutes with `J`. This supplies an
explicit symmetry-compatible extension choice determined by the existing
cosine involution, without requiring coordinates for the full defect spaces.

By (1), this known deficiency vector is the sum of the `K0` Riesz
representative `q_a` and its complementary evaluator-channel component
`r_a`. The Green-trace question remains whether either component separately
belongs to `ker(T0* - i)`: since `p_a` belongs, `q_a` survives exactly when
`r_a` does. This is the same unresolved scalar/range alternative in
HP-95.210/.211, not a resolution of it.

## Audit and limitations

- The sign in (2) uses `A0=-i(t d/dt+1/2)`; the derivative term contributes
  one half after integration by parts and the dilation half-term contributes
  the other half. The resulting coefficient is `-i`, which matches the
  linear-first adjoint identity for eigenvalue `+i`.
- Endpoint control is valid for `k in Dom(A0) intersect K_a`; the formula is
  not asserted for arbitrary `L2` vectors or for a source without the
  support gap.
- Nonzero follows from the already established `q_a != 0`; no explicit
  value, norm, or finite evaluator approximation for `p_a` is claimed.
- This uses generic-scale hypotheses and standard von Neumann extension
  theory. It does not show the Green trace is zero or nonzero, identify any
  extension's spectrum with zeta zeros, or imply RH. Formula (4) is an
  abstract extension on `E0`, not a Hilbert–Pólya spectral correspondence.
  Manual proof; no Lean check or independent human review.

## Next question

Determine whether the two summands in (1) separately survive in the larger
adjoint, equivalently whether

    q_a in Dom(T0*), T0* q_a=i q_a

or, by (1), the same condition holds for `r_a`. Use the exact HP-95.174
annihilator and coupled-domain conditions; finite projections and approximate
vectors do not decide this membership question.
