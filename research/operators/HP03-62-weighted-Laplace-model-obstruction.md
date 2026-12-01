# HP-03.62.125 — The theta-weighted Laplace model misses translate invariance

Date: 2026-12-01. Status: scoped analytic obstruction to one natural
weighted-entire synthesis model; not a counterexample to synthesis in
`T_theta`, and not a general operator no-go.

## Question

Can the direct Laplace transform's polynomial defect be repaired by pairing
the strong dual of `E=T_theta` with the weighted exponentials
`g_lambda(x)=w(x)e^(lambda x)`, where `w(x)=Theta_00(i exp(2x))`, and then
applying a differentiation-invariant-subspace synthesis theorem to the
closure `S` of real translates of `w`?

## The candidate entire model

For `mu in E'_beta`, set `F_mu(lambda)=mu(g_lambda)`. On compact parameter
sets, `g_lambda` is an `E`-valued holomorphic function: choose any step
coefficient `b<pi` after accounting for the compact set's exponential
factor, and use the double-exponential theta tail for every derivative.
Consequently `F_mu` is entire, and compact-open seminorms of `F_mu` are
bounded by strong-dual seminorms of `mu`.

This transform is injective. Indeed, for `phi in C_c^infinity`, `h=phi/w` is
again compactly supported and smooth. Fourier inversion writes

    phi(x)=(2 pi)^(-1) integral_R h_hat(tau) g_(i tau)(x) d tau.

The integral converges in a common `T_b` step for every `b<pi`: its
`T_b` seminorms grow at most polynomially in `|tau|`, while `h_hat` is
Schwartz. Since `C_c^infinity` is dense in `E` (HP-03.62.39), annihilating
all `g_(i tau)` forces `mu=0`.

The image contains every polynomial. Derivatives of point evaluation give

    F_((-1)^n delta_0^(n))(lambda)
      = (d/dx)^n[w(x)e^(lambda x)]_(x=0),

a degree-`n` polynomial with leading coefficient `w(0)`. These polynomials
are triangular in degree and span the polynomial algebra. The Montel and
reflexivity results for `E` in HP-03.62.39 also make the strong-dual
identification plausible. This addresses the two specific failures of the
direct image in HP-03.62.124, but does not verify the uniform division axiom
of Shishkin's theorem.

## Induced operator and failure of invariance

Define `q=w'/w` and `B=d/dx-q(x)`. Then

    B g_lambda = lambda g_lambda.

The theta tail gives `q` and its derivatives growth `O(exp(2|x|))`; hence
`B` maps each `T_a` continuously into a weaker step `T_b`, `b<a`, and acts
continuously on the inductive-limit test space. Under the dual pairing,
multiplication by `lambda` on `F_mu` is the transpose action `B' mu`.
Therefore a differentiation-invariant subspace in the entire model
corresponds to a `B`-invariant subspace in `E`.

The real-translate closure `S=closure span{w(.-t):t in R}` is not
`B`-invariant. Fix the locally certified real Xi zero `a in (14,15)` from
HP-03.49, and define the continuous functional

    ell_a(phi)=integral_R phi(x)e^(-iax) dx.

Because `widehat w(a)=c Xi(a)=0` for the fixed nonzero transform constant
`c`, translation covariance gives `ell_a(w(.-t))=0`; thus `ell_a` annihilates
`S`. On the other hand, for `w_t(x)=w(x-t)`, integration by parts yields

    ell_a(B w_t) = -e^(-iat) J_a(t),
    J_a(t)=integral_R q(t+y)w(y)e^(-iay)dy.

The differentiated theta asymptotic is
`q(x)=9/2-2 pi exp(2x)+o(1)` as `x -> +infinity`. For `t>=0`,
`exp(-2t)|q(t+y)| <= C(exp(2y)+exp(-2y))`; multiplication by `w(y)` is
integrable by its two-sided double-exponential decay. Dominated convergence
therefore gives

    exp(-2t) J_a(t) -> -2 pi integral_R exp(2y)w(y)e^(-iay)dy
                     = -2 pi widehat w(a+2i).

Nonvanishing here does not require RH: in the convention
`Xi(z)=xi(1/2+iz)`, the point `z=a+2i` corresponds to `s=-3/2+ia`.
The functional equation sends it to `1-s=5/2-ia`, where the Euler product
and the gamma factors are nonzero. Thus `widehat w(a+2i) != 0`, and
`ell_a(Bw_t) != 0` for all sufficiently large `t`, although `ell_a`
vanishes on `S`. Hence `Bw_t` is not in `S` and `B(S)` is not a subset of
`S`.

## Disposition and limits

This candidate repairs polynomial inclusion and gives an injective,
compact-open-controlling entire transform, but the exact translate closure
is not invariant under the induced multiplication operator. It therefore
cannot directly feed `S` into a differentiation-invariant-subspace theorem
through this weighted Laplace model. The conclusion uses the recorded local
real-zero certificate, the classical functional equation and Euler-product
zero-free region, and the theta asymptotic; it does not prove the translate closure is not
synthesized by other methods. Uniform division stability, a different
weight/operator correspondence, and the exact zero-jet synthesis identity
remain open. No Hilbert space, positive form, or self-adjoint operator is
constructed.

The transform and translation conventions are those of
HP-03.62.39/.124 and HP-03.49. The asymptotic for `q` follows by
differentiating the leading theta expansion cited in HP-03.62.23; an
independent source-level audit of the differentiated remainder is still
needed. This is a manual derivation, not a Lean proof or independent human
review, and no novelty claim is made.
