# P16 arithmetic-certificate audit — 2026-11-29

Scope: source-level review of Campaigns 44–76 and the later arithmetic integrity / direct-form checkpoints. This is an internal audit of the pinned records and their stated evidence. It is not a fresh execution of the numerical programs, an independent interval implementation, a Lean proof, or external human review.

## 1. Historical arithmetic defect and correction

The original 24-term Machin arctangent partial sum uses terms j=0,...,23. Its next omitted denominator is 49, not 81. The inherited upper allowance a^49/81 is too small; at a=1/5 the independent rational reference falsified the old pi upper endpoint at the 10^42 lattice. AIR01 inspected 32 experiment sources and identified 10 implementations with the incorrect denominator; 34 exact rational primitive checks passed. This falsifies the affected enclosure method, not necessarily every older interval that may have been wide enough to cover the error. Those earlier outputs must not be presented as verified certificates without corrected replay.

The corrected P7W03 route uses 48 terms and denominator 97. AIR02 reports:
- separate frozen even and odd executions for h=39/20;
- stored interval-component and exact integer lower-matrix reconstructions;
- 18 positive principal minors in each parity sector;
- the full frozen replay still shares the corrected interval generator, and the stored-matrix replay begins from stored interval components.

AIR03 derives the signed rate correction with a trapezoid-difference/Euler–Maclaurin argument and tightens the eighth-order remainder by 630/43. It replays the frozen trials with nested component enclosures. AIR04 calls h=1.95 the controlling corrected fixed-window candidate. These are reproducibility and internal analytic-audit claims, not a separately implemented full proof or an independent derivation of the original Weil-form normalization.

## 2. Later compressed finite-matrix candidate at h=2.51

Campaigns 44–75 develop the complementary-residual, rational prime norm, weighted Schur and high-tail machinery. The LXXV closure reports:
- a rational weighted-Schur witness bounded by 3.024 on 67,777 checked cells;
- low support 52 in both parity sectors;
- 52/52 positive leading principal minors in each 52-dimensional comparison;
- even normalized grid margin 95427/10^6 and odd margin 180730/10^6;
- independent reconstruction of stored aggregate interval components, matrix radii, and exact LDL principal minors by the closing runner.

The LXXV closure explicitly states that its runner starts from stored residual interval blocks, trial data and transformed components. It does not independently evaluate the original Weil quadratic form from a separate representation. The result is therefore a finite candidate certificate in the repository's compressed comparison, conditional on its inherited analytic inequalities and normalization. It is not a claim that the original 52x52 arithmetic Gram matrix has been independently evaluated, and the principal-minor pivots are not ordinary eigenvalue gaps.

## 3. Direct original-form checks from Campaign 76

The direct Gram note U76-01 gives the arithmetic form entry as the sum of:
1. the archimedean integral;
2. the finite von Mangoldt prime-power sum;
3. the pole constant;
4. the subtracted hyperbolic-kernel integral;
5. the exact diagonal tail -delta_mn log(tanh(h/2)).

It also corrects a preserved false alarm: the kernel is exp(-t/2)/(1-exp(-2t)); dropping exp(-t/2) creates a false tail discrepancy. The direct convolution basis is a box-function basis, so transfer from these boxes to the admissible compact-smooth form core still requires the stated continuity/core argument. The source-note basis map identifies the support parameter h as the full interval length, not a half-width, and maps the [0,h] cosine basis into the two parity sectors by reflection.

The prime-power sum and its normalization match the compressed P(n,k) term symbolically within each parity sector. For log(11)<h<log(13), the active prime powers are exactly 2,3,4,5,7,8,9,11. The continuous archimedean and subtracted-kernel terms must still be handled entry by entry.

Four direct source-form interval comparisons are now documented:
- constant even diagonal G_00 (U76-04; Actions run 45905468198);
- first odd-sector diagonal (U76-07; Actions run 45909728639);
- first even off-diagonal G_02 (U76-08; Actions run 45911794868);
- second even diagonal G_22 (U76-09; Actions run 45912557912).

The U76-09 source derives positivity of the specific even principal block [[G_00,G_02],[G_02,G_22]] by interval containment and a positive determinant. The first odd-sector scalar diagonal is also enclosed. The four entry comparisons are each against stored intervals from the compressed implementation; the direct evaluations use a different entrywise derivation, but the comparator is not an independent full matrix evaluation. This does not establish the direct 52x52 matrix, the odd 52x52 block, or positivity of the complete original form.

The early floating-point midpoint comparisons are explicitly diagnostic and not enclosures. The first wrong-window diagnostic used [-h,h] with h interpreted as half-width and is superseded by the corrected support-length convention. Neither should be cited as a rigorous discrepancy or proof.

## 4. Evidence ledger and acceptance gaps

| Item | Evidence in pinned source record | Remaining gap |
|---|---|---|
| P7W01/PPW03 rational norm witnesses | Exact finite rational cell inequalities; hosted raw artifacts | Independent proof review and prior-art comparison |
| Machin correction | 34 rational primitive checks; old pi endpoint falsified | Full primitive-library formal verification |
| h=1.95 corrected candidate | Frozen full replay and stored-matrix integer reconstruction | Separate runtime / independent interval generator; original-form normalization |
| h=2.2 candidate | 28 positive minors per parity and 104 stored-matrix minors reproduced | Original-form map and independent interval generation |
| h=2.51 compressed candidate | 52/52 minors per parity plus closing stored-data audit | Full independent arithmetic Gram reconstruction |
| U76 four direct entries | Outward-rounded interval enclosures and four successful locked-Nix Actions runs | Box-to-core continuity, shared comparator independence, remaining entries |
| even 2x2 principal block | Three direct even entries plus positive interval determinant | Only this finite principal block, not full even sector |
| full 52x52 original-form audit | Not established | Entire source-form matrix and certified tails |

All five referenced Campaign 76 Actions runs were checked against GitHub's workflow-run API and report success: 45905468198, 45909728639, 45911794868, 45912557912, and 45901442328. Their success verifies the recorded CI executions; it does not upgrade the mathematical scope described above.

## 5. Publication disposition

P16 should not yet be submitted as a paper claiming an independently verified positivity certificate for the original Weil form. There is potential for a careful computational-mathematics methods paper covering corrected interval arithmetic, rational Schur witnesses, residual-directed bounds, and the direct-form entry audit, but novelty and reproducibility claims require separate external review. The 24-term Machin correction must be included in any reproducibility narrative.

The next meaningful mathematical checkpoint is not another larger h value. It is a proof of continuity from the box-function Gram calculation to the admissible form core, followed by a genuinely separate outward-rounded assembly of the full parity matrices from the original form (or a rigorous explanation of why a weaker block-level result is all that is available). Do not reuse stored compressed matrices as if they were direct original-form data.


## Box-basis admissibility in Suzuki's closed form domain — 2026-11-29

The earlier concern that the box/exponential basis might lie outside the admissible form domain is resolved at the level of domain membership.

Suzuki v4 §3.1 explicitly identifies
\[
\mathfrak D(Q_W^a)=H^{\log}(-a,a)
=\left\{v\in L^2(-a,a):
\int_{\mathbb R}(1+\log^+|\xi|)|\widehat v(\xi)|^2\,d\xi<\infty\right\}.
\]
Section 3.2 proves that \(C_c^\infty(-a,a)\) is dense in this closed form domain in the form norm, by cutting off the endpoint values of the exponential basis functions and estimating the logarithmically weighted Fourier tail. Primary source: [Suzuki v4 §2.4 and §§3.1–3.2](https://arxiv.org/html/2606.09096v4), especially equations (2.8), (3.1) and the core argument following (3.2). Web retrieval refs: turn164472view0 and turn121640view0.

For the direct basis
\[
\chi_m(x)=L^{-1/2}e^{ik_mx}\mathbf 1_{[-a,a]}(x),
\qquad L=2a,
\]
the Fourier transform under the \(+i\xi x\) convention is
\[
\widehat\chi_m(\xi)=\frac{2}{\sqrt L}
\frac{\sin(a(\xi+k_m))}{\xi+k_m},
\]
with the removable value at \(\xi=-k_m\). It is bounded on bounded frequency intervals and is \(O_m(|\xi|^{-1})\) as \(|\xi|\to\infty\). Consequently
\[
\int_{\mathbb R}(1+\log^+|\xi|)|\widehat\chi_m(\xi)|^2\,d\xi<\infty,
\]
since \(\int_1^\infty(1+\log \xi)\xi^{-2}d\xi<\infty\). Finite linear combinations, including the reflected cosine/sine parity basis, have the same property. Thus these box vectors are elements of the closed Weil-form domain and are limits of compact smooth tests in the form norm. This removes the simple domain-membership objection to using them as finite-dimensional trial vectors.

This does **not** close the U76 matrix audit. One must still identify the explicit original-form entry formula with the continuous extension of the smooth-test Weil form for the selected basis vectors, derive all archimedean and subtracted-kernel entries with rigorous tails, and evaluate the complete 52-by-52 even and odd blocks independently. Four entrywise direct enclosures and the 2-by-2 even principal block remain the documented extent of the direct interval comparison; the stored compressed matrices remain the comparator. No claim of a full original-form certificate or RH follows.
