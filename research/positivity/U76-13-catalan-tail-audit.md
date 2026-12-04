# U76-13 — Catalan Euler-transform tail audit

Date: 2026-12-04. Status: exact series identity and analytic tail bound
verified; interval implementation remains unaudited.

Let `a_j=1/(2j+1)^2` and

    b_k = sum_{j=0}^k (-1)^j binom(k,j) a_j.

The elementary integral `a_j = integral_0^1 x^(2j)(-log x) dx` gives

    b_k = integral_0^1 (1-x^2)^k (-log x) dx.

Hence `0 <= b_k <= 1`. The geometric sum under the integral also yields

    sum_{k>=0} b_k/2^(k+1)
      = integral_0^1 (-log x)/(1+x^2) dx
      = sum_{j>=0} (-1)^j/(2j+1)^2 = G.

The first equality is justified by nonnegative monotone convergence; the
last follows by integrating the finite geometric expansion of
`1/(1+x^2)` and passing to the limit (the remainder integral is bounded by
`integral_0^1 x^(2m)(-log x) dx = 1/(2m+1)^2`). Therefore truncating after
`k=0,...,N-1` leaves a positive tail bounded by

    sum_{k>=N} 2^(-(k+1)) b_k <= 2^-N.

This verifies the analytic `2^-N` tail used by
`catalanInterval(280)` in `experiments/u76-constant-series-interval.js`.
It does not check the fixed-point interval arithmetic used to compute the
finite differences, or the combined `G_00` enclosure.
