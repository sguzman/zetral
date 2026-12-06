# Campaign LXXVI — Independent original-form audit

Status: CLOSED (bounded audit; source-to-certificate map unresolved). Start from the verified LXXV candidate checkpoint at
`a8705e1fb86d656fcf9effa2c42cc6ec632ccd6f`; do not rerun the completed
residual campaign.

## Precise question

Can the LXXV even and odd fixed-window lower bounds at h=251/100 be reconstructed
from the original Weil quadratic form by a derivation and implementation that
does not reuse the shared compressed-kernel/matrix assembly? Or does a
normalization, parity, endpoint, prime-power, or tail term fail to match the
stored 52-dimensional interval certificate?

The working hypothesis is that the stored matrix comparison is consistent with
the original form. This is unverified. The audit must be capable of finding a
discrepancy; byte replay of the current generator is not acceptance.

## Evidence and prior art to check

- LXXV finite certificate and its scoped stored-interval audit:
  `research/CAMPAIGN-75-CLOSURE.md` and
  `experiments/results/u75-04-closing-audit.json`.
- Independent representations and normalizations:
  `research/reconstruction.md`, `literature/gram-quadrature.md`, and
  `schematics/spectral-construction.md`.
- Primary sources: Lagarias–Montague, arXiv:1106.4348v3, (1.1)–(1.2);
  Suzuki, arXiv:2606.09096v4, §§1 and 4; Suzuki,
  arXiv:2610.32704v1, (2.2)–(2.9), Theorem 3.3. Record which identities require
  RH and which are unconditional.
- External comparison: Mori's `prolate-weil-bounds` repository, release
  v1.6.2 README and Paper VII/VIII certificate sources. Its documentation
  distinguishes fixed-window finite matrix certificates from analytic
  prolate-defect bounds; match support and normalization before comparing any
  range. No priority or novelty claim is in scope.

## Methods and falsification

1. Derive the low-space sesquilinear form directly from the original Weil
   explicit formula or its original Fourier kernel, with a separately written
   normalization and parity decomposition.
2. Evaluate the 52-by-52 even and odd forms independently, including the
   archimedean, prime-power, pole, endpoint, and infinite-tail terms. Use exact
   rational arithmetic where available and outward-rounded intervals for
   transcendental integrals. The active owner override requires local execution
   in pinned `nix develop .#hp03`; do not use GitHub Actions for development,
   compilation, smoke checks, or mathematical verification.
3. Start with small principal blocks and simple rational test vectors so sign
   and factor-of-two mistakes surface before the full computation. Compare each
   independent interval against the corresponding stored enclosure and try
   adversarial endpoint and parity conventions.
4. If the independent formulas cannot be mapped to the stored 52-dimensional
   comparison without using the shared compression identity, preserve the
   mismatch as a logical gap and identify the minimal missing theorem.

## Acceptance and verification

Pass only if every independently evaluated interval lies inside the stored
certified interval, the independent quadratic-form decomposition accounts for
all terms, and the exact lower comparison remains positive in both parities.
A reproducible discrepancy is also a completed investigation if it identifies
the first incorrect or unsupported step and preserves a counterexample. An
incomplete map between the original form and compressed matrix is neither a
pass nor a counterexample.

The report must distinguish: prior-source theorem, imported assumption,
internal proof, numerical/interval evidence, and unresolved original-form
mapping. No RH, operator-correspondence, or novelty claim follows from this
campaign alone.

## Milestones

- **U76-01:** source audit and independent derivation of one even and one odd
  low-block entry, including full Fourier normalization.
- **U76-02:** scale to the complete 52-by-52 matrix with certified quadrature
  and tail intervals; preserve detailed failure artifacts.
- **U76-03:** independent aggregation and comparison with both LXXV sectors;
  close with a proof-gap statement if a fully independent reconstruction is
  not presently attainable.

If U76-01 exposes an intrinsic dependence on the same sampled-zero identity,
do not relabel a replay as independent. Pivot to Campaign LXXVII on analytic
continuation of the h-parameter, as prioritized in `research/BACKLOG.md`.

## U76-01 source-audit checkpoint (2026-11-26)

Primary-source review confirms two distinct formulations. Suzuki v4 §1.1
defines the arithmetic Weil functional directly by its archimedean integral,
von Mangoldt prime-power sum, pole term, and subtracted hyperbolic-kernel
integral; the quadratic form is `W(v * tilde(v))`. Suzuki v1 Theorem 1.1
explicitly assumes RH for the zero-sampling representation and convergence
theorem, while the local arithmetic form is defined without zero data. Thus
the original-form audit must start with the arithmetic functional, not with
the conditional zero-sum identity.

The repository's `literature/gram-quadrature.md` already derives a direct
finite-interval correlation formula for the exponential basis and accounts
for the exact tail term `-delta log(tanh(L/2))`; it also specifies all prime
powers through `Lambda(q)`. This gives a plausible independent source-form
route. However, that note labels its derivation informal and unvalidated, and
the LXXV `entry` path in `experiments/tc01-post-log11-em.js` uses a different
compressed sine/cosine representation. No entrywise equality between the
direct quadrature and the compressed path has yet been demonstrated. This is
the primary falsification target for U76-02, including factor-two and parity
normalization.

Prior-art inspection: Suzuki v4 §1.1 (source definition) and §8 (continuous
kernel reformulation); Suzuki v1 §§2–3 and Theorem 1.1 (RH-conditional spectral
correspondence); Mori's public `prolate-weil-bounds` README (fixed-window
certificate context). Mori's README is a lead only; no paper proof or
normalization match has been audited. No novelty claim follows.

**Disposition:** U76-01 source audit complete; independent entry calculation
remains open. This is not a pass or a discrepancy. Next derive the direct
arithmetic matrix entries for small even and odd principal blocks from the
Weil functional, then compare them with the pinned LXXV enclosures before
scaling to 52 dimensions. No CI computation has been run in this checkpoint.

### Symbolic reduction follow-up

The direct exponential-basis convolution and the parity-polarized even/odd
entries are now derived in the standalone note
research/positivity/U76-01-direct-arithmetic-Gram.md. An apparent conflict in
the infinite-tail term was falsified: the first pass simplified the source
kernel incorrectly, and the corrected calculation agrees with the existing
tail formula. This is a preserved failed falsification, not a certificate.
Numerical entry evaluation and the map from LXXV's every-other-frequency basis
and common scaling remain open. Next evaluate low even/odd entries directly;
scale only after a justified basis map is established.

## U76-02 low-entry diagnostic checkpoint (2026-11-26)

Direct raw Fourier Gram values at a=2.51 were evaluated by midpoint
refinement through 2^20 subintervals. The final double-precision values are
G_00=0.019197802326197156 and G_11-G_1,-1=0.00010313765014579104; changes
over the final 4x refinement were 5.89e-11 and 9.61e-12 respectively. These
are exploratory discretization diagnostics without rigorous error bounds.
The prime-power sum includes q<=151, consistent with exp(5.02) in (151,152).

A low-index extraction from the existing compressed source returned exact
intervals approximately [0.03901061288309636,0.03901061288309636] for its
even A[0,0] and [0.06948297031405641,0.06948297031405641] for the odd A[0,0].
The exact numerators and shared-code provenance are preserved in
experiments/results/u76-compressed-entry-probe.json. These differ from the
direct raw Gram values, but no same-entry relation has been proved; A includes
compressed transformations. Therefore this is a failed same-index mapping
attempt, not a contradiction in the LXXV certificate.

Reproducible scripts and output files:
experiments/u76-direct-diagnostic.js,
experiments/results/u76-direct-diagnostic.json,
experiments/u76-compressed-entry-probe.js, and
experiments/results/u76-compressed-entry-probe.json. Both scripts pass
node --check. Next derive the actual test-function map underlying A and its
normalization. Until then, full 52x52 source-form comparison is premature.

The manual workflow .github/workflows/u76-low-entry-audit.yml replayed both
bounded diagnostics successfully in the locked Nix environment (Actions run
45899602205). Runner commit
7406734a0a4ef83147ecaa15de930d350ea5dfdc records the compact summary and
runner-generated outputs. Node v22.20.0 reproduced every direct midpoint
value from local Node v22.23.4; after excluding the runtime label, canonical
JSON hashes match exactly (direct
6fb92ce0b17406b7c0480e10fc79f436caa662debcd512bea5ff0e9f1d8cbff6;
compressed
71ef8fc87a53f997408ab626bea3dd3f1e9f577bea53176fdf1449e5445e8734).
This verifies reproducibility of a floating-point diagnostic and a replay of
the shared compressed implementation. It does not certify the direct
integrals or establish that the compressed entries represent the same test
functions.

## U76-02 corrected window and basis checkpoint (2026-11-26)

The prior mismatch is superseded: the first direct run used support [-h,h],
but the campaign parameter h is the support length. The correct basis on
[0,h] is phi_0=1/sqrt(h), phi_n=sqrt(2/h)cos(pi*n*x/h). Reflection about
h/2 splits it into the even-index and odd-index sectors used by LXXV.
Translation to a centered interval identifies them with even cosine and odd
sine modes respectively.

For n,k in the same index-parity sector, direct integration of the
correlation gives I_nk=I_kn, with I_nk exactly the closed form in
research/positivity/U76-01-direct-arithmetic-Gram.md. Therefore the direct
prime-power term is exactly the P(n,k) term in the compressed code, including
the normalization. The source guards ln(11)<h<ln(13), so the complete prime
powers in this window are exactly 2,3,4,5,7,8,9,11.

The corrected independent midpoint diagnostic at N=2^22 returns 0.03901061288350416
for the even constant entry and 0.06948297031382022 for the first odd entry.
The shared exact compressed intervals are near 0.03901061288309636 and
0.06948297031405642. The residual differences (~4.1e-13 and ~2.4e-13) are
compatible with floating quadrature/roundoff, but are not enclosed. The
archimedean and subtracted-kernel identity has not been independently
rederived entrywise.

The revised direct script and result are
experiments/u76-support-h-direct-diagnostic.js and
experiments/results/u76-support-h-direct-diagnostic.json. Actions run
45901442328 succeeded under locked Nix and pushed runner commit
f077faf81d270491db7b5a8851ec796f643717ff. The runner's support-h result,
after deleting only its runtime label, has canonical JSON SHA-256
76b7ec4950448c32ec504947dd024114e7bb21ea679617f3ebb6d713f4da809e, identical
to the local file. This verifies cross-runtime reproducibility of the
floating-point diagnostic only; it supplies neither an interval enclosure nor
an independent evaluation of the continuous terms. Next derive the
continuous-component identity and add rigorous interval quadrature for the
two low entries; full 52-by-52 reconstruction remains premature.

## U76-03 analytical checkpoint — 2026-11-26

The following is the initial symbolic checkpoint; its numerical gap was later
resolved for the single constant-even entry by U76-04 below.

For the constant even cosine vector on `[0,h]`, the correlation is
`S_00(t)=2(1-t/h)`. The archimedean integral evaluates exactly to
`16(cosh(h/2)-1)/h`. Expanding the denominator of the subtracted kernel and
pairing terms gives the exact series
`D_00=2 sum_{j>=0}(J_h(2j+1/2)-E_h(2j+1))`, where
`J_h(a)=1/a-(1-exp(-a h))/(h a^2)` and `E_h(b)=(1-exp(-b h))/b`.
The pair is O_h(j^-2); the unpaired sums diverge. At this initial U76-03
checkpoint this supplied a closed series but no numerical enclosure. An
absolute tail bound after J terms is proved in the direct Gram note:
`2(1/2+3/h)[(2J+1/2)^-2+1/(2(2J+1/2))]`. The next step is outward-rounded
evaluation of the finite partial sum and comparison with the compressed
continuous decomposition, followed by a derivation of the odd first diagonal.
U76-04 below resolves the scalar evaluation for the constant entry; the odd
first diagonal and remaining entries stay open.

### U76-04 certified scalar-entry checkpoint — 2026-11-26

The rational part has now been summed analytically, giving
`D_00=2[pi/4+(log 2)/2-(pi^2+8G)/(4h)+R(h)]`, where G is Catalan's constant
and R is a positive exponential series with explicit geometric tail. U76-04
then evaluated the full original-form constant-even entry with outward-rounded
fixed-point intervals. Its direct enclosure is wholly contained in the
stored compressed interval; see `research/positivity/U76-01-direct-arithmetic-Gram.md`
and `experiments/results/u76-constant-series-interval.json` for exact
endpoints and arithmetic bounds. Actions run 45905468198 and local locked-Nix
replay match after removing runtime metadata (SHA-256
`ac9b7eea5e6b3189ade829be49e07a93a7fe15de66ce5f713d4b058c3d7e71f2`). The
direct interval width is `2.9006e-66`; it lies inside the comparator interval
with lower/upper margins `1.0241471898e-60` and `1.2057649096e-60`. This passes
one scalar entry only. The first odd diagonal, all other entries, and
full-matrix aggregation remain open.

## U76-05 odd-diagonal analytical checkpoint — 2026-11-26

For the normalized first odd basis vector, the direct correlation gives
`S_11=2F`, with `F(t)=(1-t/h)cos(pi*t/h)-sin(pi*t/h)/pi`. The subtracted
kernel is the paired Laplace series `2 sum_j integral_0^h exp(-(2j+1/2)t)
(F(t)-exp(-t/2))dt`; each summand has an elementary closed form and the
archimedean term is elementary. A derivative estimate yields an absolute
O(1/J) tail, but that rate is too slow for a useful interval comparison. Next
derive an accelerated remainder (or exact special-function sum), then run an
outward-rounded comparison for this odd diagonal. Details and constants are
in `research/positivity/U76-01-direct-arithmetic-Gram.md`. No odd-entry
numeric comparison is claimed.

## U76-06 endpoint-acceleration checkpoint — 2026-11-26

The direct odd diagonal now has an exact N-term integration-by-parts
decomposition. Its endpoint terms sum to finite combinations of
`Z_r=2^-r zeta(r,5/4)` and `E_r=sum_{j>=1}exp(-(2j+1/2)h)/(2j+1/2)^r`, and
the residual is bounded by `2 C_N Z_(N+1)`, with
`C_N=(pi/h)^N+(N+1)(pi/h)^(N-1)/h+2^-N`. At h=2.51 and N=220, rational
majorants give a residual below 10^-62. This is an analytical tail result,
not an odd-entry enclosure. The next checkpoint must encode an explicit
Euler–Maclaurin remainder for every needed `Z_r`, a positive finite sum and
geometric tail for `E_r`, and an independently checked integer proof of the
residual bound. Only then run the outward-rounded entry comparison on Actions.

## U76-07 hosted odd-entry comparison — 2026-11-26

The implementation is `experiments/u76-odd-series-interval.js` and its
runner is `.github/workflows/u76-odd-series-interval.yml`. It uses scale
`10^90`, exact rational accumulation within each Hurwitz-zeta Euler–Maclaurin
term, with each term converted outward only after its exact rational
cancellation (without forming one enormous common denominator). For
`s=2,...,221`, split
`zeta(s,5/4)` after 128 terms at `x=129.25`; apply 80 Euler–Maclaurin terms.
The periodic Bernoulli Fourier bound
`|B_tilde_160(u)| <= 2*160!*zeta(160)/(2*pi)^160 < 4*160!/(2*pi)^160`
in the integral remainder yields

    |R| <= 4 (s)_(159) x^(-s-159)/(2 pi)^160.

The Euler–Maclaurin expansion and integral remainder follow from NIST DLMF
§2.10(i), especially (2.10.1)
([DLMF §2.10](https://dlmf.nist.gov/2.10)). The exponential sums `E_r` use
39 positive terms and a geometric tail with ratio `exp(-2h)`. The omitted
integration-by-parts remainder is bounded by `2 C_220 Z_221`; the interval
driver encloses this bound at about `4.53e-65`.

Actions run `45909728639` succeeded under locked Nix / Node 22.20.0 and pushed
commit `035aedf124b0946080b9622145805a9ce3fa7800`. Its artifact
`experiments/results/u76-odd-series-interval.json` contains both the 90-digit
direct result and shared comparator; compact output is in
`experiments/results/u76-odd-series-summary.json`. The direct `G_11` interval
is

    [0.069482970314056417111772062543954534383073523169947604567625202735121792780140162438982618,
     0.069482970314056417111772062543954534383073523169947604567625202861327692225675066496438346]

and is wholly contained in the shared compressed interval. The lower and upper
containment margins are respectively `2.390372121792780140162438982618e-63`
and `2.104682672307774324933503561654e-63`. The same artifact reproduces the
earlier `G_00` source-form enclosure. This is a two-scalar comparison, not an
independent full-matrix audit, positivity theorem, or RH result.

Implementation falsifications are retained in the run history and local
artifact diagnostics: premature 70-digit rounding of tiny EM coefficients
created a spurious huge interval; exact rational accumulation across all
terms was computationally too slow and was canceled; a subsequent narrow run
found double subtraction in the isolated `M(1/2)` formula and was rejected by
the width guard. The corrected exact-term conversion and isolated term pass
the hosted containment check. Next independently audit the interval formulas
and implement the next direct Gram entry before increasing block size.

## U76-08 precise question — first even off-diagonal

Does an outward-rounded direct evaluation of `G_02` from the original Weil
arithmetic form lie wholly inside the shared compressed `A[0,1]` interval at
`h=251/100`? The direct correlation is
`S_02(t)=-(sqrt(2)/pi)sin(2 pi t/h)`, with no diagonal subtraction. The
continuous kernel sum is accelerated by isolating `a_0=1/2` and `a_1=5/2`,
then using the endpoint expansion on `a_j>=9/2`; the exact formula and tail
bound are in `research/positivity/U76-01-direct-arithmetic-Gram.md`.

The primary uncertainty is whether the direct correlation, normalization,
prime term, and continuous term map to the same matrix entry selected by the
compressed routine. Acceptance is strict interval containment plus a direct
derivation of every term. A mismatch is accepted only after distinguishing a
mathematical discrepancy from the shared-basis map or an interval-driver bug.
The hosted comparator uses `lowCount=2`; it remains shared code and is not an
independent evaluation. No full-block or positivity claim is in scope for
this scalar check.

**Result:** the containment test passed on Actions run `45911794868` using
200-decimal fixed-point intervals and `N=260`. The direct interval is

    [0.05592879022448369226373413920780570606199821422788744230022838300814163796500312680328752153799146861030345323714421311358549060898188506891825243733786473163882241013498540336079095742604852997987615,
     0.05592879022448369226373413920780570606199821422788744230022838300826118180813535413698260255792203506202837992413400902249526989008927098380800594728592025894477492584284133500327984355405849402412307]

and lies inside the 2x2 shared compressed interval. Containment margins are
about `2.77405e-64` and `2.77328e-64`; the endpoint-expansion remainder is
bounded above by `1.32780e-70`. Actions pushed the readback at
`2cfe2e1d1a98998aabf99152cf98de17f4e8c858`; the exact comparator and result
blobs are listed in `STATE.md` and the direct Gram note.

Two failures narrowed the numerical method. At `N=220`, the remainder was
too wide for containment. At 90-digit precision, high-order `Z_r` and `E_r`
intervals touched zero before multiplication by derivatives of size roughly
`10^87`, inflating the width to about `10^-3`. Raising working precision to
200 digits and `N` to 260 resolved both. This is not a full even-block audit;
the next entry is `G_22`.

## U76-09 precise question — second even diagonal and principal block

**Question.** Does a direct source-form evaluation of `G_22` agree with the
shared compressed comparator, and do the independently enclosed entries
`G_00`, `G_02`, and `G_22` establish strict positivity of the even 2x2
principal block at `h=251/100`?

**Derivation.** For `w=2 pi/h`, the correlation is
`S_22(t)=2((1-t/h)cos(wt)-sin(wt)/(2 pi))`. Its Laplace transform is obtained
from the integrals of `cos(wt)`, `t cos(wt)`, and `sin(wt)` on `[0,h]`.
Subtracting `exp(-t/2)` gives paired rates `1/2` and `5/2`; the remaining
rates begin at `9/2`. Repeated integration by parts gives endpoint sums over
`Z_r=2^-r zeta(r,9/4)` and
`E_r=sum_{j>=2} exp(-(2j+1/2)h)/(2j+1/2)^r`, plus the explicit derivative
majorant used in the driver. Each zeta value is enclosed by a rational
Euler–Maclaurin expansion with periodic-Bernoulli remainder; finite
arithmetic is outward-rounded at 200 decimal digits.

**Result.** On Actions run `45912557912`, the directly evaluated `G_22`
interval was

    [0.08019903422093676200984454817424378194327604934876027202821367933361365803458839002700043246231981948602534483390688215870386029109711362443491230973201704372724696577619997982026944061743054219491027,
     0.08019903422093676200984454817424378194327604934876027202821367935620728636955693516638676617971407211687854676066723399443558468837441794453546184831442186421349289768918546545577797130612237977837074].

It lies inside the shared compressed diagonal interval, with margins
`2.621934613658...e-63` and `2.512425792714...e-63`. The endpoint remainder
is less than `1.129676e-68`. Using the direct intervals for all three even
entries and exact integer endpoint arithmetic, the determinant of
`[[G_00,G_02],[G_02,G_22]]` is enclosed in
`[0.0000005839016168591213307410054193893780614259607284685094645498142991903173520889357145601447539481917215642226528876277518720055581305732821515302509988912685139019653643910449092299663662331156131308211174256040119979665963893543394128976207711113583827742018957446955117215679150571805676162307117228300107953583335945977135819832140394396442786555233877397434290548064012751835803959362268636280, 0.0000005839016168591213307410054193893780614259607284685094645498151939623628218207248926643567451175737329098933628966210553449241208946730041523101627447291308163801642812720129175007955797748375303237003307434028713117155166596716991025334043696964606339778580832558609675409834840302980889851987349939069229475892795920253259853022250138117662360122917268093982364099763759670270737670639204259465]`;
both diagonal entries and the determinant are strictly positive. Thus this
specific even principal block is positive definite. This is a finite block
result only; it proves neither positivity of the full form nor RH.

**Verification and limitations.** The locked-Nix Actions driver independently
evaluated the source-form entry and required strict containment in the shared
compressed result. Run `45912557912` succeeded and pushed the generated JSON
and compact summary at `f6dd112`. `d624ddb` contains the driver and workflow
gate. The comparator remains shared code, not an independent full-matrix
implementation. All interval arithmetic code, integration-by-parts formulas,
and determinant endpoint computation still require a separate audit; the
current evidence is reproducible computational certification, not a
machine-checked theorem. Next pivot from finite entry growth to the backlog's
analytic extension question B1: seek a uniform tail inequality or a rigorous
counterexample to the current sign hypothesis, without adding another finite
cutoff as the main result.

## U76-10 exact determinant endpoint audit — 2026-12-04

A separately written `BigInt` checker recomputes the determinant bounds from
the six stored decimal endpoints in the U76-09 JSON artifact. It exactly
matches both previously recorded integer numerators and confirms the lower
endpoint is positive. This closes only the determinant-arithmetic audit; it
does not validate any of the three source-form intervals, their formula or
tail bounds, or the compressed comparator. Details and reproduction command:
`research/positivity/U76-10-determinant-endpoint-audit.md` and
`experiments/u76-determinant-endpoint-audit.js`. Next audit the interval
derivations independently, while retaining B1 analytic extension as a
separate open direction.

## U76-11 constant-kernel identity audit — 2026-12-04

The `G_00` subtracted-kernel integral was independently reduced to a paired
Laplace series. Its non-exponential part is exactly
`pi/2 + log(2) - (pi^2+8G)/(2h)`, with the remaining positive terms bounded by
the geometric tail in the scalar driver. The derivation is recorded in
`research/positivity/U76-11-constant-kernel-identity-audit.md`. This checks
the symbolic formula and factor of two, not the interval primitives or their
rounding. An intermediate factor-of-four error in converting `a_j^-2` to an
odd-residue sum was caught and corrected before recording the result. Next
audit the outward-rounded scalar implementation; do not count this as a
verified `G_00` interval.

## U76-12 Euler-constant remainder audit — 2026-12-04

DLMF §2.10 equation (2.10.8), after converting its `H_(n-1)` indexing to
`H_n`, confirms the sign and first-omitted-term bound used for Euler's
constant in the `G_00` driver. The exact coefficient `43867/14364` matches
the omitted `B_18/18` term. See
`research/positivity/U76-12-euler-constant-remainder-audit.md`. This verifies
the analytic remainder premise only; JavaScript fixed-point rounding and the
complete `G_00` enclosure remain unaudited.

## U76-13 Catalan tail audit — 2026-12-04

The Euler-transform differences for Catalan's constant have an integral
representation in `[0,1]`, giving a positive omitted tail at most `2^-N`.
This independently confirms the analytic tail bound used at `N=280` in the
constant-entry driver. Derivation: `research/positivity/U76-13-catalan-tail-audit.md`.
The fixed-point evaluation of the finite differences remains unaudited.

## U76-14 fixed-point exponential primitive audit — 2026-12-04

The source-level argument for `expNegPoint` was checked: range reduction
puts the input in `[0,1/2]`, the degree-80 alternating Taylor sum plus its
next term encloses the exponential, and positive repeated interval squaring
preserves containment. Monotonic endpoint reversal correctly handles an
input interval. See `research/positivity/U76-14-exp-primitive-audit.md`.
This manual source audit does not cover the logarithm primitives, final entry
arithmetic, or the complete interval result.

## U76-15 logarithm/atanh primitive audit — 2026-12-04

For the current call paths, the atanh series has a positive geometric tail
bounded by `2 y^(2N+1)/((2N+1)(1-y^2))`. Logarithm normalization yields
`0<=y<=1/3`; the hyperbolic-tail call has `y=e^-h` with `0<y<1`. This
supports the formulas and domain assumptions used by the driver. See
`research/positivity/U76-15-log-atanh-primitive-audit.md`. It remains a
manual proof audit, not independent execution of the fixed-point routines.

## U76-16 pi and square-root primitive audit — 2026-12-04

The 80-term arctangent enclosure uses the correct alternating-series bounds,
and Machin's identity is checked by tangent addition. Integer Newton square
root plus the adjacent-integer endpoint encloses each `Q sqrt(q)` exactly.
Details: `research/positivity/U76-16-pi-and-square-root-primitives.md`.
This is a mathematical source audit, not an independent implementation or
full entry verification.

## U76-17 fixed-point primitive audit and pinned local replay — 2026-12-04

Manually checked the signed floor/ceiling rules, rational conversion,
four-corner multiplication/division, monotone log/exp endpoint propagation,
alternating arctangent/exponential bounds, positive atanh remainder, and
integer-square-root enclosure in `experiments/u76-odd-series-interval.js`.
The pinned `.#hp03` shell initially lacked Node, so `flake.nix` now includes
`pkgs.nodejs_22`; the replay used Nix-store Node 22.20.0 and GCC 14.3.0. The
script header's stale `10^-70` precision comment was corrected to `10^-200`.

The full 200-digit replay reproduced the stored JSON exactly after canonical
JSON normalization (SHA-256
`16e7d0c3a9f01e78b15b4a3cc1acbe0dff1cb362148317bf1cc2f45561a34ca0`). Its
direct `G_00`, `G_11`, `G_02`, and `G_22` intervals remain contained in the
stored shared compressed comparisons. The shell emitted an OpenSSL
certificate-directory warning, but the offline calculation completed and
the JSON parsed; this replay is not an independent implementation. Full
details and limits are in
`research/positivity/U76-17-fixed-point-primitives-and-local-replay.md`.

**Next:** independently implement one direct `G_00` calculation in a
different arithmetic path, with explicit interval bounds, or preserve a
resource-based failure receipt if that cannot be done locally. Do not count
the same-code replay as source-form acceptance; full even and odd 52-by-52
positivity remains the LXXVI gate.

## U76-18 independent MPFR/GMP evaluation of `G_00` — 2026-12-04

Implemented `experiments/u76-g00-mpfr-audit.c` as a separate directed-MPFR
interval calculation with exact GMP rational Catalan Euler-transform terms.
At 256-bit precision it encloses the original arithmetic-form `G_00` at
`h=251/100` in
`[0.03901061288309636302351041827662418531294021901102620835394688011551317764249891184,
  0.03901061288309636302351041827662418531294021901102620835394688011551328928650961369]`.
This lies inside the exact `10^66` shared compressed interval; the comparator
endpoints are rounded inward before the containment test. The calculation
uses MPFR 4.2.2/GMP 6.3.0 in local `.#hp03`; no CI or external data was used.
Exact derivation, reproduction and scope:
`research/positivity/U76-18-independent-mpfr-g00.md`; raw output:
`experiments/results/u76-g00-mpfr-audit.txt`.

This independently verifies one entry only. It does not certify the source
derivations, a 2-by-2 principal block, either full 52-by-52 parity matrix, or
RH. **Next:** port direct-form off-diagonal entries to the MPFR/GMP path and
cross-check a small principal block before scaling.

## U76-19 independent Arb evaluation of `G_02` — 2026-12-04

The separate FLINT/Arb program `experiments/u76-g02-arb-audit.c` evaluates
the direct `G_02` endpoint expansion at 256-bit precision. Its full interval
is contained in the exact stored compressed comparator after the rational
comparator endpoints are rounded inward. The eight prime-power components
also match the stored direct-form component output at displayed precision.
The source formula and tail bounds follow the U76-08 analytic reduction;
this calculation does not independently prove that reduction.

The first code attempt failed containment because the prime-power exponent
was applied twice to `log(q)`. Component-level inspection isolated and fixed
that implementation error; the corrected interval passes. This is preserved
as a failed diagnostic, not a mathematical discrepancy. Reproduction, raw
output and hashes are recorded in `research/positivity/U76-19-independent-arb-g02.md`
and `experiments/results/u76-g02-arb-audit.txt`.

This verifies a second entry, not a principal-block determinant. **Next:**
independently evaluate `G_22`, combine `G_00/G_02/G_22` by exact interval
arithmetic, and audit the positive 2-by-2 determinant before increasing the
block size. No full 52-dimensional positivity or RH claim follows.

## U76-20 independent Arb even-block audit — 2026-12-05

The separate FLINT/Arb program `experiments/u76-even-2x2-arb-audit.c`
encloses both `G_02` and `G_22` in their exact stored compressed comparators.
Combining these intervals with U76-18's direct MPFR/GMP `G_00` interval and
using directed MPFR arithmetic gives the even `(0,2)` determinant enclosure
`[5.839016168591213307410054193893780614259e-7,
5.839016168591213307410054193893780614260e-7]`. The G22 implementation
initially failed because its exponential endpoint derivative used `2^-n`
with the wrong direction; endpoint diagnostics identified the error and the
corrected computation passes. Local pinned-shell command, hashes, formulas,
and limitations are in `research/positivity/U76-20-independent-arb-even-2x2.md`;
raw output is `experiments/results/u76-even-2x2-arb-audit.txt`.

This independently certifies one finite principal block under the recorded
entry identities. It does not independently prove the full source-form map,
the two 52-dimensional matrices, or positivity for a range of windows. The
next work batch pivots to the already-prioritized B1 analytic tail question;
Campaign LXXVI remains active and incomplete.

## U76-21 independent Arb odd-block audit — 2026-12-05

The separate C/FLINT/Arb program experiments/u76-odd-2x2-arb-audit.c
directly evaluates the original arithmetic entries G_11, G_13, and G_33
at h=251/100. At 256 bits and endpoint order N=900, all three outward
intervals lie inside the exact stored odd (1,3) comparator intervals at
scale 10^66; the independently combined Arb determinant lower endpoint is
positive, approximately 1.71252336547e-6. The first order-260 run was too
wide to decide containment; increasing to order 900 resolved the width
issue, with no formula discrepancy. Full formulas, intervals, command,
hashes, and limits: research/positivity/U76-21-independent-arb-odd-2x2.md.

This completes an independent arithmetic check of the odd (1,3) block,
not the 52-dimensional odd matrix. U76-02/U76-03 remain open. Next derive a
tail evaluator that remains sharply certified when the frequency exceeds
the first omitted Laplace rate, then use it to extend direct source-form
entries and test the full stored matrix map.

## U76-22 certified sine-Laplace split tail — 2026-12-05

Implemented `experiments/u76-sine-laplace-tail-audit.c`. The tail is split
at J=2n: a 100-term alternating expansion of the non-exponential part is
summed with Hurwitz zeta, 40 exponential endpoint terms are evaluated
explicitly, and the residual endpoint tail is geometrically bounded. A
separate endpoint-IBP expansion overlaps for n=1,2,3; the accelerated path
also encloses n=101 tightly. Both are outward-rounded 256-bit Arb
calculations in the pinned local `.#hp03` shell. The source and raw output
hashes and exact command are in
`research/positivity/U76-22-certified-sine-laplace-tail.md`.

This is not yet a Gram entry or a matrix result. The immediate next check is
to replace the odd off-diagonal entry's long endpoint expansion by this
evaluator and compare with the independently certified G_13 interval. Then
extend the principal block and separately stabilize the diagonal kernel.
Full 52-by-52 original-form reconstruction remains incomplete.

## U76-23 G13 split-tail substitution — 2026-12-05

Replaced the endpoint-IBP Q1/Q3 sine-Laplace terms in the previously audited
odd G13 entry by the accelerated split-tail intervals. This is implemented
as an exact correction to the source-form G13 baseline,
`G13_split=G13_IBP+c1(Q1_IBP-Q1_split)+c3(Q3_IBP-Q3_split)`; hence the
archimedean and prime assembly is inherited, rather than independently
rebuilt. Both scalar interval pairs overlap and the substituted G13 interval
remains inside the stored exact comparator. The executable, command, raw
output and hashes are in
`research/positivity/U76-23-g13-split-tail-substitution.md`.

No discrepancy was found for this one-entry kernel substitution. Next extend
to additional off-diagonal entries and investigate the diagonal tail
separately. Full 52-dimensional matrices and their positivity remain
unverified.

## U76-24 stable diagonal kernel tail — 2026-12-05

The diagonal integrand was reduced to an exact rational/exponential formula
for M_n(a), then split at J=2n. The three algebraic power series are summed
using Hurwitz zeta; the r=1 poles cancel symbolically before evaluation.
Forty endpoint corrections are explicit and the remainder is geometrically
bounded. Arb intervals overlap the independent order-900 endpoint-IBP tail
for n=1,2,3, and finite intervals are obtained at n=101 and 103. The first
implementation, which evaluated the uncanceled pole terms separately,
returned NaNs; it was rejected, corrected, and recorded. Command, formulas,
intervals and hashes: `research/positivity/U76-24-certified-diagonal-tail.md`.

This provides a second stable scalar kernel evaluator, not a full diagonal
entry or matrix certificate. Next combine it with the off-diagonal
split-tail evaluator in a larger original-form block and adversarially check
entrywise against stored exact comparators. Campaign LXXVI stays active.

## U76-25 stable odd (1,3,5,7) block — 2026-12-05

Combined both stable kernel tails with the direct arithmetic-form
archimedean, prime-power, pole, and endpoint terms for the odd indices
1,3,5,7. A 256-bit interval LDL calculation gives four strictly positive
pivots and a positive determinant product near 1.3009e-20. The top-left
3x3 determinant has a second, overlapping cofactor evaluation. Three entries
G11/G13/G33 are contained in their exact stored comparators; G15/G17/G35/
G37/G55/G57/G77 do not have comparators in this check. The assembly reuses
the previous `diag_A` helper but does not use the compressed matrix
generator. Exact output, source, command and hashes:
`research/positivity/U76-25-odd-4x4-stable-ldl.md`.

This proves positivity only for the enclosed 4x4 fixed-window block.
Continue by caching the per-frequency sums and scaling the odd support;
the pivots contract rapidly. Full 52-dimensional source-form agreement and
even-sector reconstruction remain open.
## U76-26 — Full odd 52x52 source-form interval LDL (2026-12-05)

Completed a direct source-form assembly on odd indices 1,...,103 and
certified strict positive definiteness by symmetric pivoted Arb interval LDL
at 512 and 768 bits. The two runs agree by overlap of the final-pivot and
determinant enclosures; G11/G13/G33 lie inside their stored exact
comparators. Natural-order LDL failures remain recorded as inconclusive
interval overestimation. This is one finite fixed-window block: full
entrywise source-map comparison, the even block, analytic window dependence,
and spectral correspondence remain open. See
`research/positivity/U76-26-full-odd-52-source-form.md` and raw artifacts in
`experiments/results/u76-odd-52-*`.

## U76-27 — Full even 52x52 source-form interval LDL (2026-12-06)

Extended the direct arithmetic-form assembly to even indices 0,...,102.
Positive symmetric-pivoted Arb interval LDL runs were reproduced at 512 and
768 bits. G00/G02/G22 comparator checks pass; G00 is imported from the
separately audited U76-18 direct MPFR/GMP interval. A failed first assembly
omitted the constant-mode 1/sqrt(2) cross-normalization, produced G02 larger
by sqrt(2), and failed both comparator containment and LDL. Applying the
mode normalization fixed G02 and the full block certificate. The failed
result is retained. This is finite positivity of one computed block, not a
full entrywise map to LXXV or a varying-window theorem. Details:
`research/positivity/U76-27-full-even-52-source-form.md`.

## U76-28 — Source-form to LXXV certificate map (2026-12-06)

The audit compared the semantics of the direct U76 low blocks with the
generator and provenance of the final LXXV lower matrix. They are distinct:
LXXV applies a low/high transformed-vector map, then subtracts finite
residual, rank, and infinite-tail terms. The U76 comparator probe extracts
only raw low matrix A; it cannot verify the transformed matrix. No
arithmetic-form discrepancy was found, but no independent source-level
identity for the full transformed decomposition was established. The
minimum missing result is recorded in
`research/positivity/U76-28-source-to-certificate-map-gap.md`.

Disposition: close LXXVI as a scoped finite low-block audit with an explicit
unresolved logical bridge. The 52x52 positive LDL results remain valid for
their evaluated blocks, but do not validate the LXXV transformed-vector
certificate or imply full Weil-form positivity. Next investigate the actual
Green-trace range from HP-95.180/.174, as directed by Campaign XCVII.
