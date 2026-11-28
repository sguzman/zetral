# B3-93 — The rank-one kernel limit is stable under subcritical spectral shifts

Date: 2026-11-28. Campaign XCVII, PWPB-03.104. Conditional resolvent
comparison extending the zero-shift projective obstruction; no conclusion
for shifts comparable to or larger than the bottom eigenvalue.

## Setup and claim

Assume RH, so each finite local Weil operator `A_a` is positive with bottom
eigenvalue `lambda_a>0`. Let `lambda(a)<lambda_a` be real and suppose

    |lambda(a)|/lambda_a -> 0.

Write `R_{a,lambda}=(A_a-lambda(a))^{-1}` and `R_{a,0}=A_a^{-1}`. If
`J_{a,lambda}` is the Fourier-evaluation reproducing kernel for the
`T_{a,lambda}=A_a-lambda(a)` form norm, then

    J_{a,lambda}(w,z)/J_{a,0}(0,0)
       -> conjugate(A_infinity(w))*A_infinity(z)

locally uniformly on `C^2`. In particular, these subcritical shifts retain
the same rank-one projective limit as `lambda=0`.

## Resolvent comparison

For fixed `a`, functional calculus gives the form identity

    R_{a,lambda}-R_{a,0}
      =R_{a,0}^{1/2}[(I-lambda R_{a,0})^{-1}-I]R_{a,0}^{1/2}.

The spectrum of `R_{a,0}` lies in `[0,1/lambda_a]`. Put
`epsilon_a=|lambda|/lambda_a<1`. The scalar multiplier therefore obeys

    sup_(0<=t<=1/lambda_a) |lambda*t/(1-lambda*t)|
       <= epsilon_a/(1-epsilon_a)=:eta_a.

Consequently, for all `f,g in L2(-a,a)`,

    |<f,(R_{a,lambda}-R_{a,0})g>|
       <= eta_a sqrt(<f,R_{a,0}f><g,R_{a,0}g>).

The kernel values `J_{a,lambda}(w,z)` are precisely such matrix coefficients
on the exponential evaluation vectors, by the Riesz representation
formula. Thus

    |J_{a,lambda}(w,z)-J_{a,0}(w,z)|
       <= eta_a sqrt(J_{a,0}(w,w)J_{a,0}(z,z)).

Suzuki's RH-conditional Theorem 8.2 in arXiv:2611.33001 gives local-uniform
convergence of `J_{a,0}(w,z)/m_a` to
`conjugate(A_infinity(w))*A_infinity(z)`, where `m_a=J_{a,0}(0,0)`.
Hence `J_{a,0}(z,z)/m_a` is bounded on every compact set. On each compact
`K^2`, the last error divided by `m_a` is `O_K(eta_a)=o(1)`. This proves
the claimed kernel limit with the shift.

## Consequence for the boundary characteristic function

The same local Riesz construction gives

    W_{a,lambda}(theta;z)
      =(z-i)J_{a,lambda}(-i,z)
       +exp(i theta)(z+i)J_{a,lambda}(i,z).

For any sequence of phases, take a phase-convergent subsequence. Dividing by
`m_a` and using the kernel limit yields a subsequential limit proportional
to

    A_infinity(z)*((z-i)+exp(i theta_0)(z+i)).

As in B3-92, this shape cannot be proportional to the proposed
`xi/(xi+xi')` target: at `z=iy`, the target tends to zero, while
`A_infinity(iy)` diverges and the phase factor is constant or linearly
growing. Therefore no subcritical shift `|lambda(a)|=o(lambda_a)` can make
the operator-defined projective family converge to that target. More
generally, if a scalar-normalized family did converge to the target, then
`|lambda(a)|/lambda_a` could not have a subsequence tending to zero; thus
its liminf must be positive.

## Scope and limitations

- The result is conditional on RH, the local-kernel theorem, and the exact
  boundary-form formula from Suzuki. It is a relative-resolvent estimate,
  independently derived here, not an independent audit of those source
  theorems.
- The condition `|lambda|/lambda_a -> 0` is used essentially to make
  `eta_a -> 0`. The argument gives no limit kernel when this ratio stays
  positive, approaches one, or diverges.
- In particular, it does not prove that any critical-scale shift produces
  the target, nor that the required liminf condition is sufficient.
- No numerical calculation, Lean check, or zero data are used. B3-92's
  asymptotic mismatch is reused; no novelty claim is made.

Primary sources: [Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, Theorems 2.2 and 8.2](https://arxiv.org/html/2611.33001);
[Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Theorem 1.5](https://arxiv.org/html/2606.09096).
