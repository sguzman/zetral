# HP-03.54 — Endpoint uniformity in the shifted-moment proof

Date: 2026-11-30. Status: one printed intermediate estimate is not uniform
as stated over real `T`; the theorem is not refuted, and the fixed-shift
asymptotic has an independent classical route.

## Question

Does the proof of Dutta–Ghoshal–Rajkumar Theorem 1.3 justify its claimed
uniformity near the moving Dirichlet-polynomial endpoint, and does HP-03.50's
fixed-pair asymptotic depend on this point?

## Endpoint estimate audit

In the arXiv HTML proof of Theorem 1.3, equation (46) bounds a contribution
using

    S(x) = sum_{x/2 < k < x} d(k)/(x-k),   x=T/(2 pi),

and then states `S(x)=O(x^epsilon log x)`. Here `k` is an integer product
index and `d(k)>=1` is the divisor function. This bound is not uniform over
all real `x`: for an integer `N` large enough and `x=N+delta` with
`0<delta<1/2`, the term `k=N` occurs and

    S(N+delta) >= d(N)/delta >= 1/delta.

For fixed `N`, this diverges as `delta -> 0+`, while
`x^epsilon log x` stays bounded. Thus the displayed majorization in Eq. (46)
needs a restriction keeping `x` away from integers or a separate treatment
of the near-endpoint term. The surrounding text states no such separation.
This falsifies that particular uniform estimate as printed; it does **not**
show Theorem 1.3 is false. The original oscillatory integral may admit a
uniform near-stationary estimate or cancellation not captured by this
absolute divisor-sum majorant. No replacement estimate was proved here.

## Independent fixed-shift derivation

The same paper states Ingham's classical shifted second-moment formula in
its introduction (its Eq. (3)): for fixed shifts in the stated bounded
rectangle,

    J_{a,b}(T) = integral_{T_*}^T
      [zeta(1+a-b) + (t/(2 pi))^(b-a) zeta(1+b-a)] dt
      + O(T^(1/2+(b_R-a_R)/2) log^2 T).

This is attributed there to A. E. Ingham (1928), *Mean-value theorems in
the theory of the Riemann zeta-function*. For the fixed shifts
`a=i alpha`, `b=i beta`, put `d=alpha-beta`; the real parts vanish and
the error is `O_{alpha,beta}(T^(1/2) log^2 T)`. Direct integration of the
two main terms gives

    J_{i alpha,i beta}(T)
      = T [ zeta(1+i d)
          + zeta(1-i d)/(1-i d) (T/(2 pi))^(-i d) ]
        + O_{alpha,beta}(T^(1/2) log^2 T).

The fixed lower endpoint contributes only `O_{alpha,beta}(1)`, absorbed by
the displayed error. For the negative half of the symmetric window, set
`u=-t`: it is the complex conjugate of `J_{-i alpha,-i beta}(T)` up to a
fixed central interval. The shift difference changes from `d` to `-d`, and
after conjugation its two leading terms agree exactly with those above.
Adding both halves and dividing by `2T` therefore yields

    K_zeta(alpha,beta;T)
      = zeta(1+i d)
        + zeta(1-i d)/(1-i d) (T/(2 pi))^(-i d)
        + O_{alpha,beta}(T^(-1/2) log^2 T).

This independently supports the qualitative HP-03.50 nonvanishing result
for every fixed distinct pair, without relying on the potentially
nonuniform Eq. (46) estimate in Dutta–Ghoshal–Rajkumar's generalized proof.
The implicit constant still prevents an explicit `T_0`; that is the
separate HP-03.53 problem.

## Verification and scope

The counterexample sequence for the divisor sum is exact. The Ingham
specialization, sign of `d`, conjugation for the negative interval, and
normalization by `2T` were recomputed directly. The Ingham formula is quoted
in the primary paper under audit and the original article's journal record
was checked; the original scan was not independently transcribed. The
observation is a scoped proof audit, not a claim that the Dutta–Ghoshal–
Rajkumar theorem is false or that the endpoint gap is unrepairable. No
numerical work, Lean proof, independent human review or novelty claim.

## Sources

- P. Dutta, D. Ghoshal, K. Rajkumar, *Shifted second moment of the Riemann
  zeta function and a Fourier type kernel*, arXiv:2408.04247v1,
  Theorem 1.3, introduction Eq. (3), proof Eq. (46):
  https://arxiv.org/html/2408.04247v1.
- A. E. Ingham, *Mean-value theorems in the theory of the Riemann
  zeta-function*, Proc. London Math. Soc. (2) 27 (1928), 273–300,
  https://doi.org/10.1112/plms/s2-27.1.273.
- HP-03.50 and HP-03.53.

