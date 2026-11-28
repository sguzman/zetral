# B3-85 — Principal-minor dominance of the zero-sampling parity blocks

Date: 2026-11-28. Campaign XCVII, PWPB-03.97. Conditional on RH; exact
analytic consequence of B3-84. This is not an RH proof or a lowest-eigenvalue
comparison.

## Cauchy–Binet comparison

Fix `N` antiperiodic frequencies `0<omega_1<...<omega_N<gamma_1`, where
`gamma_1` is the first positive zero ordinate. Let `x_gamma,j =
1/(gamma^2-omega_j^2)`, `w_gamma=1+cos(gamma L)`, and `c=8/L`. B3-84 gives

    O = c sum_{gamma>0} w_gamma gamma^2 x_gamma x_gamma^T,
    E = c sum_{gamma>0} w_gamma q_gamma q_gamma^T,
    q_gamma = x_gamma D_omega,

where `O` and `E` are the odd and even blocks and `D_omega=diag(omega_j)`.
For any index set `J` of size `k`, finite-row Cauchy–Binet gives

    det O[J,J] = c^k sum_{I:|I|=k} (prod_{gamma in I} w_gamma gamma^2)
                               det(X[I,J])^2,
    det E[J,J] = c^k (prod_{j in J} omega_j^2)
                 sum_{I:|I|=k} (prod_{gamma in I} w_gamma)
                               det(X[I,J])^2.

Each nonzero summand in the first expression is strictly larger than its
counterpart in the second: every selected `gamma>gamma_1>max_j omega_j`.
The Cauchy minors are nonzero for distinct rows and columns, since
`det(1/(x_a-y_b))` is, up to sign, the product of the two Vandermonde
products divided by `prod_{a,b}(x_a-y_b)`. There are infinitely many
distinct ordinates with `w_gamma>0`: otherwise all but finitely many simple
positive zero ordinates would lie on the fixed lattice
`gamma L=(2m+1)pi`, giving only `O(T)` such ordinates up to height `T`.
This contradicts Conrey's unconditional positive proportion of simple
critical-line zeros, which with Riemann–von Mangoldt gives
`Omega(T log T)` distinct positive ordinates. Passing from finite row sums
to the convergent Gram entries preserves the strict inequalities. Therefore

    det O[J,J] > det E[J,J] > 0

for every nonempty `J`. In particular, every elementary symmetric
polynomial of the eigenvalues of `O` strictly exceeds the corresponding
one for `E`, since each is the sum of its principal minors of that order.
This strengthens the trace comparison in B3-84 and proves positive
definiteness of both finite blocks in this regime.

## Falsification of the hoped-for eigenvalue inference

Dominance of all corresponding principal minors does not, by itself, imply
dominance of the smallest eigenvalue. The exact positive-definite matrices

    A = [[1001/2, 999/2], [999/2, 1001/2]],   B = [[2,0],[0,3]]

have corresponding one-by-one principal minors larger for `A`, and
`det(A)=1000>6=det(B)`, but their least eigenvalues are `1<2`. This is only
a matrix-theoretic counterexample to that inference, not a counterexample
among the zeta-derived blocks. A ground-eigenvalue proof needs structure
beyond principal-minor or characteristic-coefficient dominance.

## Verification and disposition

The Cauchy–Binet factors were checked directly from `O=X^T diag(c w gamma^2)X`
and `E=D_omega X^T diag(c w) X D_omega`. Strictness uses the positive
Vandermonde-square term for any `k` active rows; the existence of infinitely
many active rows follows by the lattice-counting contradiction above. The
matrix counterexample has eigenvalues `(1,1000)` and `(2,3)` by direct
diagonalization. No numerical zero data, computation, or Lean proof was
used. The result is conditional on the zero Gram identities under RH and
imports Riemann–von Mangoldt and Conrey's positive-proportion theorem for
simple critical-line zeros. No novelty claim is made.

Primary source: [Conrey, *More than two fifths of the zeros of the Riemann
zeta function are on the critical line*, J. reine angew. Math. 399
(1989)](https://www.maths.dur.ac.uk/users/herbert.gangl/morethan2_5.PDF).

Next: determine whether the special Cauchy structure gives a variational
comparison for the least eigenvalues; do not infer it from total positivity
or the principal-minor inequalities alone.
