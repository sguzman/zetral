# HP-03.62.134 — All-divisor seeds eliminate finite exponential-polynomial annihilators

Date: 2026-12-01. Status: proved for finite Fourier-jet sums. Arbitrary
non-tempered functionals in `T_theta'` are not classified.

## Question

Does the strengthened condition `widehat(phi)(z)!=0` at every complex Xi
zero eliminate common annihilators that are finite sums of exponential-
polynomial modes, including the generalized modes arising from multiple
zeros?

## Theorem

Let `z_1,...,z_N` be distinct complex numbers and define a finite Fourier-jet
functional on `E=T_theta` by

    Lambda(f) = sum_(j=1)^N sum_(k=0)^(r_j) c_(j,k) * widehat(f)^(k)(z_j).

Every such functional is continuous: on each weighted step, its terms are
bounded by a constant times

    p_(a,0)(f) * integral_R (1+|x|^r)
                    exp(max_j |Im z_j| |x| - a exp(2|x|)) dx,

where `r=max r_j`; the integral is finite. Suppose

    Lambda(tau_t w)=0 for every real t.

Using `widehat(tau_t f)(z)=exp(-izt)widehat(f)(z)`, this is a finite sum
of exponential polynomials in `t`, with distinct exponents `z_j`. Such
terms are linearly independent: applying products of the differential
operators `(d/dt+i z_l)^(r_l+1)` isolates each exponent, and these operators
act invertibly on the remaining polynomial factor. At a fixed `z_j`, let
`m_j=ord_(z_j) Xi`, with `m_j=0` when `Xi(z_j)!=0`. The highest nonzero derivative order
`r` among its coefficients contributes a nonzero highest power
`t^(r-m_j)` whenever `r>=m_j`, because `widehat(w)^(m_j)(z_j)!=0`.
Therefore annihilation of all theta translates forces

    c_(j,k)=0 for every k>=m_j.

Only the Fourier jets of orders `0,...,m_j-1` at Xi zeros can occur in a
finite-jet theta annihilator.

Now assume `widehat(phi)(z_j)!=0` for every Xi zero `z_j`. If also
`Lambda(tau_t phi)=0` for every real `t`, take at each `z_j` the largest
order `r` whose coefficient has not already been shown zero. In
`widehat(phi)`'s translate jet, the coefficient of `t^r exp(-iz_j t)` is
`c_(j,r)(-i)^r widehat(phi)(z_j)`, so the polynomial at that exponent
cannot vanish unless `c_(j,r)=0`. Descending in `r` proves every
coefficient vanishes. Independence of exponential polynomials separates
the distinct `z_j`. Hence there is no nonzero common annihilator that is a
finite sum of Fourier-jet evaluations.

## Interpretation and limits

Derivatives of Fourier evaluation are polynomial-exponential functionals
in the original variable. The theorem covers all finite exponential sums
and their finite Jordan chains, including the multiplicity-bounded modes
forced by the theta multiplier. It extends the point-evaluation
obstruction/audit in HP-03.62.133 beyond simple eigencharacters.

It does not cover infinite sums of such modes, limits of finite sums in a
dual topology, or general non-tempered functionals. Thus it removes a
natural algebraic class of possible annihilators but does not prove the
single-orbit density criterion in HP-03.62.132. In particular, the missing
step is still a weighted spectral-synthesis or division theorem for the
full dual, with topology-specific convergence control.

## Independent checks

The translate identity follows by changing variables before differentiating
in `z`; all differentiations are justified by the double-exponential tail.
The order cutoff at `m_j` follows by expanding
`d^k/dz^k (exp(-izt)Xi(z))`: for `k>=m_j`, the highest power of `t` has
coefficient proportional to `Xi^(m_j)(z_j)`, while lower derivative orders
cannot cancel that power. For the seed, the highest-order term uses only
`widehat(phi)(z_j)!=0`; descending induction removes the remaining jet
coefficients. These are manual algebraic checks; no numerical or Lean work
is involved. No novelty claim, RH consequence, or operator construction is
made.

Inputs: HP-03.62.34 for the weighted steps, HP-03.62.132 for the
annihilator/density equivalence, and HP-03.62.133 for the complex-zero
point-evaluation gate.
