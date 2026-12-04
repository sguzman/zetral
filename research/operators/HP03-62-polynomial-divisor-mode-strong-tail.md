# HP-03.62.188 — Strong tails and cutoff profiles for polynomial zero jets

Date: 2026-12-03. Status: RH-conditional result for an explicit
divisor-supported family; not a general synthesis theorem.

## Question

Does the step-profile gate from HP-03.62.187 hold beyond rapidly summable
zero modes, and can it include bounded-order generalized zero evaluations?

## Bounded-order, polynomial-growth zero-jet functionals

Assume RH. Let `gamma` range over the distinct real zeros of `Xi`, with
multiplicity `m_gamma`. Fix integers `J,d>=0` and define

    L_(gamma,j)(phi)=phihat^(j)(gamma),    0<=j<m_gamma,
    Psi(phi)=sum_gamma sum_(0<=j<=min(J,m_gamma-1))
                        c_(gamma,j) L_(gamma,j)(phi),

where `|c_(gamma,j)|<=C(1+|gamma|)^d` uniformly in `gamma,j`. These
generalized zero evaluations are theta-null: the transform of `w(.-t)` is
`exp(-i z t)Xi(z)`, whose derivatives through order `j<m_gamma` vanish at
`gamma`.

For `|gamma|>=1`, write
`L_(gamma,j)(phi)=integral (-ix)^j phi(x)exp(-i gamma x)dx`. Integration
by parts `d+2` times gives

    |c_(gamma,j)L_(gamma,j)(phi)|
       <= C_(d,J) |gamma|^(-2)
          sum_(k=0)^min(j,d+2) ||x^(j-k) phi^((d+2-k))||_L1.

For every fixed nonnegative integer `q` and `0<b<=1`, put

    I_q(b)=integral_R |x|^q exp(-b exp(2|x|)) dx.

Split at `|x|=(1/2)log(1/b)` and substitute `u=b exp(2|x|)` in the tail;
then `I_q(b)=O_q((1+log(2/b))^(q+1))`. The Riemann-von Mangoldt bound
implies `sum_gamma m_gamma |gamma|^(-2)<infinity`. Hence, on each weighted
step with `0<b<=1`,

    |Psi(phi)| <= C_(d,J) (1+log(2/b))^(J+1)
                  max_(0<=k<=d+2) p_(b,k)(phi).             (1)

The sum converges absolutely, including the finitely many low ordinates,
and the continuity order is fixed. Thus this family has a polylogarithmic
step profile. HP-03.62.184's polynomially weighted zero measure is also
covered directly by taking `J=0` and
`c_gamma=m_gamma(1+gamma^2)^(d/2)`; the inverse-square mass estimate there
already includes the multiplicities.

## Strong convergence of finite exact-null truncations

For `M>0`, put

    Psi_M=sum_(|gamma|<=M) sum_(j<=min(J,m_gamma-1))
                      c_(gamma,j)L_(gamma,j).

Each truncation is a finite exact theta-null functional. If `B` is bounded
in `T_theta`, regularity puts it bounded in one step `T_b`. Applying the
same estimate to the tail gives

    sup_(phi in B) |(Psi-Psi_M)(phi)|
       <= C_(b,d,J,B) sum_(|gamma|>M) m_gamma |gamma|^(-2)
       -> 0.

Therefore `Psi_M -> Psi` in the exact strong-dual topology. This shows that
these polynomial-growth bounded-order divisor-jet functionals, including
HP-03.62.184's family outside the rapid-all-polynomial-moments class, are
strong limits of finite exact-null functionals. It does **not** show that
these modes lie in the predual translate closure `S`; dual null-mode
approximation and predual spectral synthesis are different statements.

## Expanding-window cutoff consequence

Apply HP-03.62.187 with `T=kappa R`, `0<kappa<1`, and
`b_R=(pi/4)exp(-2kappa R)`. The fixed order `N=d+2` and (1) give

    sup_(|t|<=kappa R) |(chi_R Psi)(w(.-t))|
       <= C_(d,J) (1+R)^(J+1)
          exp(-(pi/2) exp(2(1-kappa)R))
       -> 0.

Thus the expanding-window criterion is met for this bounded-order,
polynomial-growth divisor-jet family. The proof uses its explicit divisor
expansion and Riemann-von Mangoldt summability, not a consequence of
theta-nullness alone. The construction is RH-conditional and zero-dependent.

## Falsification and scope

- The Fourier convention and translate factor agree with HP-03.62.182.
- The derivative loss `d+2` makes the zero sum absolutely summable with the
  inverse-square mass bound; fixed jet order contributes only a fixed
  power of `log(1/b)`. No numerical zero data are used.
- Strong convergence is uniform on bounded sets by regularity of the LF
  test space, not merely pointwise on each test function.
- The result does not classify arbitrary null functionals, give a null-only
  profile theorem, prove `N=S^perp` synthesis, or produce a Hilbert–Pólya
  operator. No general claim follows from this divisor-supported family.

Manual Fourier and LF-topology derivation. No Lean proof, computation,
independent human review, novelty claim, or RH proof is asserted.
Inputs: B3-09, HP-03.62.177, .182, .184, and .187.
