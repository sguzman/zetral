# U76-21 — Independent Arb audit of the odd (1,3) block

Date: 2026-12-05. Status: direct original-form interval evaluation of the
odd principal block at h=251/100; all three entries match the exact stored
compressed intervals and the determinant is strictly positive.

## Question and direct formulas

Can the original arithmetic Weil form independently reproduce the stored
odd-sector entries for indices 1 and 3, including the diagonal, cross, pole,
prime-power, and subtracted-kernel terms?

For positive odd n, let w_n=n*pi/h and

    F_n(t)=(1-t/h)cos(w_n t)-sin(w_n t)/(n*pi),
    S_nn(t)=2 F_n(t).

For distinct positive odd n,k, direct overlap integration gives

    S_nk(t)=4/h * (w_k sin(w_k t)-w_n sin(w_n t))/(w_n^2-w_k^2).

The program evaluates the arithmetic form directly: archimedean integral,
all eight prime powers 2,3,4,5,7,8,9,11, diagonal pole and hyperbolic
endpoint terms, and the subtracted-kernel integral. The diagonal kernel is
paired as 2 sum_j M_n(2j+1/2) with the first two rates isolated and an
integration-by-parts endpoint expansion for j>=2. The off-diagonal
kernel is a linear combination of sine Laplace transforms with the same
paired rates. N=900 is needed: at N=260 the valid remainder enclosure
was too wide to compare with the approximately 10^-54 stored intervals.

## Certified results

At 256-bit FLINT/Arb precision, with the endpoint expansion at N=900:

    G11 in [6.94829703140564171117720625439545343830735231699476045676252028191592735189393e-2,
            6.94829703140564171117720625439545343830735231699476045676252028191592735294474e-2]

    G13 in [7.04096316781402954113997368399403632335692314192167773735405032299110549722019e-2,
            7.04096316781402954113997368399403632335692314192167773735405032299110587227324e-2]

    G33 in [7.13732981477562968902135552398794241111484316579317049067328080850119097320845e-2,
            7.13732981477562968902135552398794241111484316579317049067328080850134240851389e-2].

Each interval is contained in the exact corresponding entry interval in
u76-compressed-entry-probe-2.json; the source performs inward-rounded
MPFR comparisons against the exact rational endpoints at scale 10^66.
Interval arithmetic gives

    det [[G11,G13],[G13,G33]]
      in [1.71252336547124569886409793881043991878000494680853804944120428388839290487094e-6,
          1.71252336547124569886409793881043991878000494680853804944120428399414355070008e-6].

Thus this fixed odd principal block is positive. The earlier N=260
containment failure was insufficient tail precision, not a mathematical
discrepancy; increasing to N=900 resolved it.

## Reproduction and scope

Pinned local command:

    nix develop .#hp03 -c bash -c 'gcc -O2 -Wall -Wextra experiments/u76-odd-2x2-arb-audit.c $(pkg-config --cflags --libs flint mpfr gmp) -o /tmp/u76-odd-2x2-arb-audit && /tmp/u76-odd-2x2-arb-audit'

The compile completed without warnings. Source SHA-256:
6177795366547f1b507a0d2cdeb4bc093f1d7b9a7f7a1793780b2a69fc4de4d3.
Raw output SHA-256:
48a4499c5831775156cfde5a81b8933a95e8e9e3015da53cab22580e66ca58f4.

The exact stored intervals are a comparator from the existing compressed
implementation, not an independently generated certificate. This verifies
three entries and one principal block only. It does not establish the
entrywise original-form map for either full 52-dimensional sector, full
matrix positivity, positivity as h varies, RH, or a Hilbert–Pólya
correspondence. Derivations of the correlation identities are in
U76-01-direct-arithmetic-Gram.md; the present C/Arb implementation is
separate from the JS generator and from the even-block C audit.
