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
`(S u)_gamma=hat u(gamma)`. Suzuki's global sampling isometry identifies
`||S u||_H^2=Q_W(u)` on the completion. For mean-zero `u`, let
`F(x)=-i int_{-infty}^x u(y)dy`; integration by parts gives
`C S u=S F` whenever `F` is in the completion.

For a continuous compactly supported piecewise-linear spline `u_N`, its
endpoint values vanish and its first derivative has bounded variation, so
two integrations by parts give `hat u_N(t)=O(|t|^-2)`. Its compactly
supported piecewise-quadratic primitive `q_N=int_{-infty}^x u_N` has
`q_N=q_N'=0` at the support endpoints and `q_N''=u_N'` integrable, giving
the same decay. Thus both lie in Suzuki's local form domain characterized
by `integral (1+log^+|t|)|hat f(t)|^2 dt < infinity`
([arXiv:2610.32704v1, §2.2, Proposition 2.1 proof](https://arxiv.org/abs/2610.32704),
which cites the form-domain description in earlier source [10], §3).
Their Weil-form norms exist by closure, and the pointwise identity
`hat F_N(gamma)=hat u_N(gamma)/gamma` gives the sampling relation. The
prime-side extension can also be justified for these functions. For
`f in H^1` with compact support, its autocorrelation
`Phi_f(x)=int f(t) overline(f(t-x))dt` satisfies
`Phi_f''(x)=-int f'(t)overline(f'(t-x))dt` (weak derivatives), hence
`Phi_f` is `C^2` and `||Phi_f''||_infinity<=||f'||_2^2`. The explicit
formula uses the evenized correlation
`Psi_f(x)=Phi_f(x)+Phi_f(-x)=2 Re(Phi_f(x))`, which is even, so
`Psi_f'(0)=0` and
`|Psi_f(x)-Psi_f(0)|<=||f'||_2^2 x^2`. The only singularity in the
archimedean kernel is a `1/x` factor after the usual `Psi_f(0)` subtraction;
the combined integrand is therefore locally integrable.
Approximate `u_N` and `q_N` by compactly supported smooth mollifications in
`H^1`. Their autocorrelations converge in `C^2` uniformly by the displayed
translation/Cauchy--Schwarz formulas, which gives dominated convergence at
zero and uniform convergence in the regular archimedean and pole terms. The
prime sum contains finitely many terms for supports in a fixed slightly
larger interval; autocorrelation convergence gives convergence at each prime
argument, and any term entering at the support endpoint tends to zero.
Therefore the prime-side explicit formula extends to `u_N` and `q_N` by
continuity. For complex spline coefficients, split `u_N` and `q_N` into
real and imaginary parts and add their two real quadratic-form values. This
supplies the previously missing regularity step for the primitive norm.

Let `V_N=S(U_N)` be one of the finite sampled spline spaces, `P_N` its
orthogonal projection, and `C_N=P_N C P_N`. Take any nonzero spline `u_N`
and set `v_N=S u_N/sqrt(Q_W(u_N))`, so `||v_N||=1`. Use the finite
arithmetic Rayleigh quotient `lambda_N=<C_N v_N,v_N>`, which is real. An
exact finite-compression eigenvector is a useful special case. Since
`P_N C v_N=C_N v_N`, the full residual is

    (C-lambda_N)v_N = (I-P_N)C v_N.

Writing `F_N=-i int_{-infty}^x u_N`, and
`q_N=int_{-infty}^x u_N` so `F_N=-i q_N`, its normalized norm is

    rho_N^2 = ||(C-lambda_N)v_N||^2
             = Q_W(q_N)/Q_W(u_N) - lambda_N^2.

The second equality uses only the primitive norm and the finite Rayleigh
quotient: expand the square, use
`Re<Cv_N,v_N>=lambda_N||v_N||^2`, and use
`||C v_N||^2=Q_W(F_N)=Q_W(q_N)`. It avoids evaluating any cross term
between `F_N` and `u_N`, and it does not require an interval eigenvector; a
rational trial vector in the spline basis suffices. When `v_N` is an exact
eigenvector of `C_N`, the residual is exactly its omitted-space component.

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
If additionally `delta<|lambda_N|`, then `I` avoids zero and the positive
inside-mass bound certifies that `I` contains at least one reciprocal zero,
provided `rho_N` itself is rigorously enclosed. Without this extra condition,
the nearest spectral point could be the compact-operator eigenvalue zero.

For any interval `I` not meeting zero, the spectral mass is explicitly

    ||E_C(I) S u_N||^2
      = sum_{gamma:1/gamma in I} m_gamma |hat u_N(gamma)|^2.

The residual therefore yields the cluster bound

    Q_W(u_N) (1-rho_N^2/delta^2)
      <= sum_{1/gamma in I} m_gamma |hat u_N(gamma)|^2
      <= Q_W(u_N).

If an independent zero-counting certificate proves that `I` is positive and
contains exactly one distinct reciprocal zero `1/gamma`, and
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
multiplicity. No novel operator is claimed. The finite Gram entries in
WB-0009 establish `Q_W` for its existing test family. The new evaluator
implements the primitive norm for the spline basis `b_j=t_j-t_0`, where
`q_j=int b_j`, by forming
`(G_q)_{ij}=Q_W(q_i,q_j)`. Each `q_j` is piecewise quadratic, so its
correlation is piecewise polynomial of degree at most five and support
`[-2N,2N]`; only prime powers with `log(q)<=2N` enter. The primitive norm
for a coefficient vector `x` is `x^*G_q x`, while the current finite matrix
gives `Q_W(u_N)=x^*Gx` and `lambda_N=<C_N v_N,v_N>` in the B3-147 basis
convention. Hence

    rho_N^2 = (x^*G_q x)/(x^*G x) - lambda_N^2.

Any nonzero rational vector `x` may be used, so interval eigenvectors are
unnecessary. The new `residual_localization_arb.py` implements the degree-five
autocorrelation and explicit-formula calculation for N=1 and N=2, together
with an autocorrelation-versus-B3-147-Gram overlap check for `Q_W(u)`. The
midpoint eigensolver chooses a trial vector only; its decimal coefficients
are fixed and all reported forms and quotients are recomputed with Arb.

## Verification and next experiment

- Derived by the spectral theorem under RH and the stated sampling identity.
- Checked form-domain membership for the spline and its primitive by the
  cited logarithmic Fourier-weight criterion; extended the prime-side
  quadratic form to their autocorrelations by an H1-mollification argument.
- Reduced the residual to a variance using a finite Rayleigh quotient; this
  works for any nonzero finite trial vector and avoids interval eigenvectors.
- Independent algebra check: `P_N(C-lambda_N)v_N=0`, so the residual is
  exactly the omitted component `(I-P_N)Cv_N`; no eigenvalue perturbation
  premise is used.
- Falsified any claim that residual localization alone proves simplicity by
  the explicit two-point model above.
- Nix/GitHub Actions run `46282550411` succeeded at 100 decimal digits for
  N=1 and N=2. At N=2 (dimension 14, 24 prime powers through 53),
  `Q_W(u)=[0.1782699560708181478623488545367923904260 +/- 5.26e-42]`;
  direct spline autocorrelation produced an overlapping enclosure. The
  Rayleigh quotient is
  `[0.07034024303667841461847101799673930547283 +/- 1.73e-42]`, the
  primitive norm is `[0.0008875934046670943287430483470184072088548 +/-
  2.30e-44]`, and `rho^2=[3.117893219406600052798933733487976986917e-5
  +/- 1.06e-45]`, hence `rho<0.005584` and `lambda>0.07034`.
- Therefore `delta=0.01` satisfies `rho<delta<lambda`. Conditional on RH
  and the spectral correspondence, `[lambda-delta,lambda+delta]` avoids zero
  and contains a nonzero spectral point; at least
  `1-(0.005584/0.01)^2 > 0.6881` of normalized spectral mass lies in it.
  The interval may contain several distinct zeros; no one-zero count or
  individual multiplicity follows.
- Raw output, environment, summary and source hash are preserved in
  `research/workbench/WB-0009/v1/reproductions/run-46282550411/`. The source
  SHA-256 is `7f902a3e715afb04b514be458b7c1b00192906c9078b6b0c14f6305139d82e00`.
  This confirms execution and Arb enclosures, but is not an independent
  implementation audit of the primitive autocorrelation / explicit-formula
  calculation.

## A posteriori zero-count overlay

The radius-`0.01` reciprocal interval lies strictly inside
`[5/83,5/62]`, equivalently its positive ordinate interval lies inside
`(62/5,83/5)=(12.4,16.6)`. A separate pinned Arb call
`arb(t).zeta_nzeros()` returned the unique integer counts `N(12.4)=0` and
`N(16.6)=1`; hence the larger band contains exactly one nontrivial zero,
counted with multiplicity. Run `46283383387` records the reciprocal-inclusion
comparisons and both endpoint counts. The API is from pinned
`python-flint==0.9.0`; the [Arb API documentation](https://python-flint.readthedocs.io/en/stable/arb.html)
defines `zeta_nzeros`, and the [FLINT zero-counting algorithm documentation](https://flintlib.org/doc/algorithms/special-functions/zeta-zeros.html)
describes its Turing-method implementation. These library routines are
imported evidence here, not an independently audited implementation of
Turing's theorem.

Combining the count with the residual lemma: under RH and the existing global
spectral correspondence, the inner radius-`0.01` interval contains a nonzero
spectral point, and the outer ordinate band has exactly one zero counted with
multiplicity. Thus the localized cluster consists of one simple zero, and
the trial vector puts more than `0.6881` normalized spectral mass on that
eigenspace. The zero count is strictly a posteriori isolation data; neither
the count nor any zero ordinate selected the trial vector. This application
to one low-lying zero is not a new zero-free operator or an RH result.

The second run's complete artifact is preserved under
`research/workbench/WB-0009/v1/reproductions/run-46283383387/`. The
zero-counter source SHA-256 is
`5ff79a172437b62cd311e46658d013f3eae6070d5737ea3a2bbba0e68268de32`.

## Primitive-correlation implementation cross-check

The initial implementation selected the spline cell containing the midpoint
of an interval argument. The revised `cell` routine now certifies that the
entire Arb ball has the same floor after division by the mesh width; it aborts
if a prime-log ball crosses a cell boundary. Each degree-five interpolation
is additionally checked at a seventh point against a fresh direct
correlation evaluation. For every queried shift, the primitive correlation
is also independently reassembled by intersecting every unshifted and
shifted spline-cell pair, then integrating the overlap polynomial. This
pairwise decomposition agrees with the adjacent-cell decomposition used by
the main evaluator. The degree-at-most-five fact is proved analytically from
integrating products of piecewise quadratics; the extra-point check is a
runtime consistency guard, not its proof.

Actions run `46284349692` passed N=1/N=2, including all cell guards,
out-of-sample interpolation checks, pairwise correlation comparisons, the
N=2 residual interval, and the zero-count overlay. The residual and count
outputs agree with the previous runs. The updated script SHA-256 is
`2c72493114ebc300184f668727463d96cbeca429279fe643179c0d5bb1df945c`; the
complete artifact is preserved under
`research/workbench/WB-0009/v1/reproductions/run-46284349692/`. This provides
an independent check of the cell-overlap assembly, while sharing polynomial
integration primitives with the main path; it does not independently audit
the full Weil explicit-formula kernel or Turing-count routine.

Next bounded investigation: independently audit the primitive
explicit-formula kernel's sign and normalization against Suzuki's primary
equations and B3-147, then perform one genuinely independent evaluation of
the N=2 primitive norm. This low-window count imports FLINT's Turing-count
implementation and provides no uniform zero-free isolation procedure for
later windows.
