# B3-77 — Exact parity blocks and the missing ordering criterion

Date: 2026-11-28. Campaign XCVII, PWPB-03.89. Exact algebraic reduction;
no numerical Weil calculation, Lean proof, independent review, or novelty
claim.

## Question

For the antiperiodic cutoff in B3-76, what exact condition makes its odd
sine-sector minimum the simple full-matrix minimum required by the shifted
CCM finite-transform theorem? Can coefficientwise positivity of the
divided-difference data establish that ordering?

## Exact block decomposition

Use `J_N={-N,...,N-1}`, `r_j=j+1/2`, `bar(j)=-j-1`, and the matrix entries
from B3-76. The grading `Gamma e_j=e_bar(j)` has normalized eigenvectors

    v_j^+ = (e_j+e_bar(j))/sqrt(2),   v_j^-=(e_j-e_bar(j))/sqrt(2),
    0 <= j < N.

The `+` block is physically odd (the antiperiodic sine sector); the `-` block
is physically even. Since `T` commutes with `Gamma`, both blocks are real
symmetric and uncoupled. Define

    C_jj=a_j,
    C_jk=(b_j-b_k)/(j-k)                 (j != k),
    H_jk=(b_j+b_k)/(j+k+1)                (0 <= j,k < N).

Here the diagonal formula for `H` gives `H_jj=2 b_j/(2j+1)`. Directly,
`T_{j,bar(k)}=(b_j-b_bar(k))/(j-bar(k))=H_jk`, so the two compressed blocks
are exactly

    T_odd = C+H,       T_even = C-H.

Thus the necessary and sufficient finite-dimensional ordering condition is
`lambda_min(C+H) < lambda_min(C-H)`; simplicity of the first eigenvalue is a
separate requirement. Under that strict inequality plus simplicity, the
odd-sector eigenvector is the simple full-matrix bottom and B3-76 applies.
This identity is exact for each finite cutoff and requires no approximation.

## Falsification of a tempting shortcut

Entrywise positivity of `b_j` does not imply `H >= 0`. For the exact positive
rational vector `(b_0,b_1)=(1,10)`,

    H = [[2, 11/2], [11/2, 20/3]],
    det(H) = -203/12 < 0.

This is a counterexample to the generic matrix implication only; these
coefficients are not claimed to come from the Weil source. Therefore even a
future proof that all source `b_j` have one sign would not, by itself, order
the parity blocks through a PSD argument on `H`. For `N=1`, the criterion
reduces exactly to `b_0<0` for the odd scalar block to lie below the even
one, making the source coefficient sign the first diagnostic.

## What remains open

The exact source coefficients are still defined by the CCM distributional
Fourier functional, not by an arbitrary vector. No sign or matrix-order
property of that source sequence was proved here, and no actual odd/even
eigenvalues were computed. The next useful question is whether the special
Weil distribution forces a variational inequality between `C+H` and `C-H`,
possibly after exploiting its prime/pole/archimedean decomposition. A single
finite cutoff can be diagnostic but cannot establish the needed all-window
ordering or an RH result.

## Verification and literature boundary

The block formula follows by applying the two orthogonal projections
`(I +/- Gamma)/2` to the B3-76 entries; the determinant counterexample is
exact rational arithmetic. CCM, *Zeta Spectral Triples*,
arXiv:2511.22755v1, §5 gives the source's integer-lattice commutator theorem;
B3-76 reindexes that algebra to half-integers. No novelty claim is made.
This is a source-independent finite matrix identity plus a generic
counterexample, not a calculation of the source Weil form.
