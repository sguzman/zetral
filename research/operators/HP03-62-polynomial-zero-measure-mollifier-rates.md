# HP-03.62.184 — Sharp scale profile for polynomial zero-measure modes

Date: 2026-12-02. Status: conditional RH theorem for an explicit family of
theta-null distributions; no full-nullspace classification.

## Question

Can the scale growth from HP-03.62.183 be generalized and matched by an
upper bound for higher-order zero-measure distributions?

## Polynomially weighted zero measures

Assume RH and write

    mu = sum_(gamma in Gamma) m_gamma delta_gamma,
    w_d(t) = (1+t^2)^(d/2),                  d=0,1,2,... .

Define

    Psi_d(phi) = sum_(gamma in Gamma) m_gamma w_d(gamma) phihat(gamma).

For any fixed weighted test step `T_a`, take `N=d+2`. For `|gamma|>=1`,
integration by parts and the finite zero sum from B3-09 give

    |w_d(gamma) phihat(gamma)|
      <= C_d |gamma|^d |gamma|^(-d-2) ||phi^(d+2)||_L1
      <= C_(a,d) |gamma|^(-2) p_(a,d+2)(phi).

The finitely many small ordinates are controlled by `p_(a,0)`. Hence `Psi_d`
is continuous on every step, so defines an element of `T_theta'`. It is
theta-null because every summand vanishes on every translate of `w`:

    (tau_s w)^hat(gamma) = exp(-i gamma s) Xi(gamma) = 0.

The weighted zero measure has mass

    M_d(T) := sum_(|gamma|<=T) m_gamma w_d(gamma)
             asymp T^(d+1) log T.

Indeed, the Riemann–von Mangoldt formula gives
`sum_(T/2<|gamma|<=T) m_gamma asymp T log T`; on this annulus
`w_d(gamma) asymp T^d`. The matching upper bound follows by dyadic summation
from `sum_(|gamma|<=T)m_gamma=O(T log T)`.

The zero count used here is the Riemann–von Mangoldt formula
(Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd ed., Theorem
9.4); the inverse-square summability is recorded in B3-09.

## Mollifier upper bound

Choose the positive-definite mollifier `eta=rho*tilde(rho)` from HP-03.62.183,
so `eta` is even, compactly supported, smooth, has integral one, and
`hat(eta)>=0` is Schwartz. With
`eta_epsilon(x)=epsilon^(-1)eta(x/epsilon)`, direct evaluation gives

    F_(epsilon,d)(x) := (eta_epsilon*Psi_d)(x)
      = sum_gamma m_gamma w_d(gamma) exp(-i gamma x) hat(eta)(epsilon gamma).

After differentiating `k` times, Schwartz decay and the zero-count bound
imply, for every fixed `k>=0`, `A>0`, and `0<epsilon<1/2`,

    sup_x exp(-A exp(2|x|)) |F_(epsilon,d)^(k)(x)|
      <= C_(A,d,k,eta) epsilon^(-(d+k+1)) log(2/epsilon).

For detail, put `q=d+k` and choose an integer `L>q+1` with
`|hat(eta)(u)|<=C_L(1+|u|)^(-L)`. On dyadic shells below `1/epsilon`, the
sum is bounded by `sum_(2^j<=1/epsilon) 2^(j(q+1))(j+1)`. Above that scale,
the `L`-power decay yields the convergent tail
`epsilon^(-q-1) sum_(r>=0)2^(r(q+1-L))(log(2/epsilon)+r)`. Both are
`O(epsilon^(-q-1)log(2/epsilon))`. The spatial weight is at most `e^(-A)`.

## Matching lower bound at order zero

Since `hat(eta)` is continuous and `hat(eta)(0)=1`, choose `delta,c>0` with
`hat(eta)(u)>=c` for `|u|<=delta`. At `x=0`, every term is nonnegative and

    F_(epsilon,d)(0)
      >= c M_d(delta/epsilon)
      >= c_d epsilon^(-(d+1)) log(1/epsilon)

for sufficiently small `epsilon`. Therefore, for every `A>0`,

    sup_x exp(-A exp(2|x|)) |F_(epsilon,d)(x)|
      asymp epsilon^(-(d+1)) log(1/epsilon).

The lower bound uses only RH, Riemann–von Mangoldt, and positivity of the
chosen Fourier multiplier; no cancellation assumption is involved. For
`d=0` this recovers HP-03.62.183.

## Interpretation and limits

This gives an explicit hierarchy of theta-null distributions with scale
growth of arbitrarily high polynomial order. For each fixed derivative `k`,
the full weighted seminorm has the matching upper order
`epsilon^(-(d+k+1))log(2/epsilon)`; the lower bound is proved for `k=0`.
The functional is continuous on each `T_a` with derivative order at most
`d+2`. Relative to the generic estimate in HP-03.62.178 using this specific
continuity bound, the spectral-family upper profile saves two powers of
`epsilon` (up to the logarithm). This is not an intrinsic minimal-order
claim. It does not prove a universal bound for all theta-null functionals or
show that these rates are extremal in the full dual.

The construction depends on the Xi zero measure and RH. It is not a
zero-independent operator, synthesis theorem, RH proof, or novelty claim.
The proof is a manual dyadic estimate and Fourier calculation; no numerical
work, Lean proof, or independent human review is claimed.

Inputs: B3-09, HP-03.62.178, and HP-03.62.183. Next compare the spectral
growth degree with an intrinsic seminorm order for general theta-null dual
elements, or construct one whose scale exponent exceeds this hierarchy.
