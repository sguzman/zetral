# U76-26 — Full odd 52x52 source-form interval LDL

Date: 2026-12-05. Status: rigorous finite-dimensional positivity certificate
for one fixed window and the evaluated interval matrix; no RH implication.

## Question and construction

Does direct evaluation of the original arithmetic-form Weil Gram matrix on
the odd indices 1,3,...,103 yield a positive definite 52x52 block at
`h=251/100`, without invoking the compressed matrix generator?

The program `experiments/u76-odd-52-stable-ldl-audit.c` includes the audited
scalar definitions from `u76-odd-3x3-stable-audit.c` (including `diag_A`)
and assembles all matrix entries directly. It uses the archimedean term,
eight prime-power terms, pole and hyperbolic endpoint terms, and the two
stable kernel tails: the diagonal M_n tail and off-diagonal sine-Laplace
tail. Per-frequency sums are cached. The compressed generator is not called.

The program applies symmetric pivoting, choosing among the remaining
diagonal intervals a pivot whose lower endpoint is largest, then performs
outward-rounded Arb interval LDL updates with the same row/column
permutation. It rejects any pivot interval not strictly positive. By the
interval LDL criterion, the positive pivots certify positive definiteness
of the symmetric matrix whose entries are enclosed by the program's
outward-rounded evaluations.

## Reproduction and result

Run inside the pinned Nix `.#hp03` environment (FLINT 3.2.1):

```sh
nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror -Wno-unused-function -DPREC=512 -DKACC=200 -DKDIAG=200 -DRDIAG=400 experiments/u76-odd-52-stable-ldl-audit.c -o /tmp/u76-odd52-512 $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-odd52-512'
nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror -Wno-unused-function -DPREC=768 -DKACC=300 -DKDIAG=300 -DRDIAG=600 experiments/u76-odd-52-stable-ldl-audit.c -o /tmp/u76-odd52-768 $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-odd52-768'
```

Both runs report strict positive definiteness and pass the stored exact
comparator containment checks for G11, G13, and G33. At 768 bits, the final
LDL pivot is enclosed by

```text
[1.31014219364412630193974699788165134045909880507970265468900017088459131016838e-50,
 1.31014219364412630193974699788165134045911098388217059884977349357903398919881e-50]
```

and the determinant product by

```text
[2.14590706503225780976323002549477890813543422249889398403250132738204069162498e-235,
 2.14590706503225780976323002549477890813545417039409335000604227662700203800252e-235].
```

The 512-bit run also succeeds; its final pivot and determinant intervals
overlap the corresponding 768-bit intervals. The outputs are preserved in
`experiments/results/u76-odd-52-pivoted-512.txt` and
`experiments/results/u76-odd-52-pivoted-768.txt`.

## Limits and falsification attempt

Natural-order LDL is inconclusive due to interval overestimation: at 256
bits it fails at pivot 23 with an interval straddling zero; at 512 bits it
fails at pivot 31 with a still wider straddling interval. These are not
negative eigenvalue witnesses. Raw outputs are preserved under the matching
`u76-odd-52-unpivoted-*-inconclusive.txt` names. Symmetric pivoting resolves
this numerical conditioning issue for this block.

This result covers only the odd 52x52 source-form matrix at `h=251/100`.
Only three entries have independent stored exact comparator intervals; a
full entrywise map comparison was not performed. The even sector, a range
of window parameters, and any rigorous correspondence to zeta zeros remain
unverified. Thus this is finite positivity evidence, not an analytic
generalization, a Hilbert–Pólya operator, or a proof of RH.

Source SHA-256: `c1dd5fc646c98b6732c9e06eed8872420a205440f2ba8e95e0e1e30e76bf9637`.
512-bit raw result SHA-256: `f20749157d2c0551ec5d513ce2d3ad1b2fcb8b825969576c36a272191292b4c9`.
768-bit raw result SHA-256: `5b3189c669c8538738c1e92375bb14713b1b73b3d37741d952e28c6aa18d1bd4`.
