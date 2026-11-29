# B3-164 — Arithmetic residuals localize spectral mass

Date: 2026-11-29. Status: conditional analytic lemma; no interval computation
or multiplicity certificate.

## Question

Can the finite arithmetic compression produce a useful a posteriori
spectral-localization bound without first bounding the full operator tail in
operator norm? If so, does that bound recover an individual zero's analytic
multiplicity, or only a cluster quantity?

## Setup

Assume RH and use the distinct signed ordinates `Gamma` with
`H=ell^2(Gamma,m)`, `(C x)_gamma=x_gamma/gamma`, and the sampling map
`(S u)_gamma=hat u(gamma)`. On the admissible mean-zero test-function class,
assume Suzuki's arithmetic identity `C S u = S F`, where
`F(x)=-i int_{-infty}^x u(y)dy`, together with
`||S u||_H^2=Q_W(u)`. The primitive is compactly supported because `u` has
mean zero. This use of `Q_W` is conditional on the source's explicit-formula
identity extending to the piecewise-polynomial functions below; that precise
regularity check has not been completed here.

Let `V_N=S(U_N)` be one of the finite sampled spline spaces, `P_N` its
orthogonal projection, and `C_N=P_N C P_N`. Take a nonzero exact eigenpair
`C_N v_N=lambda_N v_N`, with `v_N=S u_N` and `||v_N||=1`. Since
`P_N C v_N=lambda_N v_N`, the full residual is

    (C-lambda_N)v_N = (I-P_N)C v_N.

Writing `F_N=-i int_{-infty}^x u_N`, its norm is given arithmetically by

    rho_N^2 = ||(C-lambda_N)v_N||^2
             = Q_W(F_N-lambda_N u_N)/Q_W(u_N).

This is a different quantity from `||C-C_N||`: it is a residual for one
computed vector, not a bound on the whole compression error.

## Spectral localization lemma

Let `E_C` be the projection-valued spectral measure of the self-adjoint
operator `C`. For every `delta>rho_N`, put
`I=[lambda_N-delta,lambda_N+delta]`. The spectral theorem gives

    integral (x-lambda_N)^2 d<E_C(x)v_N,v_N> = rho_N^2.

Consequently,

    ||E_C(R\I)v_N||^2 <= rho_N^2/delta^2,
    dist(lambda_N,sigma(C)) <= rho_N.

The first inequality follows by bounding `(x-lambda_N)^2` below by
`delta^2` on the complement; the second follows because a probability
measure supported on the compact spectrum cannot have second moment about
`lambda_N` smaller than the squared distance to that spectrum. Thus the
arithmetic residual can certify an interval containing at least one
reciprocal zero, provided `rho_N` itself is rigorously enclosed.

For any interval `I` not meeting zero, the spectral mass is explicitly

    ||E_C(I) S u_N||^2
      = sum_{gamma:1/gamma in I} m_gamma |hat u_N(gamma)|^2.

The residual therefore yields the cluster bound

    Q_W(u_N) (1-rho_N^2/delta^2)
      <= sum_{1/gamma in I} m_gamma |hat u_N(gamma)|^2
      <= Q_W(u_N).

If an independent zero-counting certificate proves that `I` contains exactly
one distinct positive reciprocal zero `1/gamma`, and
`0<c_0<=|hat u_N(x)|<=M_0` throughout the corresponding ordinate interval,
then

    Q_W(u_N)(1-rho_N^2/delta^2)/M_0^2
      <= m_gamma <= Q_W(u_N)/c_0^2.

If this interval contains a unique integer, the integer is a certified
multiplicity. The zero-counting/isolation premise is essential and has not
been obtained from the finite compression alone.

## Falsification and scope

The bound is a standard spectral-theorem residual estimate, not a new
abstract perturbation theorem. A two-point model with
`C=diag(lambda-epsilon,lambda+epsilon)` and
`v=(1,1)/sqrt(2)` has compression eigenvalue `lambda` and residual
`epsilon`; both spectral points can lie in the localization window. Thus a
small residual alone does not establish a single-atom window or individual
multiplicity. Also, normalizing `S u_N` makes its residual ratio insensitive
to a common scaling of the sampling norm; weight information comes from the
unnormalized arithmetic quantity `Q_W(u_N)` and the isolated-atom identity,
not from `rho_N` alone.

Compared with PWPB-03.163, this may avoid the need for a global operator-norm
compression-tail bound for *localization*. It does not avoid the need to
isolate a single zero before interpreting a cluster mass as one analytic
multiplicity. No finite input, interval enclosure, or novel operator is
claimed. The finite Gram entries in WB-0009 establish `Q_W` for its existing
test family, but do not yet implement the primitive-residual value.

## Verification and next experiment

- Derived by the spectral theorem under RH and the stated sampling identity.
- Independent algebra check: `P_N(C-lambda_N)v_N=0`, so the residual is
  exactly the omitted component `(I-P_N)Cv_N`; no eigenvalue perturbation
  premise is used.
- Falsified any claim that residual localization alone proves simplicity by
  the explicit two-point model above.
- Not verified: explicit-formula admissibility for the primitive residual,
  a rigorous interval implementation of its quadratic arithmetic value, a
  zero-free single-atom isolation certificate, or any actual multiplicity.

Next bounded test: derive the exact cross-Gram/Weil-form formula for
`Q_W(F_N-lambda u_N)` in the existing Arb workbench, including the removable
archimedean singularity and interval eigenvector error. If this is tractable,
run only the smallest case on the existing Nix/GitHub Actions workflow. Then
pair it with a separate argument-principle zero count, clearly labeling that
count as an isolation verifier and not construction input. If the required
regularity or arithmetic formula fails, preserve the failure and retain the
abstract cluster-localization lemma as a conditional result.
