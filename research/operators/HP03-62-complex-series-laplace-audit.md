# HP-03.62.149 — Independent audit of complex-divisor Laplace uniqueness

Date: 2026-12-02. Baseline: `b4278730`. Status: independent manual
verification of HP-03.62.136's fixed-order ordered-series argument; no error
was found in the claims checked below. This is an audit, not a new theorem or
an independent human review.

## Claim audited

Let `z_n=x_n+i y_n` enumerate distinct Xi zeros with `|x_n| -> infinity`;
Xi's zeros satisfy `|y_n|<1/2`. Fix `K<infinity` and let

    V_n(f)=sum_(k=0)^K c_(n,k) * widehat(f)^(k)(z_n),
    Lambda_N=sum_(n<=N) V_n.

If `Lambda_N` converges strongly in `T_theta'`, its limit annihilates every
translate of a compact smooth seed `phi`, and `phi_hat(z_n)!=0` at each Xi
zero, then all coefficients vanish.

## Independent verification

**Coefficient growth.** For `y in [-1/2,1/2]`, define the moment map on
tests supported in a fixed compact interval with nonempty interior:

    psi |-> ( integral (-ix)^k exp(y*x) psi(x) dx )_(k=0)^K.

Its coordinates are linearly independent for each `y`: a linear relation
would say a polynomial vanishes against every compact test after
multiplication by the nowhere-zero factor `exp(y*x)`. Hence the map is onto.
Continuity in `y` and compactness of the strip and coefficient unit sphere
give finitely many tests `psi_l` and a uniform `delta>0` such that, for every
`y` and coefficient vector `c`, one test has moment pairing at least
`delta*||c||`.

Strong convergence gives `V_n -> 0` strongly. If the coefficient vectors
had no polynomial bound, select a subsequence with
`||c_(n_j)|| >= (1+|x_(n_j)|)^j`; choose a uniform test `psi_l` with moment
pairing `A_j` of size at least `delta*||c_(n_j)||`, and put

    f_j(x)=exp(i*x_(n_j)*x) psi_l(x)/A_j.

Then `V_(n_j)(f_j)=1`. For each fixed `T_a` seminorm order `r`, compact
support gives `p_(a,r)(f_j) <= C_r(1+|x_(n_j)|)^r/||c_(n_j)||`, which tends to
zero. Thus `{f_j}` is bounded in one `T_a` step, contradicting strong
convergence of `V_(n_j)` to zero. So all `c_(n,k)` have one polynomial
growth bound.

For compact `phi`, integration by parts gives rapid decay of
`widehat(phi)^(ell)(x+i*y)` in `|x|`, uniformly for `|y|<=1/2`. Therefore
the coefficients `d_(n,m)` of

    P_n(t)=sum_(k=0)^K c_(n,k) *
      sum_(ell=0)^k binom(k,ell)(-i*t)^(k-ell) widehat(phi)^(ell)(z_n)

are rapidly decreasing in `|x_n|`. The Riemann–von Mangoldt bound
`N_Xi(T)=O(T log T)` makes `sum_(n,m)|d_(n,m)|` finite. Thus
`S(t)=sum_n exp(-i*z_n*t)P_n(t)` converges locally uniformly on the real
axis, with `|S(t)| <= C(1+|t|^K)exp(|t|/2)`. Pointwise convergence of the
strong series and the annihilator hypothesis give `S(t)=0` for every real
`t`.

For `Re(s)>1/2`, termwise integration is justified by this absolute bound
and gives

    G(s)=integral_0^infinity exp(-s*t)S(t)dt
        =sum_(n,m) d_(n,m) m!/(s+i*z_n)^(m+1)=0.

The pole set `{-i*z_n}` is discrete with no finite accumulation. On a compact
subset of its complement, the tail denominators are bounded below by a
constant times `|x_n|`, while `sum |d_(n,m)|<infinity`; hence the meromorphic
series converges normally there. The complement of a discrete subset of the
plane is connected, so the identity theorem makes `G` zero off all poles.
At each pole only its own mode contributes a principal part; the distinct
powers `(s+i*z_n)^(-m-1)` force every `d_(n,m)=0`. Finally the transform from
`c_(n,k)` to coefficients of `P_n` is triangular, with diagonal
`(-i)^k*phi_hat(z_n)`. Seed nonvanishing therefore forces all `c_(n,k)=0`.

## Limits

The audited argument depends on ordered strong convergence, a common finite
jet bound, a compact seed nonzero on the divisor, and the standard critical
strip and zero-count estimates. It does not represent arbitrary elements of
`T_theta'`, establish the required seed spectral synthesis, address
unbounded orders without extra assumptions, or construct an operator. The
coefficient, normal-convergence and pole-isolation steps were rederived
independently here; no Lean check, numerical computation, external human
review, or novelty claim was made.

Source proof: `research/operators/HP03-62-complex-divisor-series-uniqueness.md`.
Zero-count input: Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd
ed., Chapter IX.
