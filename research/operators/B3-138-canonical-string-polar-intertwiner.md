# B3-138 — Canonical/string operator bridge by polar decomposition

Date: 2026-11-28. Status: conditional operator-domain factorization derived;
source canonical/string eigenvalue theorems imported; no novelty claim.

## Weighted component spaces and first-order factor

Assume RH and use Suzuki's global coefficient `kappa(x)>0`. Theorem 6.2
gives `kappa,kappa^(-1) in L^1(0,R)` for each finite R; Proposition 8.1
gives

    integral_0^infinity kappa(x)^(-1) dx = ell_infinity < infinity,
    integral_0^infinity kappa(x) dx = infinity.

Set

    H_1=L^2((0,infinity),kappa^(-1)dx),
    H_2=L^2((0,infinity),kappa dx),
    A g = kappa g'.

Via the string coordinate `y=int_0^x kappa^(-1)dt`, `H_2=L^2(dM)` and
`||Ag||_(H_1)^2=int_0^ell_infinity |g_y|^2dy`. Let `D(A)` consist of the
functions `g` in `H_2` that are locally absolutely continuous and for which
`Ag in H_1`. Finite energy makes `g` an `H^1(0,ell_infinity)` function in
the string coordinate. Since the total mass is infinite, `g in H_2` forces
its finite-endpoint trace `g(ell_infinity)=0`. The form estimate in B3-136
shows this operator is densely defined and closed.

Integration by parts with the weighted inner products gives

    <Ag,f>_(H_1)-<g,A^*f>_(H_2) = [g conjugate(f)]_0^infinity,
    A^*f = -kappa^(-1) f'.

The right-end term vanishes because `g(ell_infinity)=0`; the free value of
`g(0)` forces `f(0)=0`. Thus `D(A^*)` consists of the locally absolutely
continuous `f in H_1` with `kappa^(-1)f' in H_2` and trace `f(0)=0`.
Both `ker A` and `ker A^*` are zero: their elements would be constants,
and the endpoint condition or infinite mass excludes every nonzero
constant. Therefore `A` has dense range and trivial kernel.

## Canonical operator and its square

On `H_1 direct_sum H_2`, set

    T(f,g)=(Ag,A^*f)
         =(kappa g', -kappa^(-1)f').

As the off-diagonal operator associated with a closed densely defined `A`,
`T` is self-adjoint on
`D(A^*) direct_sum D(A)`. Its differential expression is
`-H^(-1)J d/dx` for Suzuki's `H=diag(kappa^(-1),kappa)`. Its left boundary
line is `f(0)=0`, the one identified for the `Q_xi` Weyl function in
B3-12. The string endpoint condition is encoded by `g(ell_infinity)=0`;
there is no additional boundary parameter at infinity.

Squaring gives

    T^2 = (A A^*) direct_sum (A^* A).

The second component is exactly the global string operator from B3-136:
under the string coordinate its form is `integral |g_y|^2dy` in `L^2(dM)`,
with Neumann condition at `y=0` and Dirichlet trace at `y=ell_infinity`.
The first component `AA^*` is its Dirichlet-at-left / natural-at-right
partner.

The grading `C(f,g)=(f,-g)` anticommutes with `T`, and `C` commutes with
`T^2`. Its `+1` subspace is `H_1`, carrying `AA^*`; its `-1` subspace is
`H_2`, carrying `A^*A`. Since both kernels vanish, the polar decomposition
`A=U(A^*A)^(1/2)` has a unitary `U:H_2 -> H_1`. It gives the exact
intertwining relation

    A A^* = U (A^* A) U^*.

Thus the string operator is unitarily equivalent, with operator domains,
to the `+1` sector of `T^2`; the unitary is the polar factor of the
prime-derived first-order differential block. It is not the identity on
the component functions. On a finite window the same factorization holds
with regular endpoint traces and directly recovers the Neumann–Dirichlet
and Dirichlet–Neumann partner problems.

## Spectral and multiplicity interpretation

Suzuki's global canonical operator has simple eigenvalues `+gamma` and
`-gamma`. Its square has `gamma^2` in both grading sectors; each sector has
one-dimensional eigenspace at each distinct ordinate, and the polar unitary
identifies the two. The string boundary Weyl measure remains
`sum_(gamma>0) 2m_gamma delta_(gamma^2)` by B3-135–136. The weights `2m`
are not geometric dimensions, and the factor two is the even pushforward of
the symmetric `±gamma` measure. The operator-domain equivalence does not
upgrade spectral weights to multiplicities.

## Literature, assumptions, and verification

Suzuki arXiv:2611.33001v1 Theorem 6.2 and Proposition 8.1 provide the
coefficient integrability, finite string length/infinite mass, and canonical
system. B3-12 records its boundary triple. Krein-string spectral theory is
imported for the scalar spectral measure. The weighted adjoint boundary
calculation, closedness via the string coordinate, zero-kernel check and
polar-decomposition intertwiner are derived here. This is a reformulation
of the known source construction, not a new zero correspondence; no
novelty claim, Lean build, or human review.
