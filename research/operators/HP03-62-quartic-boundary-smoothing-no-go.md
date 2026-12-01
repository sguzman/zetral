# HP-03.62.113 — Quartic boundary smoothing still misses `T_theta`

Date: 2026-12-01. Status: manual two-saddle asymptotic excludes one
noncompact entire multiplier; general boundary-multiplier obstruction open.

## Question

Does the stronger noncompact multiplier `exp(-lambda^4)` repair the
boundary quotient `exp(-i*pi*lambda/4)`? Its Fourier restriction decays
quartically, so the inverse is Schwartz. The issue is whether the original
double-exponential weighted seminorms hold.

## Candidate

Set

    Q_4(lambda)=exp(-i*pi*lambda/4-lambda^4),
    F_4(lambda)=L_w(lambda)Q_4(lambda),
    L_w(lambda)=Xi(i*lambda)/sqrt(2*pi).

Then

    F_4(i*tau)=Xi(tau)/sqrt(2*pi)
               *exp(pi*tau/4-tau^4).

The bound `log M(r,Xi)=O(r log r)` and Cauchy estimates show that
`F_4(i .)` is Schwartz. Its inverse `phi_4` is Schwartz and its entire
transform retains the full Xi zero divisor. As in .112, these facts alone
do not imply `phi_4 in T_theta`.

## Saddle analysis

Apart from a fixed positive normalization, the inverse is

    phi_4(x)=integral_R A(tau) exp(S_x(tau)) d tau,
    A(tau)=Xi(tau)exp(pi*tau/4),
    S_x(tau)=-tau^4-i*x*tau.

For x>0, the two lower saddles of `S_x` are

    tau_+(x)=(x/4)^(1/3)exp(-i*pi/6),
    tau_-(x)=(x/4)^(1/3)exp(-5i*pi/6).

They satisfy `4*tau_±^3=-i*x` and `S_x(tau_±)=3*tau_±^4`. Both have

    Re S_x(tau_±)=-3/(2*4^(4/3))*x^(4/3),

with opposite imaginary parts. The real contour deforms into the standard
steepest-descent paths through these two lower saddles; the upper saddle is
not crossed. The remaining contour pieces have strictly smaller real
phase, while the entire prefactor has only `O(r log r)` logarithmic growth
for `r=|tau|`, so it cannot change the quartic saddle scale.

The prefactor separates the two contributions. At `tau_+`,

    s_+(x)=1/2+i*tau_+(x)
          =1/2+(x/4)^(1/3)exp(i*pi/3).

Thus `Re s_+ -> infinity`, and the absolutely convergent Dirichlet series
gives `zeta(s_+)=1+o(1)`. Stirling applied to the gamma factor in
`xi(s_+)` gives a gamma modulus factor
`exp(-pi*sqrt(3)r/8)`; `|exp(pi*tau_+/4)|=exp(pi*sqrt(3)r/8)` cancels it.
At `tau_-`, `Re s_-=1/2+r/2 -> infinity` as well, while
`|exp(pi*tau_-/4)|=exp(-pi*sqrt(3)r/8)` reinforces the same gamma decay.
Consequently `|A(tau_-)|/|A(tau_+)|=exp(-pi*sqrt(3)r/4+O(log r))`.
The `tau_+` saddle is the unique dominant contribution. Since `zeta(s_+)
->1` and gamma has no zeros, its leading coefficient is nonzero; the
smaller saddle cannot cancel it.

Steepest descent therefore gives

    log|phi_4(x)|
      = -3/(2*4^(4/3))*x^(4/3) + O(x^(1/3)log x).

For every `a>0`, this implies

    exp(a*exp(2*x))*|phi_4(x)| -> infinity.

Thus `phi_4` belongs to no `T_a`.

## Scope and verification

- This excludes one quartic entire smoothing, even though it gives
  substantially faster Fourier-line decay than the Gaussian in .112.
- It is not a synthesis counterexample: the inverse fails the test-space
  membership gate. Its quotient indicators are `-infinity` in both
  directions, consistent with the strict-indicator theorem.
- The two-saddle contour geometry and uniform prefactor estimates are
  manual and need independent review. The Xi, gamma and zeta inputs use
  NIST DLMF §§5.11, 25.2 and 25.4.
- No general result for finite-order or noncompact multipliers, no RH proof,
  and no operator construction is claimed.

## Sources

[NIST DLMF §5.11](https://dlmf.nist.gov/5.11),
[§25.2](https://dlmf.nist.gov/25.2), and
[§25.4](https://dlmf.nist.gov/25.4); prior project context HP-03.62.63/.64,
.112.
