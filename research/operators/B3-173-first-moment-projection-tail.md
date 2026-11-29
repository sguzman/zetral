# B3-173 — Arithmetic first-moment bound for the projection tail

Date: 2026-11-29. Status: analytic inequality established; N=2..6 Arb
replay queued on GitHub Actions. No growing-N computation has yet been
verified for this investigation.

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

The N=2..6 test runs the pinned Arb program at `k=1`, with Nix and pinned
Python dependencies, on a free GitHub Actions runner. N=1 is repeated as a
control. The separate mpmath implementation cross-checks N=1..4 at displayed
precision only. Detailed output is uploaded even on failure; the compact
summary records source hash, environment, dimensions, intervals and elapsed
times. The workflow uses the existing WB-0009 source hash and cache.

The experiment asks whether the arithmetic upper bound materially decreases
or stalls at an excess term; neither outcome is an asymptotic theorem. No
local high-cost computation is used.
