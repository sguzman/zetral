# HP-03.62.84 — Audit of Theorem 1.6(iii) product convergence

Date: 2026-12-01

## Question and source

Assuming the corrected compact compression, the conditional finite-region
spectral correspondence, and Theorem 1.6(ii)'s eventual simplicity, does
the Hilbert–Schmidt estimate control the reciprocal-square tails needed for
the locally uniform limit of normalized characteristic functions?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, proof of Theorem 1.6(iii), §5.4 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

This remains conditional on Hypothesis 1.5 and the zero-dependent sampling
space. The audit concerns the last product-limit step only.

## Reciprocal-square tail

For each large `a`, the compact operator `tilde C_a=Pi_a C Pi_a` is
Hilbert–Schmidt and its nonzero eigenvalues, with algebraic multiplicity,
are reciprocals of the local eigenvalues `t`. Weyl's inequality for a
Hilbert–Schmidt operator gives

    sum_n |mu_n(tilde C_a)|^2 <= ||tilde C_a||_HS^2.

Theorem 1.6(i) identifies, for a fixed zero-free boundary radius `R`, the
finitely many eigenvalues with `|t|<R` with the distinct zeros `|zeta|<R`,
including their algebraic multiplicities (one each for large `a`).
Subtracting this finite convergent sum from the total HS bound gives

    limsup_(a->infinity) sum_(|t|>R, pair reps) |t|^-2
      <= sum_(|zeta|>R, all distinct zeros) |zeta|^-2.

Using all eigenvalues in the HS bound only enlarges the left side when
products are indexed once per pair `{t,-t}`. Since `C` is Hilbert–Schmidt,
the right tail tends to zero as `R` tends to infinity. This controls the
full local product tail uniformly in large `a`, without requiring an
individual ordering bound on local roots.

## Canonical products and local uniformity

For each fixed large `a`, `W(a,pi;z)` is even of exponential type at most
`a`, is nonzero at zero, and its zeros are simple and paired as `±t`.
Hadamard factorization at order at most one therefore has no nonconstant
exponential factor after imposing evenness and normalizing at zero:

    W(a,pi;z)/W(a,pi;0) = product_(pairs {t,-t}) (1-z^2/t^2).

The same genus-zero product for `A` has one factor per distinct pair of
zeros, so it is the target `Delta_z`; the multiplicity weights do not enter
this normalized zero product. For `|z|<=r` and `R` sufficiently larger
than `r`, the tail satisfies

    |product_(|t|>R)(1-z^2/t^2)-1|
       <= exp(r^2 sum_(|t|>R)|t|^-2)-1.

The finite products for `|t|<R` converge uniformly on compact sets by
Theorem 1.6(i); their sup norms stay bounded for large `a`. The preceding
tail estimate, and the corresponding convergent tail on the zero side,
then imply local uniform convergence of the full normalized products.

## Falsification checks and disposition

Checked that the spectral sum counts algebraic multiplicity, that the zero
boundary condition makes the finite inside set stable, that the zero
eigenvalue of `tilde C_a` is excluded from reciprocal inversion, and that
the HS estimate dominates the pair-indexed product tail. No gap was found
under the stated assumptions.

This limit records distinct zeros only; it cannot recover their
multiplicities. The companion spectral-weight result is required for
multiplicity information. The argument still assumes that only finitely
many zeros are off-line and defines its global operator on a space indexed
by the zeros themselves. It is not an RH proof or an independent
Hilbert–Pólya construction.
