# HP-03.62.183 — Zero-measure theta-null functional has growing mollifier norms

Date: 2026-12-02. Status: conditional counterexample to uniform scale bounds
under RH; it does not attain the full generic derivative-order upper bound.

## Question

Can a theta-null element outside HP-03.62.182's rapidly summable mode class
have mollifier norms that grow as `epsilon -> 0`?

## Zero-measure functional

Assume RH and let

    mu = sum_(gamma in Gamma) m_gamma delta_gamma

be the signed ordinate measure from B3-09. Define

    Psi(phi) = integral_R phihat(t) d mu(t)
             = sum_(gamma in Gamma) m_gamma phihat(gamma).

The series converges absolutely and defines a continuous functional on each
`T_theta` weighted step. Indeed, for `|gamma|>=1`, integration by parts gives

    |phihat(gamma)| <= |gamma|^(-2) ||phi''||_L1
                    <= C_a |gamma|^(-2) p_(a,2)(phi),

and `sum m_gamma/gamma^2 < infinity` by B3-09. The finitely many remaining
ordinates are bounded by `C_a p_(a,0)`. Continuity on the inductive limit
follows by continuity on every step. This functional is nonzero: it is the
Fourier transform, restricted to `T_theta`, of a nonzero tempered discrete
measure, and `C_c^infinity` is contained in `T_theta`.

Since `what(gamma)=Xi(gamma)=0`, every summand vanishes on every translate
of `w`; hence

    Psi(tau_s w)=0  for every real s.

Thus `Psi` belongs to the exact theta-nullspace. Its mode coefficients are
`m_gamma`, so it is outside HP-03.62.182's class, whose coefficients have
finite moments of every polynomial order.

## A positive-definite mollifier and lower bound

Choose a nonnegative real `rho in C_c^infinity(R)` with integral one, put
`eta=rho*tilde(rho)` where `tilde(rho)(x)=rho(-x)`, and note

    integral eta = 1,
    hat(eta)(xi) = |hat(rho)(xi)|^2 >= 0.

Continuity and `hat(eta)(0)=1` give constants `delta,c>0` such that
`hat(eta)(xi)>=c` for `|xi|<=delta`. Use
`eta_epsilon(x)=epsilon^(-1)eta(x/epsilon)` and the convention
`(eta_epsilon*Psi)(x)=Psi(eta_epsilon(x-.) )`. Then

    (eta_epsilon*Psi)(0)
       = sum_gamma m_gamma hat(eta)(epsilon gamma)
       >= c sum_(|gamma|<=delta/epsilon) m_gamma.

The sum is finite for each epsilon and the full series converges because
`hat(eta)` is Schwartz and the zero measure has `O(T log T)` mass up to
height `T`. The Riemann–von Mangoldt formula and RH give

    sum_(|gamma|<=T) m_gamma ~ (T/pi) log T.

Consequently, for every `A>0`,

    sup_x exp(-A exp(2|x|)) |(eta_epsilon*Psi)(x)|
      >= exp(-A)|(eta_epsilon*Psi)(0)|
      >= c_A epsilon^(-1) log(1/epsilon)

for all sufficiently small epsilon. Thus this theta-null functional does
not have uniformly bounded mollifier averages in even the zeroth weighted
pointwise seminorm.

## Verification, scope, and limits

- The functional's convergence and continuity use the exact B3-09 bound
  `sum m_gamma/gamma^2<infinity`; the zero-counting upper bound also gives
  absolute convergence after mollification.
- The lower bound uses a nonnegative Fourier multiplier, so no cancellation
  between ordinates is hidden. It uses Riemann–von Mangoldt only for the
  asymptotic count, not as numerical input (Titchmarsh, *The Theory of the
  Riemann Zeta-Function*, 2nd ed., Theorem 9.4).
- This disproves an epsilon-uniform bound for the full theta-nullspace under
  RH and gives a concrete null element outside the rapidly summable class.
  Its lower rate `epsilon^(-1) log(1/epsilon)` does not match the generic
  upper exponent `epsilon^(-N_A-1)` from HP-03.62.178; sharp null-specific
  rates remain open.
- The functional is explicitly zero-measure-defined and RH-conditional. It
  is not a zero-independent operator, a synthesis theorem, an RH proof, or a
  novelty claim. Manual distribution/Fourier proof; no computation, Lean
  proof, or independent human review.

Inputs: B3-09, HP-03.62.178, and HP-03.62.182. Next determine whether other
theta-null functionals can reach the generic scale exponent, or prove a
null-specific upper bound in terms of an intrinsic dual order.
