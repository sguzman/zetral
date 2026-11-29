# B3-153 — Zero-free alternating-series formula for Xi Taylor moments

Date: 2026-11-29. Status: analytic identity derived and first certified
implementation replay completed on GitHub Actions; no novelty claim.

## Question

Can the multiplicity-counted Taylor moments `S_k` used in B3-146/147 be
specified without zero locations, and independently of a black-box zeta
routine?

## Derivation

Let `f(s)=log xi(s)` be a local analytic logarithm near `s0=1/2`. The
completed zeta function is nonzero at `s0`, since
`zeta(1/2)=eta(1/2)/(1-sqrt(2))<0`; the alternating eta series has positive
sum at `1/2`. For `Xi(z)=xi(1/2+i z)`, Taylor expansion gives

`S_k=-2k [z^(2k)] log Xi(z)`
`=(-1)^(k+1) f^(2k)(1/2)/(2k-1)!`.

Using
`xi(s)=1/2 s(s-1) pi^(-s/2) Gamma(s/2) zeta(s)` and
`zeta(s)=eta(s)/(1-2^(1-s))`, one obtains the local identity

`f(s)=log(s(s-1)/2) -(s/2)log(pi) + log Gamma(s/2)`
`       + log eta(s) - log(1-2^(1-s))`.

All factors are nonzero in some neighborhood of `1/2`, so the derivatives
are well-defined. For each fixed `j>=0`, termwise differentiation of the
Dirichlet eta series on compact subsets of `Re(s)>0` yields

`eta^(j)(1/2)=(-1)^j sum_(n>=1) (-1)^(n-1)(log n)^j/sqrt(n)`.

For fixed `j`, the terms tend to zero and are eventually decreasing, so this
alternating series converges by the Leibniz criterion. Derivatives of
`log eta` follow by formal power-series division using `eta(1/2)>0`. Thus
each `S_k` has an exact, zero-free convergent representation in terms of
elementary constants, gamma derivatives and alternating sums over integers.

## What this does and does not supply

- It removes zero ordinates and removes dependence on a zeta-library
  derivative routine from the mathematical definition of `S_k`.
- It is an integer Dirichlet-series representation, not a prime-only formula.
  The Euler product for `log zeta` does not converge at `Re(s)=1/2`, so it
  cannot be substituted termwise without a separate continuation or
  regularization proof.
- The raw series is conditionally convergent and slow. B3-153 derives an
  Arb-usable Euler tail bound. The vendored implementation ran successfully
  on Actions (run `46217895070`, Q=256, 120 decimal digits, k=1..5); all five
  eta-derived Arb enclosures overlap the direct `zeta()` Arb enclosures. The
  full output is under
  `research/workbench/WB-0009/v1/reproductions/run-46217895070/`.
- The formula does not prove positivity of the excess moments; that uses RH
  and B3-148's compression limit. It does not by itself produce a
  Hilbert–Pólya operator.
- Standard eta continuation and Taylor coefficient identities are used; no
  novelty claim is made.

## A rigorously bounded Euler acceleration

For `a_l(s)=(l+1)^(-s)`, the Euler transform of the alternating series is

`eta(s)=sum_(q>=0) 2^(-q-1) Delta^q a_0(s)`,
`Delta^q a_0(s)=sum_(ell=0)^q (-1)^ell binom(q,ell)(ell+1)^(-s)`.

For `Re(s)>0`, the Mellin representation
`(ell+1)^(-s)=Gamma(s)^(-1) integral_0^infinity t^(s-1)e^(-(ell+1)t)dt`
gives

`Delta^q a_0(s)=Gamma(s)^(-1) integral t^(s-1)e^(-t)(1-e^(-t))^q dt`.

Summing the geometric tail from `q=Q` yields

`R_Q(s)=Gamma(s)^(-1) integral_0^infinity
 t^(s-1) e^(-t)(1-e^(-t))^Q / (2^Q(1+e^(-t))) dt`.

Writing `g(s)=1/Gamma(s)`, differentiating `j` times at `s=1/2`, and
using `(1-e^(-t))^Q<=1` and `1/(1+e^(-t))<=1` gives the rigorous bound

`|R_Q^(j)(1/2)| <= 2^(-Q) sum_(r=0)^j binom(j,r)
 |g^(j-r)(1/2)| I_r`,

where
`I_r=integral_0^infinity t^(-1/2)e^(-t)|log t|^r dt`.
The elementary split at `t=1` gives
`I_r <= (2^(r+1)+1) r!`: on `(0,1)`, substitute `u=-log t` and drop
`e^(-t)`; on `[1,infinity)`, use `log t<=t` and `t^(-1/2)<=1`.
Each `g^(m)(1/2)` is a fixed gamma/polygamma constant and can itself be
enclosed with Arb. Dividing these derivative bounds by `j!` bounds the
Taylor coefficient tails of `eta(1/2+u)` through order `2k`.

This gives a concrete exponentially convergent rigorous route for all
required eta derivatives. Finite Euler sums still involve alternating
binomial cancellation, so working precision must grow with `Q`; the script
must verify interval widths rather than assume the bound alone ensures a
useful enclosure. The first Arb implementation and separate free Actions
workflow are in place, source hash
`4868fc68b42cc10bd03c336d349d4d13323e88099619fa978eb5fee1ef692a67`.
Run `46217895070` succeeded in 0.05 seconds and returned:

| k | `S_k` interval (center +/- radius) |
|---:|---|
| 1 | `0.046209986230837941577867620860678028 +/- 6.78e-39` |
| 2 | `7.4345198570539372329732524943481157e-5 +/- 9.29e-41` |
| 3 | `2.8834786280194655939076311218964181e-7 +/- 4.08e-42` |
| 4 | `1.3260633605059817397465441639227145e-9 +/- 3.06e-45` |
| 5 | `6.4273283012332024322042331996693103e-12 +/- 1.69e-47` |

Each eta-derived interval overlaps the direct zeta-series interval; their
printed centers and radii coincide at the emitted precision. This checks two
computational paths within the same Arb/python-flint environment, not an
independent proof audit. The analytic tail inequality remains manually
derived mathematics. The results agree with the `S_k` values in the earlier
N=1 finite-defect run. Full runner output is under
`research/workbench/WB-0009/v1/reproductions/run-46217895070/`.

## Next verification

Run the separate workflow on a free Actions runner, inspect interval widths
and failures, then fix the implementation or bound as needed. Compare the
resulting enclosures of `S_k` with the vendored `acb_series` path for `k=1..5`.
Keep this integer-series check distinct from any prime-only trace formula.
Do not claim independent verification from unbounded floating-point summation.

The first Actions run and overlap check passed. Remaining verification is an
independent audit of the analytic tail derivation and prior art; the next
computational question is raw-defect Hankel positivity.
