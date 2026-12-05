# U76-18 — Independent MPFR/GMP audit of the direct `G_00` entry

Date: 2026-12-04. Status: one original-form entry independently enclosed
and verified inside the stored compressed comparator. This is a single-entry
cross-check, not a matrix positivity result.

## Question and derivation

At `h=251/100`, does an independent implementation of the original
arithmetic Weil form enclose the constant even entry `G_00` inside the stored
compressed interval?

For the normalized constant vector, `S_00(t)=2(1-t/h)`. Direct substitution
in the arithmetic Weil functional gives

    G_00 = 16(cosh(h/2)-1)/h
           - sum_(q<=exp(h)) 2 Lambda(q)/sqrt(q) (1-log(q)/h)
           - log(4 pi) - gamma
           - D_00 - log(tanh(h/2)),

where the prime powers are exactly `2,3,4,5,7,8,9,11`, and the independently
derived kernel identity from U76-11 is

    D_00 = pi/2 + log(2) - (pi^2+8G)/(2h)
           + 2 sum_(j>=0) [ exp(-a_j h)/(h a_j^2)
                           + exp(-b_j h)/b_j ],
    a_j=2j+1/2,  b_j=2j+1,

with `G` Catalan's constant. The positive exponential tail after `j=59` is
bounded by the `j=60` paired numerator divided by `1-exp(-2h)`, since each
following paired term is smaller by at least that geometric factor.

## Separate arithmetic implementation

`experiments/u76-g00-mpfr-audit.c` uses 256-bit MPFR intervals with
directed rounding for arithmetic, `pi`, `log`, `exp` and `sqrt`. Catalan's
constant is formed from exact GMP rational Euler-transform differences, with
tail at most `2^-280`. Euler's constant uses an outward harmonic sum at
`N=8192`, the Euler–Maclaurin terms through `B_16`, and the positive
first-omitted bound `43867/(14364 N^18)`. The paired exponential series uses
60 terms and the geometric remainder above. This code does not reuse the
JavaScript fixed-point operations or its entry summation implementation.

The shared compressed comparator is imported only as an exact rational
interval with denominator `10^66`. Its lower endpoint is rounded upward and
upper endpoint downward in MPFR before comparison. Therefore the program's
`contained: true` result certifies containment against an inner interval and
is sufficient for containment in the stored interval.

## Result and reproduction

With Node pinned to `.#hp03` for the preceding campaign audit, the independent
C program was compiled and run locally with:

    nix develop .#hp03 -c bash -c 'gcc -O2 -Wall -Wextra experiments/u76-g00-mpfr-audit.c $(pkg-config --cflags --libs mpfr gmp) -o /tmp/u76-g00-mpfr-audit && /tmp/u76-g00-mpfr-audit'

It reports MPFR 4.2.2, GMP 6.3.0, precision 256 bits, and

    G_00 in [
      0.03901061288309636302351041827662418531294021901102620835394688011551317764249891184,
      0.03901061288309636302351041827662418531294021901102620835394688011551328928650961369
    ].

This interval is contained in the compressed comparator
`[39010612883096363023510418276624185312940219011026208353945855967,
  39010612883096363023510418276624185312940219011026208353948085882]/10^66`.
The exact comparator check is part of the C program. Captured output:
`experiments/results/u76-g00-mpfr-audit.txt`.

The source and output SHA-256 values are respectively
`e42d9008797e14fc9bc32a631e603bde0c7bf7486432f8a9828912993c78c434` and
`4474cf4911fb980fe69a18ee581175330306decbaa0b6b13d2c9328eaf19d6cc`.
No GitHub Actions run or external dataset was used.

## Limits and next step

This independently confirms one direct-form entry and its containment in
the shared comparison. The formula is grounded in the U76-01 arithmetic
reduction and U76-11 kernel identity; this does not independently audit all
those source derivations. It says nothing about the full 52-by-52 even or odd
matrices, positivity of the full Weil form, RH, or a spectral operator.
Next port the off-diagonal Laplace terms to this independent arithmetic path
for a small principal block, then extend only if its entrywise checks pass.
