# HP-03.62.194 — Unconditional profiles for polynomially bounded complex zero jets

Date: 2026-12-04. Status: proved for an explicit divisor-supported class;
not a classification of the full theta-null dual.

## Question

Does HP-03.62.188's strong-convergence and expanding-window estimate require
RH for polynomially bounded, bounded-order zero-jet sums? The zero parameter
for the Fourier transform of the theta kernel is generally complex, but all
such parameters lie in the fixed horizontal strip `|Im z|<1/2`.

## Theorem

Let `Z` be the distinct zero set of `Xi`, with multiplicities `m_z`. Fix
integers `J,d>=0` and coefficients satisfying

    |c_(z,j)| <= C(1+|z|)^d,     0 <= j <= min(J,m_z-1).

Define

    L_(z,j)(phi)=widehat(phi)^(j)(z),
    Psi(phi)=sum_(z in Z) sum_(j<=min(J,m_z-1)) c_(z,j)L_(z,j)(phi).

Then the series converges absolutely on every weighted step `T_b`, defines
an element of `T_theta'`, and its truncations to `|z|<=M` converge strongly
to `Psi`. For `0<b<=1`, there is a constant depending on the coefficients,
`d`, and `J`, but not on `b` or `phi`, such that

    |Psi(phi)| <= C_(d,J) b^(-1/4)(1+log(2/b))^(J+1)
                   max_(k<=d+2) p_(b,k)(phi).              (1)

No RH assumption is used. Each `Psi` is theta-null. By HP-03.62.187, its
compact-cutoff residual tends to zero on every expanding window
`|t|<=kappa R`, for every fixed `0<kappa<1`.

The polynomial coefficient hypothesis is automatic for an ordered series
over distinct Xi zeros with a common finite jet-order bound whose partial
sums converge strongly in `T_theta'`: HP-03.62.136's coefficient-control
argument proves `||c_z||<=C(1+|z|)^d` for some finite `C,d`. Hence this
estimate covers that full strongly convergent ordered-series subclass, not
only series for which polynomial growth was separately assumed.

## Weighted estimate, including off-axis roots

Write `z=u+iv`. The Xi zero strip gives `|v|<1/2`, so the Fourier integral
for a jet has the bound

    |L_(z,j)(phi)| <= integral |x|^j |phi(x)| exp(|x|/2) dx.

For `q>=0` put

    I_q(b)=integral_R |x|^q exp(|x|/2-b exp(2|x|)) dx.

For `0<b<=1`, split at `L=0.5 log(1/b)`. On `|x|<=L`,
`exp(|x|/2)<=b^(-1/4)`. On the tail, set `u=b exp(2|x|)`; then
`exp(|x|/2)=b^(-1/4)u^(1/4)` and `dx=du/(2u)`. The remaining tail
integral is bounded by a constant times

    b^(-1/4) integral_1^infinity
       (log(2/b)+log u)^q u^(-3/4) exp(-u) du.

Consequently

    I_q(b) <= C_q b^(-1/4)(1+log(2/b))^(q+1).             (2)

For `|z|>=1`, integrate the Fourier integral by parts `N=d+2` times.
Boundary terms vanish because the test has double-exponential decay, even
after multiplication by `exp(|x|/2)`. The product rule gives terms
`x^(j-r) phi^(N-r)`, `0<=r<=min(j,N)`. Using (2) and the coefficient
bound yields

    |c_(z,j)L_(z,j)(phi)|
      <= C_(d,J) |z|^(-2) b^(-1/4)
           (1+log(2/b))^(J+1) max_(k<=d+2) p_(b,k)(phi).

The finitely many zeros with `|z|<1` satisfy the same estimate directly
from (2), without integration by parts.

Let `N_Xi(R)` count zeros with multiplicity and `|Re z|<=R`. The
Riemann-von Mangoldt formula gives `N_Xi(R)=O(R log(2+R))`; since
`|Im z|<=1/2`, a dyadic decomposition gives

    sum_(z in Z) m_z (1+|z|)^(-2) < infinity.

Indeed, the contribution of `2^n<|Re z|<=2^(n+1)` is at most
`C(n+1)2^(-n)`, a summable sequence. The zero count used is Titchmarsh,
*The Theory of the Riemann Zeta-Function*, 2nd ed., Theorem 9.4; the
fixed-strip location follows from the classical critical-strip theorem for
the completed zeta function.

Summing the preceding estimate proves absolute convergence and (1). Applying
the same estimate to the tail `|z|>M` proves convergence uniformly on every
bounded subset of `T_theta`: regularity places that set in one weighted step,
and the tail of the displayed zero sum tends to zero. Thus the convergence
is in the strong dual topology, not merely pointwise on tests.

For each finite partial sum, theta-nullity follows from

    widehat(w(.-t))(z)=exp(-izt)Xi(z),

whose derivatives through order `j<m_z` vanish at `z`. Strong convergence
then passes the identity to `Psi` for each fixed translate.

The step estimate is stated for `b<=1`; for larger step parameters it follows
by the continuous inclusion into `T_1`.

## Expanding-window consequence

In HP-03.62.187 take

    T=kappa R,    b_T=(pi/4)exp(-2T).

Equation (1) gives a step-continuity factor bounded by
`C exp(T/2)(1+T)^(J+1)`. Therefore, for `R>=T+1`,

    sup_(|t|<=kappa R) |(chi_R Psi)(w(.-t))|
      <= C exp(kappa R/2)(1+R)^(J+1)
           exp(-(pi/2)exp(2(1-kappa)R)) -> 0.

The double-exponential residual dominates this explicit factor for every
fixed `kappa<1`. This removes the RH condition from HP-03.62.188's
polynomially bounded complex-divisor mode-sum subclass.

## Falsification checks and scope

- Off-axis growth is not omitted: `|Im z|<1/2` is exactly the source of the
  `b^(-1/4)` loss in (1). Omitting it would incorrectly recover the
  RH-conditional polylogarithmic profile.
- Multiplicities are included in the zero-counting sum, and jets are only
  taken below each zero's multiplicity. No simplicity assumption is used.
- The proof requires an explicit absolutely convergent divisor-jet series
  with a common finite jet order and polynomial coefficient growth. It does
  not derive such a representation for arbitrary elements of `T_theta'`.
- It proves neither predual spectral synthesis nor an operator
  correspondence, positivity result, RH, or a Hilbert–Pólya construction.

Manual Fourier, weighted-integral, and LF-topology derivation; no numerical
data, Lean proof, independent human review, or novelty claim is asserted.
Inputs: HP-03.62.34/.38/.136/.187/.188, Titchmarsh (2nd ed.) Theorem 9.4,
and the classical critical-strip location of the completed-zeta zeros; see
[NIST DLMF §25.10](https://dlmf.nist.gov/25.10) for the zero region and
Titchmarsh for the Riemann-von Mangoldt count. The coefficient-control
argument invoked above is the first part of HP-03.62.136, before its
additional seed-translate hypothesis is used.
