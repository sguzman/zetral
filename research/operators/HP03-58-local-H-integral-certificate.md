# HP-03.58 — Local certificate for the rank-one boundary integral

Date: 2026-11-30. Status: local Arb interval computations passed for two
locally certified simple zeros, each at two panel resolutions. Their
normalized `M` boundary-value enclosures are disjoint, ruling out complete
correspondence for every single boundary parameter in the HP-03.57 rank-one
extension family. Independent implementation and human review remain
outstanding.

## Question and disposition

For a positive critical-line zero `a`, evaluate

    H(a) = 2 a integral_0^infinity |zeta(1/2 + i x)|^2/(x^2-a^2) dx.

For a general extension parameter, the HP-03.57 eigenvalue criterion fixes
one real level `M(a^2+i0)=c_theta` (the selected parameter there has
`c_theta=0`). The computation certifies distinct normalized boundary values
at two locally isolated simple positive zeros near 14.1347 and 21.0220.
Therefore no single extension parameter in this family can include both
zeros, and no member has complete zero correspondence. This does not falsify
RH or other operator models, and the zeta-dependent measure is not a
zero-independent Hilbert–Pólya operator. No novelty claim is made.

## Root certificate

The program obtains a narrow FLINT ball as a seed, widens it by `2^-24`, and
uses the entire widened interval as the unknown parameter `a`. For each
seed, it checks that the widened ball lies strictly inside a chosen omitted
interval, evaluates Hardy's `Z` at its outward-rounded exact endpoints, and
obtains definite opposite signs. A Taylor-jet enclosure of `Z'` over the
full ball is finite and excludes zero. Continuity and strict monotonicity
therefore give exactly one simple Hardy-Z zero in the ball. On the real axis
`Z(t)` differs from
`zeta(1/2+it)` by a nonvanishing phase, so this is a simple positive
critical-line zeta zero. The complex zeta-zero API ball is an overlap
cross-check only; its global index is not used in the argument.

At 128-bit Arb precision the first widened root ball prints as
`[14.134725 +/- 2.02e-7]`; endpoint signs are `-1,+1` and the derivative
enclosure is `[0.79316 +/- 3.51e-6]`. The second prints as
`[21.0220396 +/- 9.84e-8]`; signs are `+1,-1` and the derivative enclosure
is `[-1.13684 +/- 4.29e-6]`.

## Integral enclosure

The C program partitions `[0,L]`, `[U,64]`, and `[64,R]` into panels and
evaluates a rigorous Arb range enclosure for
`zeta(1/2+ix) zeta(1/2-ix) 2a/(x^2-a^2)` on each whole panel. The interval
range is multiplied by an outward-rounded Arb width and summed. Every panel
denominator is checked to exclude zero. Panel endpoints are binary floating
values represented exactly as Arb inputs; their widths are formed by Arb
subtraction, not rounded machine subtraction.

For `x` in the omitted root interval `[L,U]`, the certified root lies inside
and `zeta(1/2+ia)=0`. The fundamental theorem of calculus and a
uniform derivative bound `M >= |zeta'(1/2+ix)|` on `[L,U]` give
`|zeta(1/2+ix)| <= M |x-a|`. Since
`|x^2-a^2|=|x-a|(x+a)` and `x+a >= L`,

    |H_[L,U](a)| <= 2a M^2/L integral_L^U |x-a| dx
                  <= a M^2 (U-L)^2/L.

The code uses the interval jet of zeta on the full vertical segment to bound
`M`, squares with Arb's nonnegative square operation, and rounds the resulting
upper bound outward. The computed allowance is `0.280640829154021`.

For `x>=R>a`, the integrand is nonnegative. Thus its tail has lower
bound zero, which is sufficient for a positive lower bound on `H(a)`. For a
finite upper endpoint of the reported full enclosure, the program also uses
the explicit second-moment formula

    integral_0^T |zeta(1/2+ix)|^2 dx
      = T(log(T/(2pi))+2 gamma - 1) + E(T),
    |E(T)| <= 18.169 sqrt(T) log^2(T)  (T >= 100),

from Dona–Zuniga Alterman, Theorem 1.1. It rounds the coefficient upward to
18.17 and applies partial summation to `g(x)=1/(x^2-a^2)`. In detail, with
`d=1-a^2/R^2`, the main term is bounded by
`(log R+3)/(R d)`. The error is bounded by

    18.17 log^2(R)/(R^(3/2) d)
      + 36.34/(R^(3/2) d^2)
          * (2/3 log^2(R) + 8/9 log(R) + 16/27),

before multiplication by `2a`. This follows from the endpoint term
`|E(R)|g(R)` and
`|g'(x)| <= 2/(x^3 d^2)` for `x>=R`, integrating
`x^(-5/2) log^2(x)` exactly. The resulting outward-rounded tail upper bound
for `H` is `5.0864495` at `R=512` and `1.45793972` at `R=2048`.

## Reproduction and results

Pinned local environment: `nix develop .#hp03`; FLINT 3.2.1 / Arb, GCC
14.3.0. The strict build and 131072-panel run were:

    nix develop .#hp03 -c bash -c 'gcc -O2 -Wall -Wextra -Werror -std=c11 experiments/hp03-58-h-integral.c $(pkg-config --cflags --libs flint) -o /tmp/zetral-hp03-58-h-integral && /tmp/zetral-hp03-58-h-integral 131072'

Results at 128 bits. For the second zero the far interval `[64,2048]` uses
four times as many panels as each of the first two segments:

| Zero seed | `N` | Full `H(a)` enclosure | Normalized `M(a^2+i0)` enclosure |
|---|---:|---:|---:|
| 1 | 65,536 | `[4.8554593677609, 10.952208330759]` | not printed in this replay |
| 1 | 131,072 | `[4.9694337450072, 10.838305404048]` | `[0.17578812572174, 0.38339286320843]` |
| 2 | 65,536 | `[1.2561188167439, 3.5703286057816]` | not printed in this replay |
| 2 | 131,072 | `[1.4761962182306, 3.3504263758146]` | `[0.035110679804347, 0.079688423662446]` |

The extension parameter fixes `M`, not `H`; because `H(a)=2aM(a^2+i0)`,
disjoint `H` intervals alone would not suffice. The final verifier divides
the full `H` interval by the positive Arb interval `2a`. At 131,072 panels,
the exact Arb enclosures for `M` are disjoint with gap greater than
`0.0960997`. This rules out one common extension parameter for both zeros.
The 65,536-panel runs replay the underlying integrals independently at a
second resolution. The runs use the same implementation, not independent
implementations. This is a computer-assisted proof conditional on the cited
second-moment theorem, the HP-03.57 extension criterion, and correctness of
FLINT/Arb ball operations. Human review and a second implementation remain
desirable; the result is not formalized in Lean.

## Corrections and limitations

An earlier preliminary version understated the error-integral contribution
in the tail by using `R^-2` where the exact power-log integral requires
`R^-3/2`. Its resulting narrow enclosure is withdrawn and is not evidence.
The final code uses the correct `R^-3/2` factor. An earlier compact-bound
implementation also used ordinary double subtraction for panel widths and
did not explicitly require the root interval to lie inside the omitted
neighborhood; both issues were corrected before the accepted runs above.
The final certificate uses the tail's proven nonnegativity for its lower
bound, so the positivity conclusion does not depend on the tail upper-bound
formula; that formula is used only for the displayed finite full enclosure.

The result rules out complete correspondence within the exact HP-03.57
one-parameter family, conditional on its extension criterion and the
integral certificates. It does not rule out other rank-one measures or
different operator constructions. More fundamentally, this zero-dependent
measure is not a zero-independent Hilbert–Pólya operator and may encode
target data. Next, seek an analytic asymptotic for `M(a_n^2+i0)` along
critical-line zeros, then resume a zero-independent discrete-spectrum
construction.

## Sources and review status

Dona–Zuniga Alterman, “On the second moment of the Riemann zeta-function,”
arXiv:2104.14253v3, Theorem 1.1; published in *Journal of Mathematical
Analysis and Applications* 516 (2022), no. 2, 126528.

No independent source implementation, Lean proof, external mathematical
review, or literature novelty assessment has been completed. A first
second-zero run with a broad omitted interval and coarse panels produced an
enclosure containing zero and was inconclusive; the narrower root interval
and denser `[64,2048]` partition resolved it. Failed outputs were not used as
evidence. The previous
hosted-CI plan is superseded for development and verification by the
owner-directed local `.#hp03` workflow; no GitHub Actions result is claimed
or needed for this certificate.
