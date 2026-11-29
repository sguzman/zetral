# B3-147 — Arithmetic matrix and first certificate replay

Date: 2026-11-28/29. Status: hand equation-to-code audit complete; all six
rows were reproduced on GitHub Actions with the pinned submitted program.
Independent implementation review remains open.

## Question

Do the submitted finite matrix formulas match the Weil-form basis and primitive
operator, including the sign in the even trace, and does a pinned runner
reproduce the smallest strict certificate without using zero ordinates?

## Formula audit

For `b_j=t_j-t_0`, the autocorrelation identity
`t_j * tilde(t_i)=b(.-(j-i)h)` gives the four-term Gram entry

`G_ij = g((j-i)h)-g(jh)-g(ih)+g(0)`.

On mean-zero inputs the primitive `F_j=-i int_{-infty}^x b_j` satisfies
`SF_j=C Sb_j`. The submitted source's translated primitive formula gives
`F_j * tilde(t_i)=i A_{jh}(.+ih)`. From
`A_d(.+c)=A_{d-c}-A_{-c}` and reflection invariance of the arithmetic
functional, the second matrix is `H=iB`, where

`B_ij=a((j-i)h)-a(jh)+a(ih)`.

Because `G` is the positive Gram matrix, the matrix of the compression in this
basis is `G^{-1}H=iG^{-1}B`. Therefore
`tr(C_N^(2k))=(-1)^k tr((G^{-1}B)^(2k))`. This checks the basis orientation and
the sign factor used by the pinned enclosure program. It does not validate
the program's piecewise interpolation, integration enclosures, or the
numerical certificate.

The source program's `b_piece` and `Bc_piece` formulas were compared to the
piecewise cubic correlation `b=t_0*tilde(t_0)` and its primitive; the
translated `phi_beta` is exactly `Bc(x-jh)-Bc(x-(j+1)h)`. Its regularized
integrand at zero is algebraically the paper's quotient after factoring the
removable `x`. The finite prime-power cutoff is strict `q<e^(2N)`, matching
the support endpoint. These are hand formula checks, not independent code
execution or a formal verification.

The source equations are in the deposited v1 note, §5, “The matrices”:
[PDF](https://hexagonmath.org/pdf/2611.00996v1). Its permanent workbench
record is [WB-0009](https://github.com/KokunoYumeto/mathematics-workbenches/blob/main/works/WB-0009.md).

## Reproducibility setup

Vendored the exact deposited `enclose_trace_defect.py` at its WB-0009 v1
repository pin `e0392f395797c5de3fc89dfd38c18e9d6f21789e`; its SHA-256 is
`5496d3d60be685df15fcb55b3b5f2e836f8903ea09164bca21fd3eb8f3346591`.
The Nix flake pins Python 3.12 through the existing locked Nixpkgs input, and
the PyPI dependencies are version- and wheel-hash-pinned in
`research/workbench/WB-0009/v1/requirements.txt`. The workflow runs the
smallest claimed row (`N=1,k=9,T=14.134`) on a free GitHub Actions runner,
checks the strict interval verdict, and uploads detailed output even on
failure. It has read-only repository permissions; no external program gets a
write token. Wheel hashes were checked against versioned PyPI release
metadata for [python-flint 0.9.0](https://pypi.org/project/python-flint/0.9.0/),
[SymPy 1.14.0](https://pypi.org/project/sympy/1.14.0/) and
[mpmath 1.3.0](https://pypi.org/project/mpmath/1.3.0/).

Also vendored the note's separately written direct-formula mpmath replay,
`replay_floating_point_mpmath.py`, from the same repository pin. Its SHA-256
is `903e23befb3901a25680bc5648e5c795154ba13ce831d26dda5c35874cc31ea7`,
matching the pinned manifest; the manifest also pins the submitted mpmath
output at `a4d92749e3dfc2bcdbc1a306da531eab7d30b9159038c1a2a45f51c9f08f4340`.
Unlike the Arb enclosure program, it evaluates direct piecewise formulas with
40-digit adaptive floating-point quadrature, so it is a numerical
cross-check, not a rigorous interval certificate. The Actions workflow now
runs it for N=1 in small scope and N=1..4 in full scope. Small run
`46211878696` agrees with Arb on the printed `S_9`, trace and `D_(1,9)` values
(the defect agrees to 12 significant digits). Its output is preserved under
`research/workbench/WB-0009/v1/reproductions/run-46211878696/`. This cross-check
is floating point and not a proof enclosure. Full N=1..4 run `46211904923`
is complete: every printed `S_k`, trace and defect agrees with the corresponding
Arb enclosure at mpmath's output precision. The four outputs are in
`research/workbench/WB-0009/v1/reproductions/run-46211904923/`; run URL:
https://github.com/sguzman/zetral/actions/runs/46211904923 . These rows do not
independently check N=5,6 and do not provide error bounds.

## Acceptance and next step

The bounded arithmetic/code audit is complete at reproducibility scope.
Run `46211019126` succeeded using the
vendored script and pinned Python dependencies. It certified

`D_(1,9) = [3.9465301437298266590e-21 +/- 1.84e-41]`

below

`2/(14.134)^18 = [3.9469209657407017402e-21 +/- 3.67e-41]`.

The reported `D` enclosure agrees with the displayed row in the note's Table
1; the interval comparison itself is certified by Arb. This is a replay of
the deposited code, not an independent implementation. Under the note's RH
premise, its theorem interprets this finite inequality as simplicity through
height 14.134. Raw runner output and environment record are preserved at
`research/workbench/WB-0009/v1/reproductions/run-46211019126/`; artifact run
URL: https://github.com/sguzman/zetral/actions/runs/46211019126 .

Actions run `46211227013` succeeded for all six rows, through
`N=6,k=3,T=97.632`, with each Arb strict comparison true. All displayed
centers in the source's Table 1 agree with this run. Output, including each
row and Python environment, is preserved under
`research/workbench/WB-0009/v1/reproductions/run-46211227013/`; run URL:
https://github.com/sguzman/zetral/actions/runs/46211227013 . This reproduces
the same submitted program and does not independently validate its matrix
construction or integration enclosures. The separately written mpmath program
agrees through N=4 but is not rigorous. The density lemma and trace-limit proof
are audited separately in B3-148. No RH proof, new global simplicity result,
human review, or Hilbert–Pólya multiplicity correspondence follows.
