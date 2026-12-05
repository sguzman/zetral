# U76-20 — Independent Arb audit of the even `2 x 2` block

Date: 2026-12-05. Status: a second arithmetic implementation independently
encloses `G_02` and `G_22`; combining these with U76-18's direct `G_00`
enclosure gives a strictly positive determinant interval for the even
principal block indexed by `(0,2)`. This is a finite block result only.

## Question and construction

Does an independent outward-rounded evaluation of the original-form entries
`G_02` and `G_22`, combined with the independent `G_00` interval, certify the
even principal determinant at `h=251/100`?

`experiments/u76-even-2x2-arb-audit.c` evaluates `G_02` and `G_22` using
FLINT/Arb at 256 bits. The direct formula for `G_22` uses

    F(t)=(1-t/h)cos(wt)-sin(wt)/(2pi),
    g(t)=F(t)-exp(-t/2),  w=2pi/h,

with isolated Laplace rates `1/2` and `5/2`, the eight prime powers
`2,3,4,5,7,8,9,11`, and an endpoint integration-by-parts expansion through
`N=260`. The endpoint derivatives are generated from the displayed `g`;
their exponential contribution is `(-1)^(n+1)2^(-n)` (times
`exp(-h/2)` at `h`). The omitted endpoint series is bounded using

    C_N = w^N + N w^(N-1)/h + w^N/(2pi) + 2^(-N),
    |R| <= 2 C_N Z_(N+1),
    Z_r = 2^(-r) zeta(r,9/4).

The endpoint `E_r` tail is bounded by the corresponding unweighted shifted
zeta tail. This reproduces the endpoint representation recorded in
`U76-01-direct-arithmetic-Gram.md`; it does not independently prove the
original-form reduction itself.

## Results

The direct Arb intervals are:

    G_02 in [0.0559287902244836922637341392078057060619982142278874423002283830081416379631687,
             0.0559287902244836922637341392078057060619982142278874423002283830082611818094124]

    G_22 in [0.0801990342209367620098445481742437819432760493487602720282136793336136579148575,
             0.0801990342209367620098445481742437819432760493487602720282136793562071758660035]

Both are contained in their exact stored compressed comparators; the C
program rounds those rational comparator endpoints inward before testing.
For the determinant, `G_00` is imported from the persisted outward MPFR/GMP
interval in U76-18, while `G_02` and `G_22` are the Arb intervals above. MPFR
outward multiplication and subtraction yield

    det(G_00,G_02,G_22) in
      [5.839016168591213307410054193893780614259e-7,
       5.839016168591213307410054193893780614260e-7].

Thus the even `(0,2)` principal block is positive at this fixed window, under
the original-form entry identities and certified interval arithmetic.

## Falsification and verification

The first G22 run failed comparator containment. Separating its archimedean,
prime, isolated-rate, and endpoint contributions located an implementation
error: the derivative of `-exp(-t/2)` had been divided by `2^n` instead of
multiplied by it. Correcting that factor made the entry comparator pass.
The final program compiles with `-Wall -Wextra` and no warnings in the pinned
local `.#hp03` shell. Reproduction:

    nix develop .#hp03 -c bash -c 'gcc -O2 -Wall -Wextra experiments/u76-even-2x2-arb-audit.c $(pkg-config --cflags --libs flint mpfr gmp) -o /tmp/u76-even-2x2-arb-audit && /tmp/u76-even-2x2-arb-audit'

Raw output: `experiments/results/u76-even-2x2-arb-audit.txt`.
Source SHA-256: `12d5324d9ae86fbc30c5049401c8c37dc5f000f1eb098276a062d8fcb01b02e9`.
Output SHA-256: `5ceea590a01508ba2826c0bedf622c122b9bd786455615d7992a3763d20f8baf`.
The earlier U76-19 source and output are retained unchanged.

## Scope and next question

This is independent arithmetic verification of a single finite principal
block, not full even/odd matrix positivity, a proof that the stored compressed
matrices represent every original-form entry, analytic positivity for varying
`h`, RH, or a Hilbert–Pólya correspondence. Campaign LXXVI remains open. The
next investigation returns to the qualitatively different B1 analytical
extension: can the fixed-window bound be extended without new finite endpoint
checks, or can its sign hypothesis be falsified by a controlled asymptotic
family? See `research/BACKLOG.md`.
