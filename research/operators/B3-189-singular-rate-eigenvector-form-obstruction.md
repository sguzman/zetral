# B3-189 — Singular-value decay does not regularize eigenvectors

Date: 2026-11-29. Status: exact abstract countermodel; it is not an ACG
operator or eigenvector.

## Question

Could the semilocal estimate `s_n(K) ~ n^(-1/2)` by itself imply that
eigenvectors of `K* K` lie in the weighted quadratic-form domain needed to
apply B3-186?

## Countermodel

On `H = ell^2(N)`, let the closed nonnegative form be

    q[x] = sum_(n>=1) n^2 |x_n|^2,
    D(q) = {x : q[x] < infinity}.

The vector `v = c(1, 1/2, 1/3, ...)`, with `c=sqrt(6)/pi`, has norm one but
`q[v] = c^2 sum_(n>=1) 1 = infinity`; hence `v` is outside the form domain.
Extend `v` to an orthonormal basis `(v_j)`, and define the positive compact
operator `K` by `K v_j = j^(-1/2) v_j`. Then its singular values are exactly
`s_j(K)=j^(-1/2)` (so the rate is attained), and

    K* K v_j = j^(-1) v_j.

In particular, `v` is an eigenvector of `K* K` with positive eigenvalue `1`
but is not in `D(q)`. Thus even an exact sharp singular-value law for `K`
does not imply that its singular vectors belong to a specified unrelated
closed form domain.

## Consequence and limitation

This rules out deriving the B3-186 form-core hypothesis from singular-value
decay alone. An application to ACG needs an operator-specific regularity
estimate, for example a proved mapping property for the actual
`(1-P_(1/t)) U P_t` and its adjoint into the Mellin weighted-form domain, or
a direct form-core argument. The countermodel does not rule out such a
property for ACG's special Hankel-type operator. It provides no ACG
counterexample, no finite selected-frame estimate, and no RH or
Hilbert--Pólya result.

## Verification

The norm and form-domain calculations are exact; the ONB extension exists by
the standard orthonormal-basis extension theorem in a separable Hilbert
space. The diagonal definition makes compactness and the singular/eigenvalue
claims immediate. No computation, external theorem about ACG, or novelty
claim is used.
