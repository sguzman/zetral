# U76-27 — Full even 52x52 source-form interval LDL

Date: 2026-12-06. Status: a fixed-window positive-definiteness certificate
for the directly evaluated entries together with one separately certified
imported scalar entry. No RH or operator conclusion follows.

## Question and method

Does the original arithmetic-form matrix on even indices 0,2,...,102 have
strictly positive interval LDL pivots at h=251/100? The calculation reuses
the stable diagonal and sine-Laplace tail evaluators and direct archimedean,
prime-power, pole, and endpoint formulas from the odd-sector source-form
audit. For the constant mode, its normalization is handled separately:
the normalized constant cosine is 1/sqrt(h), while the positive even modes
are sqrt(2/h) times their cosine. Thus every G_0,2j cross-entry is divided
by sqrt(2) relative to the common positive-mode formula.

G00 is imported as an outward interval from the independently evaluated
MPFR/GMP direct-form result in U76-18; it is not recomputed in this program.
The other 51 diagonal entries and all off-diagonal entries are evaluated
here with Arb. Symmetric pivoting selects the remaining Schur diagonal with
the largest interval lower endpoint. Interval LDL rejects any pivot whose
lower bound is not strictly positive.

## Reproduction

Pinned local environment: Nix `.#hp03`, FLINT 3.2.1.

```sh
nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror -Wno-unused-function -DPREC=512 -DKACC=200 -DKDIAG=200 -DRDIAG=400 experiments/u76-even-52-stable-ldl-audit.c -o /tmp/u76-even52-512 $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-even52-512'
nix develop .#hp03 -c bash -c 'gcc -O2 -std=c11 -Wall -Wextra -Werror -Wno-unused-function -DPREC=768 -DKACC=300 -DKDIAG=300 -DRDIAG=600 experiments/u76-even-52-stable-ldl-audit.c -o /tmp/u76-even52-768 $(pkg-config --cflags --libs flint mpfr gmp) && /tmp/u76-even52-768'
```

At 512 bits the final pivot is enclosed in

```text
[3.94235287755929391075402939918486566327806598828233733063067555589505389920395e-54,
 3.94235287755930511075560586317142639947356750688347935595957369495183189204539e-54]
```

and the determinant product in

```text
[1.45060445927805198121803124766707171527432944471356255387145253745839213009658e-263,
 1.45060445927805610230328992887855869007145613061369247816059871466849668994535e-263].
```

The 768-bit run overlaps these same final-pivot and determinant enclosures.
Both runs pass the exact stored comparator tests for G00/G02/G22 and report
strict positive definiteness. Raw outputs:
`experiments/results/u76-even-52-pivoted-512.txt` and
`experiments/results/u76-even-52-pivoted-768.txt`.

## Falsification and limits

The first attempted even assembly omitted the constant-mode 1/sqrt(2)
cross-normalization. It returned G02 about 0.07909525366 instead of the
stored interval near 0.05592879022 and failed LDL. The corrected value is
the former divided by sqrt(2), is contained in the exact comparator, and
restores positive pivots. The deliberate no-scaling run is preserved in
`experiments/results/u76-even-52-wrong-constant-normalization.txt`; it is a
reproducible implementation falsification, not a negative direction of the
Weil form.

The source-form matrix is not yet checked entry-by-entry against all stored
certificate intervals: G00/G02/G22 are the only comparator checks here.
G00 is imported from U76-18. The remaining entries are direct Arb
enclosures, but the complete basis-to-certificate map has not been audited.
The odd sector's independent certificate is U76-26. Neither sector result
proves positivity as the window varies, constructs an operator with the
required zeta-zero spectrum, or proves RH.

Source SHA-256: `fbe385a896f96205a937baaad13ee1902b9108a104eff030b18211c685e450f4`.
512-bit output SHA-256: `08429249ec202f798699293468588dc3fd985d9b86477425d5454aac98f9a8c6`.
768-bit output SHA-256: `8db696401b68e538290aada3bc8a6e5632f6b8e76b209531b01dd538413c2179`.
Wrong-normalization output SHA-256: `0e341693a772670b85178b3d5dab3c8140c21a103f91f70f46b66e3ad42fdfae`.
