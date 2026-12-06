# U76-22 — Certified split-tail sine-Laplace evaluator

Date: 2026-12-05. Status: independently cross-checked interval evaluator for
one scalar kernel component; not a Gram-matrix reconstruction.

## Question and exact reduction

For the direct arithmetic-form entries, can the sine-Laplace sum remain
sharply certifiable when the frequency exceeds the first omitted Laplace
rate? At h=251/100, put w=n*pi/h and

    Q_n = sum_{j>=0} integral_0^h exp(-(2j+1/2)t) sin(wt) dt.

Direct integration gives each summand as

    w (1-(-1)^n exp(-(2j+1/2)h)) / ((2j+1/2)^2+w^2).

The implementation takes J=2n, so a_J=2J+1/2=4n+1/2 > 2w for
h=2.51 and every n>=1. It evaluates j<J directly. For j>=J it expands
the non-exponential denominator term as

    w/(a_j^2+w^2)
      = sum_(m=0)^(K-1) (-1)^m w^(2m+1) a_j^(-2m-2) + R_j,

where |R_j| <= w^(2K+1) a_j^(-2K-2), since w^2/a_j^2 < 1/4.
The power sums are exact Hurwitz-zeta expressions

    sum_(j>=J) a_j^(-r) = 2^(-r) zeta(r,J+1/4).

The exponentially weighted endpoint correction is evaluated for the first
40 omitted rates and its remainder is bounded by a geometric series using
the ratio exp(-2h); the denominator is bounded below by a_j^2. This avoids
the broad enclosure obtained when bounding the entire correction at once.

As a distinct check, the same full series is evaluated by endpoint
integration by parts for n=1,2,3, isolating j=0,1 and expanding the tail
j>=2. It includes odd expansion powers through 899 and bounds the remaining
order-900 tail by w^900 sum_(j>=2) a_j^(-901). The three accelerated
intervals overlap the endpoint-IBP intervals.

## Local verification and data

Pinned command (Nix flake `.#hp03`, FLINT 3.2.1):

    nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror experiments/u76-sine-laplace-tail-audit.c -o /tmp/u76-sine-laplace-tail-audit $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-sine-laplace-tail-audit'

The compiled program exits nonzero if any of the three independent interval
overlap checks fails. At 256-bit Arb precision, K=100, the accelerated
enclosures are:

    Q_1 in [1.21400807188208487340553175429178444252398748071315628280946947773498053333,
            1.21400807188208487340553175429178444252398748071315628280946947773498053334]
    Q_2 in [7.80547215952162317473216353204387685489857247729001576301400079031554665124e-1,
            7.80547215952162317473216353204387685489857247729001576301400079031554665127e-1]
    Q_3 in [9.28247977815942755612535810816186339665161632235476002780383056000012017707e-1,
            9.28247977815942755612535810816186339665161632235476002780383056000012017711e-1]
    Q_101 in [7.89645849168987516089725385047854651159225818188830291500299200360137015009e-1,
              7.89645849168987516089725385047854651159225818188830291500299200360137015016e-1].

The full printed values and overlap results are preserved in
`experiments/results/u76-sine-laplace-tail-audit.txt`. Source SHA-256:
`4be6553c753bc77b2ad0fe055424aadcd9869b6243c8cd70bfc839a56f5a6408`;
raw output SHA-256:
`ccc5d607ccc34e9e0310e4df736cd223d2e777a4e6b3e91886495631ab536b41`.

## Scope and next test

This validates a scalar sine-Laplace sum and its tail bounds at three low
frequencies against a distinct interval expansion, and demonstrates a tight
high-frequency enclosure at n=101. It does not certify any new Gram entry,
matrix, or positivity statement. The G_13 substitution now passes; see
`research/positivity/U76-23-g13-split-tail-substitution.md`. The next test is
a larger principal block. The diagonal kernel tail now has its own stable
expansion and independent audit; see
`research/positivity/U76-24-certified-diagonal-tail.md`. Both scalar pieces
must still be assembled into and checked within larger full-form blocks.
