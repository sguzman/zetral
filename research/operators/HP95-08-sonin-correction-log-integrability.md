# HP-95.08 — Log-scale integrability of the Sonin trace correction

Date: 2026-12-02. Status: analytic corollary from published PSWF bounds;
identification with the zeta zero divisor remains open.

## Question

Can the explicit prolate correction in the Connes–Consani Sonin trace be
shown integrable in logarithmic scale, strongly enough to identify the
regularity class of its GNS spectral measure?

## Inputs and normalization

Connes–Consani, Theorem 4.7, write for `rho >= 1`

    epsilon(rho) = sum_n lambda_n / sqrt(1-lambda_n^2)
                      <xi_n, vartheta(rho^-1) zeta_n>,

with `epsilon(rho^-1)=epsilon(rho)`. In their even `L^2(R)` model,

    (vartheta(a)g)(x) = a^(-1/2) g(a^(-1)x),
    eta_n = F xi_n,   zeta_n = 1_[|x|>=1] eta_n / sqrt(1-lambda_n^2).

The `xi_n` are real even, supported on `[-1,1]`, and have `L^2` norm one.
With Fourier kernel `exp(-2 pi i x u)`, the dilation coefficient is exactly

    m_n(rho) := <xi_n, vartheta(rho^-1) zeta_n>
       = 2 rho^(-1/2) / sqrt(1-lambda_n^2)
             * integral_1^rho xi_n(u/rho) eta_n(u) du.

The factor two is from evenness. The change of variables is `u=rho*x`;
the lower endpoint is one because `zeta_n` vanishes on `(-1,1)`.

We use the derivative-energy concentration theorem (Theorem 1) of
Stroschein, *Prolate Spheroidal Wave Functions and the Accuracy and
Dimensionality of Spectral Analysis* (2024 master's thesis,
arXiv:2409.16584), with `T=1`, `W=2 pi`. To make the normalization explicit,
let `q_n` be its full-line normalized PSWF and let
`gamma_n=integral_[-1,1]|q_n|^2`. Connes–Consani's compact unit vector is
`xi_n=1_[-1,1]q_n/sqrt(gamma_n)` (up to the harmless sign/phase of the
eigenvector), and their finite-Fourier eigenvalue satisfies
`gamma_n=|lambda_n|^2` by equations (69)–(70). The theorem gives

    integral_[-1,1] |q_n'|^2 = gamma_n C_intra,n,

so the derivative of the **normalized compact vector** obeys
`A_n := ||xi_n'||_L2(-1,1) = sqrt(C_intra,n)`. This is the needed
normalization conversion; the thesis's full-line sup-derivative bound alone
would not apply uniformly after truncation and renormalization.

At fixed `c=WT=2 pi`, Theorem 1 bounds `C_intra,n` by `W` in its negative
spheroidal-eigenvalue case and by
`sqrt(||q_n'||_infinity^2 + chi_n^2/(4T^2)) + chi_n/(2T)` in the other
case. Its bound `||q_n'||_infinity < W` gives, in that other case,
`C_intra,n <= W+chi_n/T` by `sqrt(W^2+y^2) <= W+y`. At fixed bandwidth
`chi_{2n}^{2 pi} <= 2n(2n+1)+(2 pi)^2` (Connes–Consani, Appendix F,
immediately before their estimate (167)); hence `C_intra,n=O((n+1)^2)`.
In the negative-eigenvalue case `C_intra,n<W`, so across both cases
`A_n=O(n+1)`. Only this polynomial growth is needed below. The coefficient
formula for `eta_n` and the integration-by-parts estimate are derived
directly in the stated Fourier convention.

## Uniform coefficient bound

Since `integral_[-1,1] |xi_n|^2=1`, some `x_0` has
`|xi_n(x_0)| <= 1/sqrt(2)`. Cauchy–Schwarz and interval length give

    M_n := ||xi_n||_infinity <= 1/sqrt(2) + sqrt(2) A_n,
    integral_[0,1] |xi_n'(x)| dx <= A_n,
    |xi_n(1)| <= M_n.

Evenness and one integration by parts give, for `u>=1`,

    eta_n(u) = 2 integral_0^1 xi_n(x) cos(2 pi u x) dx,
    |eta_n(u)| <= (|xi_n(1)| + integral_0^1 |xi_n'(x)| dx)/(pi*u)
                <= (M_n+A_n)/(pi*u).

Therefore

    |m_n(rho)| <= [2 M_n(M_n+A_n)/pi] * rho^(-1/2) log(rho)
                                      / sqrt(1-lambda_n^2),   rho>=1.

Multiplication by the trace coefficient gives the summable majorant

    |lambda_n|/sqrt(1-lambda_n^2) * |m_n(rho)|
       <= [2 M_n(M_n+A_n)/pi] * |lambda_n|/(1-lambda_n^2)
                                  * rho^(-1/2) log(rho).

The source's bound (71) makes `sum_n (n+1)^2 |lambda_n|` converge
superexponentially. Also `sup_n |lambda_n|<1`: each is strictly below one,
and the sequence tends to zero. Since `M_n(M_n+A_n)=O((n+1)^2)`,
`sum_n |lambda_n| M_n(M_n+A_n)/(1-lambda_n^2) < infinity`. Absolute
convergence permits the bound to be summed, yielding some finite constant
`C` such that

    |epsilon(rho)| <= C rho^(-1/2) log(rho),  rho>=1.

By inversion symmetry,

    |epsilon(exp(x))| <= C |x| exp(-|x|/2),  x in R.

Thus `x -> epsilon(exp(x))` belongs to `L^1(R,dx)` (and is bounded and
continuous, consistently with HP-95.07).

## GNS consequence

The Fourier transform of an `L^1` function is bounded and continuous. The
HP-95.06 distributional formula for the Sonin trace therefore has a
continuous density: the archimedean term `2 theta'(t)` plus the continuous
Fourier transform of `epsilon(exp(x))`, with the fixed normalization of the
source's Mellin convention. Since this distribution is already the positive
GNS measure, it is absolutely continuous with that density. This upgrades
HP-95.07's tempered-distribution conclusion.

It does **not** identify this density with the Xi zero divisor, prove the
finite-place/semilocal equality, or produce a self-adjoint operator whose
spectrum is the zeta zeros. The result is a regularity theorem for the
archimedean Sonin trace measure only.

## Verification limits and next questions

- The coefficient formula and integration-by-parts tail are derived here
  directly from Theorem 4.7 and the stated dilation/Fourier conventions.
- The derivative-energy estimate is imported from the cited 2024 thesis;
  its proof has not been independently formalized or reviewed. The
  full-line-to-compact normalization conversion is explicit above, but a
  careful source-proof audit remains desirable.
- No numerical calculation, Lean proof, or independent human review was
  performed. No novelty claim is made; prior art on PSWF derivative bounds
  was checked, while this specific trace-integrability corollary still needs
  a broader literature audit before any originality claim.
- Next compare the continuous GNS density to the explicit-formula zero
  measure and finite-place terms. In parallel, audit the derivative theorem
  proof and test whether weaker hypotheses suffice.

## Sources

- Connes–Consani, *Weil positivity and Trace formula, the archimedean place*,
  arXiv:2006.13771, Theorem 4.7, equations (61), (71), (84), (88)–(90),
  Appendix F: https://arxiv.org/abs/2006.13771
- Timothy Stroschein, *Prolate Spheroidal Wave Functions and the Accuracy
  and Dimensionality of Spectral Analysis*, 2024 master's thesis,
  Theorem 1 and §2.2: https://arxiv.org/abs/2409.16584
