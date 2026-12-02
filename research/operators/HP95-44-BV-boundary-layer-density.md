# HP-95.44 — Weighted boundary-layer decay for bounded-variation sources

Date: 2026-12-02. Status: rigorous partial endpoint-core result for the
zeta-weighted source space; density for all admissible sources remains open.

## Question

Does the canonical boundary truncation converge in the zeta-weighted norm
for any nontrivial class of sources that may touch the support endpoints?
Yes: it does for every bounded-variation source on the fixed interval.

## Theorem

Let `I=(alpha,beta)` be bounded, `W(t)=|zeta(1/2+it)|^2`, and

    ||h||_q^2=(1/(2 pi)) integral_R W(tau)|Fh(tau)|^2 d tau.

For every bounded-variation function `h` supported in `[alpha,beta]`,
`h` belongs to the admissible weighted source space. If

    h_delta = 1_[alpha+delta,beta-delta] h,

then, for all sufficiently small `delta>0`,

    ||h-h_delta||_q^2
      <= C_I (||h||_infinity+TV(h))^2
                              delta log(2/delta).                (1)

Consequently, every such `h` is in the `q`-closure of
`C_c^infinity(I)`. This includes sources with nonzero endpoint jumps, such
as the indicator of the full interval.

## Proof

Extend `h` by zero outside `[alpha,beta]`, and let `f_delta=h-h_delta` be
the two boundary layers. Then

    ||f_delta||_1 <= 2 delta ||h||_infinity,
    TV(f_delta) <= TV(h)+4||h||_infinity.

For a compactly supported BV function `f`, its distributional derivative
is a finite measure, so integration by parts gives

    |Ff(tau)| <= ||f||_1,
    |Ff(tau)| <= TV(f)/|tau|   (tau != 0).

The global zeta mean-square formula in HP-95.40 implies

    integral_|tau|<=R W(tau)d tau <= C R log(2+R),
    integral_(R<=|tau|<=2R) W(tau)d tau <= C R log(2+R)

for `R>=2`; evenness handles negative `tau`. On `|tau|<=1/delta`, use
the `L1` Fourier bound to obtain a contribution at most
`C ||h||_infinity^2 delta log(2/delta)`. On dyadic shells
`R_j<=|tau|<=2R_j`, `R_j=2^j/delta`, use the BV bound. The `j`th shell
contributes at most

    C TV(f_delta)^2 log(2R_j)/R_j.

Summing the geometric series gives
`C TV(f_delta)^2 delta log(2/delta)`, proving (1).

The same split, now using `|Fh(tau)|<=min(||h||_1,TV(h)/|tau|)`, shows
`||h||_q<infinity` for every compactly supported BV source: the high-shell
series is `sum_j O(j/2^j)`. Thus both `h` and its strict-interior truncation
are admissible. Equation (1) gives `h_delta -> h` in `q`. For each fixed
`delta`, HP-95.15's interior mollification theorem approximates `h_delta`
in `q` by functions in `C_c^infinity(I)`. A diagonal choice proves the
claimed closure result.

## Checks and limitations

- The decay rate follows from the global mean-square upper bound and the
  BV Fourier estimate; it does not assume RH or use a zero list.
- The low-frequency cutoff is `1/delta`. Below it, the Fourier transform is
  bounded by the layer's `L1` mass; above it, bounded variation gives the
  `1/|tau|` decay. The dyadic tail is summable.
- The argument proves the canonical truncation property only on the BV
  subclass. It does not show BV is dense in all of `D_a` for the `q` norm,
  and it does not prove `C_c^infinity(I)` dense in all of `D_a`.
- It settles no first-moment density, split graph-core, operator symmetry,
  essential self-adjointness, spectral correspondence, or RH question.
- This elementary consequence of the classical mean-square formula is not
  claimed as novel.

## Verification and source

Manual proof audit of the BV product/variation bounds, Fourier integration
by parts, mean-square dyadic estimates and diagonal approximation. No Lean
proof, numerical experiment, independent human review, or novelty claim.
The global mean-square input and citation are recorded in
`research/operators/HP95-40-modulated-source-zeta-average.md`.

## Next investigation

Extend (1) from BV sources to a dense core in the full weighted domain, or
construct an admissible non-BV source for which canonical boundary
truncation fails. More fundamentally, determine whether every element of
`D_a` can first be approximated in `q` by BV sources without moving support
outside `[alpha,beta]`. Do not infer the full density gate from the BV
subclass result.
