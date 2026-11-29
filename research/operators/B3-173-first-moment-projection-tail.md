# B3-173 — Arithmetic first-moment bound for the projection tail

Date: 2026-11-29. Status: analytic inequality and N=1..6 Arb interval
replay complete on GitHub Actions. This gives a useful finite-stage bound,
not an asymptotic rate.

## Exact operator inequality

Assume RH and B3-148's sampling model. Let `P_N` project onto the sampled
mean-zero dyadic spline space, `Q_N=I-P_N`, and let `C` be the
self-adjoint diagonal inverse-ordinate operator on distinct signed zero
ordinates, `C e_gamma=gamma^(-1)e_gamma`. Put `C_N=P_N C P_N`. The weighted
projection error is

  E_N = ||C Q_N||_2^2.

Since `P_N,Q_N` are orthogonal and `C` is self-adjoint Hilbert--Schmidt,
block decomposition gives

  ||C-C_N||_2^2
    = 2||P_N C Q_N||_2^2 + ||Q_N C Q_N||_2^2,
  E_N = ||P_N C Q_N||_2^2 + ||Q_N C Q_N||_2^2.

Hence `E_N<=||C-C_N||_2^2<=2E_N`. The WB-0009 first-moment defect is

  D_(N,1)=S_1-tr(C_N^2)
         =d_1+||C-C_N||_2^2,
  d_1=2 sum_(gamma>0 distinct) (m_gamma-1)gamma^(-2)>=0.

Therefore

  E_N <= ||C-C_N||_2^2 <= D_(N,1).

The matrix for `C_N` and the explicit-formula value `S_1` use no zero
ordinates as inputs. A rigorous finite-stage interval upper bound on
`D_(N,1)` is consequently a rigorous upper bound on `E_N`, conditional on
the RH sampling interpretation. It is not by itself a proof that `E_N`
tends to zero, because `D_(N,1)` may converge to the nonzero multiplicity
excess `d_1`.

## Nested-compression monotonicity

B3-148 proves `V_N subset V_(N+1)`. Choose an orthonormal basis adapted to
this nested sequence. Then

  tr(C_N^2)=||P_N C P_N||_2^2
           =sum_(i,j<=dim(V_N)) |<C e_i,e_j>|^2

is nondecreasing with N. Thus `D_(N,1)` is nonincreasing and every certified
upper bound at N holds for all later compression levels. Equivalently,
`||C-C_N||_2^2` is nonincreasing. This monotonicity is exact and does not
depend on the numerical experiment.

## Existing evidence and experiment

The existing Arb artifact
`research/workbench/WB-0009/v1/reproductions/run-46214051106/N1-k1.txt`
reports

  D_(1,1) = 0.045214213955662242947 +/- 2.45e-22.

This is a rigorous interval replay of the deposited WB-0009 program, not an
independent implementation, and is too coarse to give a small projection
tail bound. A distinct mpmath implementation agrees at N=1 to its displayed
precision but is not rigorous.

The first-moment scope of `.github/workflows/b3-147-wb0009-small-replay.yml`
ran on a free standard runner with Python 3.12.12, Nix and the existing
hash-pinned dependencies. Arb intervals were:

| `N` | `dim(V_N)` | `D_(N,1)` (Arb enclosure center) |
|---:|---:|---:|
| 1 | 2 | 0.045214213955662242947 |
| 2 | 14 | 0.028706170599814177314 |
| 3 | 46 | 0.018127901548958436160 |
| 4 | 126 | 0.011046245971598891237 |
| 5 | 318 | 0.0067219816299294606892 |
| 6 | 766 | 0.0040861100041472469694 |

Each enclosure is narrower than `4.2e-22`; the exact radii, source hash,
runtime environment and mpmath rows are in
`research/workbench/WB-0009/v1/reproductions/run-46294942376/`. The separate
mpmath implementation agrees with Arb at displayed precision for N=1..4;
it is a floating-point cross-check, not a proof. The deposited Arb program
was replayed with source hash
`5496d3d60be685df15fcb55b3b5f2e836f8903ea09164bca21fd3eb8f3346591`; the
runner output is a reproducible interval computation but not an independent
implementation or human audit.

The exact nested-compression argument gives monotonicity in N. Consequently,
conditional on RH and the B3-148 sampling model, the N=5 interval proves
`E_N<0.006722` for every `N>=5`, and N=6 proves `E_N<0.004087` for every
`N>=6`. The same arithmetic inequality bounds the total multiplicity excess
`d_1` by `0.004087`. These are finite global bounds on the weighted error,
not a decay rate; `D_(N,1)` may tend to `d_1>0`. No extrapolation from the
six finite rows is made.
