# U76-25 — Stable original-form odd (1,3,5,7) block

Date: 2026-12-05. Status: a 4-dimensional odd principal block has positive
directed-interval LDL pivots; this remains a finite fixed-window result.

## Question and method

Can the two stabilized subtracted-kernel components be assembled with all
other arithmetic Weil terms into a larger original-form matrix, and does
the first enlargement remain positive under outward-rounded interval
arithmetic?

At h=251/100, the code evaluates the odd basis indices 1,3,5,7 directly
from the arithmetic form identities recorded in
`U76-01-direct-arithmetic-Gram.md`. The diagonal entries include the
archimedean integral, all eight prime powers, pole, hyperbolic endpoint,
and twice the stable M_n(a) sum. Off-diagonals include the archimedean
terms, the same prime powers, and the stable sine-Laplace sums. The stable
kernel implementations are U76-22/U76-24. `diag_A` and a few scalar
arithmetic helpers are reused from the earlier independent original-form C
audit; matrix assembly and LDL are explicit here. The code does not call the
compressed generator.

For the symmetric interval matrix G, directed Arb LDL uses

    d_i = G_ii - sum_(k<i) L_ik^2 d_k,
    L_ji = (G_ji - sum_(k<i) L_jk L_ik d_k) / d_i.

Every pivot interval has strictly positive lower endpoint. By Sylvester's
criterion this proves positive definiteness of the exact 4x4 block enclosed
by the computed entry intervals. The product of pivots encloses the
determinant. The determinant was also calculated for the top-left 3x3 block
by a second cofactor expansion; its interval overlaps the first expansion.
G11, G13 and G33 lie inside their exact stored compressed comparator
intervals. The other six independent entries have no stored comparator in
this check; their evidence is the direct interval evaluation.

## Results

The 4x4 LDL pivots are approximately

    6.94829703140564e-2,
    2.46466631712894e-5,
    4.82401269609291e-7,
    1.57469885198508e-8.

The determinant product is enclosed in

    [1.30089564160301427798671075960533095585554495611796496821782775590700707606298e-20,
     1.30089564160301427798671075960533095585554495611796496821782783318044428027323e-20].

The test accepts only if all entry intervals are finite, all pivots and the
determinant interval are strictly positive, and the three legacy comparator
containments pass. The separate 3x3 run in the raw results also has a
positive leading determinant about 8.26123445738906e-13 and confirms the
determinant through overlapping cofactor expansions.

Pinned command (Nix `.#hp03`, FLINT 3.2.1):

    nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror -Wno-unused-function experiments/u76-odd-4x4-ldl-audit.c -o /tmp/u76-odd-4x4-ldl-audit $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-odd-4x4-ldl-audit'

Source SHA-256:
`075b9a2eeec1ea8560ad2918fc5526c7af52a1f7905ccc822fe95dee12f89af1`.
Raw output SHA-256:
`60ec220bbd58342cdfdc187dd624cee163fd07447191e6855d20f25fcd0a7da0`.
The complete 4x4 output is in `experiments/results/u76-odd-4x4-ldl-audit.txt`;
the 3x3 verification and cross-expansion are in
`experiments/results/u76-odd-3x3-stable-audit.txt`.

This is not the full 52-dimensional odd matrix or proof of the complete
stored certificate's source-form map. The rapidly shrinking LDL pivots are
the immediate scaling risk. Next expand the odd block incrementally, cache
per-frequency kernel sums, and compare all accessible entries against
stored exact intervals before claiming full-sector agreement.
