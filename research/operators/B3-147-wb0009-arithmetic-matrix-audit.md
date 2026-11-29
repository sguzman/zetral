# B3-147 — Arithmetic matrix and first certificate replay

Date: 2026-11-28/29. Status: hand equation-to-code audit complete; the
smallest row was reproduced on GitHub Actions, and the full six-row replay is
running.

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

## Acceptance and next step

The bounded hand audit is accepted only as an algebraic consistency check.
The certificate is not accepted until the Actions job succeeds, the full
reported enclosure overlaps the pinned author output, and a second route
independently checks the N=1 entries. Run `46211019126` succeeded using the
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

The six-row replay is now running as Actions run `46211227013`; no outcome is
claimed. Next independently reconstruct the N=1 Gram/primitive matrices and
compare all entries before accepting the source's larger certificate. No RH
proof, global simplicity result, human review, or Hilbert–Pólya multiplicity
correspondence follows.
