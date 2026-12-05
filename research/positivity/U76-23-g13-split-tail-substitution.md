# U76-23 — G13 substitution using the split-tail evaluator

Date: 2026-12-05. Status: one-entry kernel-substitution audit passed; no new
matrix positivity result.

## Question

Does the new high-frequency split-tail evaluation of the sine-Laplace sums
preserve the independently audited original-form odd entry G13 when actually
substituted into that entry's kernel term?

## Method

Let w_n=n*pi/h and

    Q_n = sum_(j>=0) integral_0^h exp(-(2j+1/2)t) sin(w_n t) dt.

The direct odd off-diagonal formula writes its subtracted-kernel contribution
as c1 Q1+c3 Q3, where

    c1 = -4 w1/[h(w1^2-w3^2)],
    c3 =  4 w3/[h(w1^2-w3^2)].

The test independently evaluates each Q_n by the endpoint-IBP and split-tail
paths. It takes the already audited direct-original-form G13 computed with
the endpoint-IBP kernel and applies the exact replacement identity

    G13_split = G13_IBP + c1(Q1_IBP-Q1_split) + c3(Q3_IBP-Q3_split).

This is a controlled substitution into the audited entry. The archimedean,
prime, and geometric entry assembly are inherited from that source-form
entry, so this is not a wholly separate reassembly or a second proof of the
entire G13 formula.

## Result and reproduction

At h=251/100, 256-bit FLINT/Arb, K=100 and N=900, both Q1 and Q3 pairs
overlap. The substituted G13 interval is

    [7.04096316781402954113997368399403632335692314192167773735405032299110540173180e-2,
     7.04096316781402954113997368399403632335692314192167773735405032299110615189813e-2].

Both endpoints lie inside the stored exact comparator from U76-21. The
program exits nonzero if either scalar overlap or comparator containment
fails.

Pinned local command:

    nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror -Wno-unused-function experiments/u76-g13-split-tail-substitution.c -o /tmp/u76-g13-split-tail-substitution $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-g13-split-tail-substitution'

Source SHA-256:
`0533715d3c41bf90219491eb7507f3b19bfe7d017f77c285854f6facdc9039e7`.
Raw output SHA-256:
`e0e8441f19a6d44e2ae65a68da82f564eb7fb53b527b2b965564b4e80c3617ae`.
The exact output is `experiments/results/u76-g13-split-tail-substitution.txt`.

This falsification attempt found no discrepancy for G13. The next step is a
larger off-diagonal block; the diagonal kernel remains a separate obstacle
to reconstructing either complete 52-by-52 sector.
