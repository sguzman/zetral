# B3-125 — Min-max bounds for the nonlinear local Weil form sum

Date: 2026-11-28. Status: exact abstract spectral bounds for the operator
associated with B3-124; no identification with zeta zeros.

## The L2 form operator

Fix `a>0`. Suppose the local Weil form `Q_W^a`, initially on
`C_c^infinity(-a,a)`, is strictly positive and closable in `H=L2(-a,a)`.
Write `q` for its closure, `V=D(q)`, and `A>=0` for the associated
self-adjoint operator. Assume the multiplier `U_p f=exp(i x^2 log p) f`
and its inverse preserve `V` boundedly. Since `U_p` is unitary on `H`,
the pulled-back form

    q_p(f,g)=q(f,g)+q(U_p f,U_p g),   f,g in V,

is closed and positive on the same domain. Its associated operator `C_p`
is the form sum

    C_p=A+U_p^* A U_p

in the quadratic-form sense; on `D(A) intersect U_p^*D(A)`, the operator
actions add. This specifies the L2 operator mentioned in B3-124; it is
not a restriction of `D direct_sum D` to the graph of `J_p`.

If the embedding `V -> H` is compact, then `A` and `C_p` have compact
resolvent. In this local setting the form domain is `H^log(-a,a)` under
the source's positivity hypotheses. This space embeds compactly into L2:
bounded-frequency Fourier truncations are compact for functions supported
in a bounded interval, while the squared L2 norm of the high-frequency tail
is at most the squared `H^log` norm divided by `log(2+M)` beyond frequency
`M`. The
multiplier assumptions make the sum form norm
equivalent to the original form norm, so its embedding is compact too.

## Eigenvalue comparison

Assume compact resolvent and list eigenvalues with multiplicity in
nondecreasing order as `lambda_n(A)` and `lambda_n(C_p)`, for `n>=1`.
The conjugate operator `U_p^* A U_p` has the same eigenvalues as `A`.
For each integer `m>=0`, let `F_m` be the span of the first `m`
eigenvectors of `A` and the first `m` eigenvectors of `U_p^* A U_p`; its
dimension is at most `2m`. For `f` orthogonal to `F_m`, both summands of
the form are at least `lambda_(m+1)(A) ||f||^2`. The min-max principle
therefore yields

    lambda_n(C_p) >= 2 lambda_ceil(n/2)(A),
    N_Cp(E) <= 2 N_A(E/2),   E >= 0.

For index `2m`, use `F_(m-1)`, of dimension at most `2m-2`; for index
`2m+1`, use `F_m`. This verifies the indexing and accounts for
multiplicities. The inequalities are exact consequences of the two
positive summands, not numerical observations.

## Falsification check and scope

For `A=diag(1,4)` and the unitary that swaps the two coordinates,
`C=A+U^*AU=5I`. For both indices, the bound reads `5>=2 lambda_1(A)=2`;
it holds, while the stronger but invalid guess `lambda_2(C)>=2 lambda_2(A)`
would fail. Thus one cannot assign each summed eigenvalue the same index
of `A` without additional hypotheses.

This identifies a self-adjoint, compact-resolvent operator and constrains
its eigenvalue counting function under the stated local assumptions. It
does not identify any eigenvalue with a zero ordinate, recover analytic
multiplicity, establish a prime-side global limit, or prove RH. The
comparison is a standard min-max argument; no novelty claim is made.

Source inputs: Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
§§2.1 and Proposition 2.2 for the local form space and compactness
properties. The form-sum identity and eigenvalue inequalities are derived
here. Related candidate and graph obstruction: B3-124. No numerical, Lean,
or external human verification.
