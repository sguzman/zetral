# HP-03.57 — Rank-one extension candidate from the critical-line modulus measure

Date: 2026-11-30. Status: exact conditional operator construction; full
zero-to-spectrum correspondence unresolved.

## Question

Can the Stieltjes measure in HP-03.56 be placed into rank-one extension theory
so that the resulting self-adjoint operator has point spectrum only at
critical-line zeta zeros, without inserting a zero list into its definition?

## Measure and reference operator

Let `F(x)=|zeta(1/2+i x)|^2`, and on `[0,infinity)` define

    dmu(u)=rho(u)du,       rho(u)=F(sqrt(u))/(2sqrt(u)),
    dnu(u)=dmu(u)/(1+u^2),
    N=nu([0,infinity)),    C=int_0^infinity u/(1+u^2) dmu(u).

Convexity gives `rho(u)<<u^(-1/4+epsilon)` at infinity and
`rho(u)=O(u^(-1/2))` near zero, so both `N` and `C` are finite and positive.
In `H=L2(nu)`, let `A` be multiplication by `u`, a self-adjoint operator
with purely absolutely continuous spectrum `[0,infinity)` and multiplicity
one. Its measure has full support because `F` is real analytic and not
identically zero; its isolated zeros do not change that support.

Consider the generalized vector `phi(u)=sqrt(1+u^2)`. On the usual
`A`-scale, its squared `H_-1` norm is

    int |phi(u)|^2/(1+u) dnu(u) = int dmu(u)/(1+u) < infinity,

while its `H` norm squared is `int dmu(u)=infinity`. The latter divergence
follows from the classical second moment
`int_0^T |zeta(1/2+it)|^2 dt ~ T log T`. Thus `phi in H_-1 \ H`.
The restriction

    B = A restricted to { f in D(A) : <phi,f>=0 }

is a densely defined closed symmetric operator with deficiency indices
`(1,1)`. Here the pairing is the dual pairing `H_-1,H_1`; it is not an
ordinary Hilbert inner product with `phi`.

The deficiency vector at `i` is proportional to
`(A-i)^(-1)phi`. Its squared norm is `N`, since
`|sqrt(1+u^2)/(u-i)|=1`. After normalization, its spectral measure for the
reference extension `A` is `dnu/N`. Therefore the weighted measure used in
the rank-one extension eigenvalue criterion is

    dmu_0(u)=(1+u^2) d<g_i,E_A(u)g_i> = dmu(u)/N.

The normalized deficiency vector has constant nonzero modulus `1/sqrt(N)`
as a function in `L2(nu)`. Since this is a scalar multiplication
representation, the vector is cyclic and its cyclicity subspace is all of
`H`. Thus the cited criterion gives the full extension point spectrum, not
only a reducing subspace's point spectrum.

All normalizations here were checked from the displayed definitions.

## Extension parameter and exact eigenvalue condition

For a positive measure `sigma` with `int (1+u^2)^(-1) d sigma < infinity`,
write its regularized Herglotz transform as

    F_sigma(z)=int [1/(u-z)-u/(1+u^2)] d sigma(u).

For our `mu`, the integral converges, and

    F_mu(z)=M(z)-C,
    F_mu0(z)=(M(z)-C)/N,

where `M(z)=int dmu(u)/(u-z)` is HP-03.56's Herglotz function. The
rank-one extension criterion of Ruiz Caballero–del Río (2025, Proposition
4.1) says that, for a non-reference extension parameter `theta`, its point
spectrum consists exactly of real `lambda` satisfying

    int dmu_0(u)/(u-lambda)^2 < infinity,
    F_mu0(lambda+i0)=cot(theta-theta_0).

Choose the single extension parameter with
`cot(theta-theta_0)=-C/N`; it exists uniquely modulo the parameterization
period and is not the reference extension because `C>0`. Its eigenvalue
condition becomes

    int dmu(u)/(u-lambda)^2 < infinity,
    M(lambda+i0)=0.

For `lambda>0`, the integral condition fails whenever `rho(lambda)>0`,
since the local integrand behaves like a positive constant times
`(u-lambda)^(-2)`. Hence every positive eigenvalue is a zero of
`zeta(1/2+i sqrt(lambda))`. Conversely, at a positive zero `a` of order
`m>=1`, `rho(u)=O((u-a^2)^(2m))`, so the integral condition is finite and
the boundary value exists. That zero contributes the eigenvalue `a^2`
**if and only if**

    M(a^2+i0)=0, equivalently H(a)=0,

where `H` is exactly the unresolved HP-03.48 opposite-root Gram value.
There are no negative eigenvalues for this parameter: for `lambda<0`,
`M(lambda)=int dmu(u)/(u-lambda)>0`, so it cannot vanish. At `lambda=0`,
the integrability condition fails because `zeta(1/2) != 0` and the density
has the `u^(-1/2)` singularity. Therefore the complete point spectrum is

    sigma_p(A_theta) = { a^2 : a>0, zeta(1/2+i a)=0, H(a)=0 }.

The eigenvalues are simple in this deficiency-one model. Repeated zeta zeros
would still give a single simple eigenvalue, so multiplicity correspondence
is not obtained.

## What this does and does not establish

The operator is defined from the critical-line modulus measure, not from a
tabulated list of zero ordinates. It gives a rigorous conditional mechanism:
the unresolved Gram condition selects which critical-line zeros become
embedded eigenvalues, and the extension has no other point spectrum. This
is a real rank-one self-adjoint extension construction, unlike the raw
generalized resolvent pairing in HP-03.56.

The construction still depends on zeta values on the critical line and may
be viewed as an encoding of the problem rather than an independent arithmetic
operator. It proves neither `H(a)=0` at any zeta zero nor RH. Even if that
identity held for every positive critical-line zero, the operator would
represent their squared ordinates as a set, without multiplicities; a full
correspondence to all nontrivial zeros would still require RH and a
multiplicity argument. The condition `H(a)=0` is the exact bottleneck, not a
solved assertion.

## Prior art and verification

The rank-one extension mechanism is standard. The eigenvalue criterion used
above is Ruiz Caballero and del Río, “On spectral stability for rank one
singular perturbations,” *Opuscula Math.* 45 (2025), Proposition 4.1 and the
preceding definitions. The Herglotz representation framework is standard as
well; see Luger–Ou, “On Applications of Herglotz–Nevanlinna Functions in
Material Sciences, I,” Theorem 1 and §2.5. No novelty claim is made for
extension theory.

The measure change, deficiency-vector norm, normalization `mu_0=mu/N`,
parameter shift by `C/N`, and both directions of the eigenvalue set identity
were independently checked algebraically. Literature was consulted for the
extension criterion and its hypotheses. No numerical work or Lean proof was
run; independent human review remains outstanding.
