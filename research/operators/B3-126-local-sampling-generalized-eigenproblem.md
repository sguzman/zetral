# B3-126 — Local sampling coordinates for the nonlinear form-sum operator

Date: 2026-11-28. Status: exact compact generalized eigenproblem under local
positivity; no zeta-zero correspondence for this new operator.

## Coordinate construction

Fix `a>0` with `Q_W^a>0`, and let `H_a` denote the completion of the local
test functions in the Weil-form norm `q(f,f)^(1/2)`. Fix a self-adjoint
extension `D_(a,theta)` from Suzuki's local theory, with real discrete
spectrum `Gamma_(a,theta)`. The primary source's Proposition 2.2 gives the
unitary evaluation map

    T_theta : H_a -> ell2(Gamma_(a,theta)),
    (T_theta f)_gamma = hat(f)(gamma)/sqrt(J_a(gamma,gamma)),

and `q(f,g)=<T_theta f,T_theta g>_ell2`. This is a unitary map for the
Weil-form inner product, not for the ambient `L2(-a,a)` inner product.

Let `I:H_a -> L2(-a,a)` be the inclusion and define

    j = I T_theta^(-1),       G = j^* j.

The form domain is `H^log(-a,a)` under the source hypotheses, densely and
compactly embedded in `L2`; hence `j` is compact and injective, and `G` is
compact, positive, and injective on the sequence space. Its entries in
the standard coordinate basis are the ambient `L2` overlaps of the
Weil-normalized local evaluation vectors.

Multiplication by `U_p(x)=exp(i x^2 log p)` is a bounded invertible map on
`H_a`. Transport it to sequence coordinates:

    V_p = T_theta M_(U_p) T_theta^(-1),
    S_p = I + V_p^* V_p.

Then `S_p` is bounded, self-adjoint, and satisfies `S_p >= I`. The form
`q_p(f,g)=q(f,g)+q(U_p f,U_p g)` becomes
`<S_p x,y>` when `x=T_theta f` and `y=T_theta g`; ambient `L2` becomes
`<Gx,y>`. Thus `C_p`, the `L2` operator associated with `q_p`, has the
weak eigenvalue equation

    S_p x = lambda G x.

Equivalently, putting `z=S_p^(1/2)x`, its eigenvalues are reciprocals of
the positive eigenvalues of the compact injective operator

    K_p = S_p^(-1/2) G S_p^(-1/2).

This is an exact spectral characterization of the candidate form sum,
including multiplicity. It explains why the local differentiation spectrum
`Gamma_(a,theta)` alone does not diagonalize `C_p`: the ambient `L2` Gram
operator `G` and the transported multiplier `V_p` both enter.

## Exact finite-dimensional check

Take `A=diag(1,4)` on `L2(C^2)` and use the swap unitary `U`. In the
Weil-form coordinates `x=A^(1/2)f`, the inclusion Gram matrix is
`G=diag(1,1/4)` and the transported multiplier is
`V=[[0,1/2],[2,0]]`. Then `S=I+V^*V=diag(5,5/4)` and
`S^(-1/2) G S^(-1/2)=(1/5)I`. Its reciprocal eigenvalues are `5,5`, exactly
the spectrum of `A+U^*AU=5I`. This independently checks the direction of
the congruence and reciprocal convention.

## Scope and next mathematical barrier

For the local Weil candidate, the representation is conditional on local
positivity and multiplier invariance of `H_a`, both stated explicitly.
It is not a new operator construction: it is a coordinate form of the
operator already specified in B3-125. No explicit usable formula or
asymptotic estimate for the infinite matrices `G` and `V_p` has been
derived, and no eigenvalue of `C_p` has been identified with a zeta zero.
The next question is whether these two matrices admit an arithmetic formula
or limit that could yield a zero correspondence; absent such a route, this
candidate should be retired in favor of a different operator design.

Source: Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
§2.1 and Proposition 2.2 for the local spectral sampling isometry and
form-domain description. The congruence transformation and eigenproblem
are derived here. Related notes: B3-124 and B3-125. No numerical, Lean, or
external human verification; no novelty claim.
