# HP-03.62.90 — Audit of the Pick-index transfer inequality

Date: 2026-12-01

## Question and source

Does pointwise convergence of holomorphic approximants' values on an
admissible sampling set force the target logarithmic derivative's negative
square count to be no larger than the liminf of their Pick indices?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, Theorem 6.6 and Theorem 6.10 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

Use the corrected conjugate-cross signature form from HP-03.62.88–.89.

## Transfer argument

Let `G` be real entire of genus at most one, with its zero divisor in the
specified strip, and let `Lambda` be either an admissible set with an
interior accumulation point or a distinct sequence satisfying the
depth-separated non-Blaschke condition. For any finite
`Lambda_0={z_1,...,z_n}`, the Pick matrix

    N_j[p,q]=(m_j(z_p)-overline(m_j(z_q)))/(z_p-overline(z_q))

converges entrywise to the target matrix for `-G'/G`, because the sample
values converge pointwise and each denominator is nonzero in `C_+`. The
matrices are Hermitian under the stated real-symmetry. Their eigenvalues
vary continuously, so every strictly negative eigendirection of the limit
persists for sufficiently large `j`. Thus

    liminf_j kappa_j >= kappa_-(N_{-G'/G}; Lambda_0).

Taking the supremum over finite subsets and applying Theorem 6.5 gives
`kappa_G <= liminf_j kappa_j`. This proof needs no uniform convergence on
the whole infinite `Lambda`; the theorem's holomorphy requirement ensures
the Pick matrices are defined. For the sequence geometry, the target
kernel completeness result is exactly what identifies its full negative
index from those samples.

## RH application and limitations

For `G=Xi`, its zeros lie in `|Im z|<1/2` by the classical zero-free
half-planes for zeta, and `kappa_G` counts distinct off-critical-line zeros
mapped to the upper half-plane. If a family of approximants has zero Pick
index and converges on an admissible sample set, the inequality forces
`kappa_G=0`, hence RH. The convergence premise is a substantial arithmetic
input; the abstract transfer theorem does not establish it.

For the local spectral functions `m_a`, Proposition 6.7 supplies
`kappa_j=kappa(a)` only after the corrected signature pairing. Theorem
1.7(iii) supplies the limiting function only under Hypothesis 1.5, which
already assumes finitely many off-line zeros and constructs the ambient
space from those zeros. The resulting inequality
`kappa_Xi <= liminf kappa(a)` is therefore a conditional consistency result;
under the same hypothesis Theorems 1.6 and 1.3 already give equality. It
does not independently prove RH.

The sample-pole condition also matters. For the local `m_a` family, the
finite-off-line hypothesis and Theorem 1.6(ii) place all nonreal local
eigenvalues below the fixed half-plane `Im z=1/2` for sufficiently large
`a`, so samples in `Omega_{1/2}` avoid its poles; this must be checked for
any other approximant family.

## Disposition

No gap was found in the finite-matrix transfer inequality under the
corrected signature form and sampling hypotheses. It separates a rigorous
conditional criterion from the unresolved construction of approximants
with small index and verified sample convergence. The theorem supplies a
useful equivalent criterion, not a new proof of RH or a zero-independent
operator.
