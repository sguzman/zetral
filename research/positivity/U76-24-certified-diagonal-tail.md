# U76-24 — Stable certified diagonal kernel tail

Date: 2026-12-05. Status: the proposed diagonal tail evaluator passed an
independent low-frequency interval comparison; no new Gram entry or
positivity result.

## Exact formula and tail bounds

For odd/even index n, let w=n*pi/h, sigma=(-1)^n, a_j=2j+1/2,
D=a^2+w^2, and

    M_n(a) = integral_0^h exp(-at) (F_n(t)-exp(-t/2)) dt,
    F_n(t)=(1-t/h)cos(wt)-sin(wt)/(n*pi).

Differentiating the elementary cosine Laplace transform and simplifying
gives the exact identity

    M_n(a) = a/D - 2a^2/(hD^2) - 1/(a+1/2)
             + 2 sigma exp(-ah) a^2/(hD^2)
             + exp(-(a+1/2)h)/(a+1/2).

The diagonal subtracted-kernel integral is twice `sum_j M_n(a_j)`.
For h=251/100 choose J=2n. Then a_J=4n+1/2>2w. The first two
algebraic terms are expanded in x=w^2/a^2, and the third in 1/(2a).
For K=100 and R=200, the summed absolute remainders are bounded by

    w^(2K) Z_(2K+1)(J)
      + 2(K+1)/h w^(2K) Z_(2K+2)(J)
      + 2^(-R) Z_(R+1)(J),

where Z_r(J)=2^(-r) HurwitzZeta(r,J+1/4). The first r=1 terms in the
first and third expansions cancel exactly; the code performs this symbolic
cancellation before evaluating any zeta value, avoiding the pole at r=1.
The endpoint exponentials are evaluated for 40 rates; the remaining
absolute tail uses the ratio bound exp(-2h) and denominator lower bounds
from a_j.

## Independent comparison and high-mode checks

The reference independently sums the first two M_n(a_j) terms directly and
uses the original order-900 endpoint integration-by-parts expansion for
j>=2 (odd expansion powers through 899, with its explicit remainder
enclosure). At 256-bit Arb precision the stable and reference intervals
overlap for n=1,2,3. The stable method also returns finite outward intervals
at n=101 and n=103, which exceed the first omitted Laplace rate in the old
power-series scheme.

The first implementation attempt separately evaluated the noncanceled
r=1 Hurwitz-zeta terms and produced NaNs. That run is rejected and not used
as evidence. After combining the exact cancellation algebraically, the
program was changed to fail on nonfinite intervals and all comparisons
passed.

Pinned command (FLINT 3.2.1, Nix flake `.#hp03`):

    nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror -Wno-unused-function experiments/u76-diagonal-tail-audit.c -o /tmp/u76-diagonal-tail-audit $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-diagonal-tail-audit'

Source SHA-256:
`7a7e382a3682da914e8de5b751e8b6d790c7797a1039d59e27fcaf76526de273`.
Output SHA-256:
`648e302b7386020d5e38a83b047628630a3717a8b241d4adbb5369ac68883550`.
Raw intervals are in `experiments/results/u76-diagonal-tail-audit.txt`.

This validates the diagonal M-series evaluator only. It does not yet
evaluate the full diagonal Weil entry, certify a principal matrix, or prove
positivity. Next combine the stable diagonal and off-diagonal evaluators in
a larger original-form block and compare each entry with exact stored
intervals before attempting matrix positivity.
