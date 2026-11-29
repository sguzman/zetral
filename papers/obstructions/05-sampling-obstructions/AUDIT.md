# P05 — source and proof audit, 2026-11-29

Pinned baseline c304f72329654027a41faa273eb9b8fa0474941d. Read complete B3-01, B3-04, B3-05, B3-06, K02 and L02:
- [operators/B3-01-distinct-zero-model](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/operators/B3-01-distinct-zero-model.md)
- [operators/B3-04-equivalent-renorming-obstruction](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/operators/B3-04-equivalent-renorming-obstruction.md)
- [operators/B3-05-separation-obstruction-to-zeta-hermite-sampling](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/operators/B3-05-separation-obstruction-to-zeta-hermite-sampling.md)
- [operators/B3-06-doubling-phase-density-gap](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/operators/B3-06-doubling-phase-density-gap.md)
- [kernels/K02-ordinate-boundary-layer](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/kernels/K02-ordinate-boundary-layer.md)
- [large-phase/L02-weak-escape](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/large-phase/L02-weak-escape.md)

Reopened Suzuki arXiv:2610.32704v1 HTML, introduction, Theorems 1.1–1.2 and compression discussion; distinct nodes, product, conditional status explicit. Searched Goncalves, Goncalves–Littmann, Marzo–Nitzan–Olsen, and Heath-Brown bibliographic records. Fresh arXiv HTML requests for 1510.08383 and 1103.0566v1 failed DisabledError. Exact interpolation theorem claims rely on prior pinned B3-05/06 audits, not a fresh full-text verification; compare primary text before readiness. Selberg odd-multiplicity count is imported as recorded in Heath-Brown. No novelty claim.

Reconstructed diagonal domain, compactness, simple spectral fibers, elementary rank-one fiber obstruction, derivative functional argument from explicitly stated K02/L02 hypotheses, equivalent norm transfer and critical density comparison. New deduction: normalize compact tests with |L g_n|>n||g_n|| by dividing by L g_n; this gives derivative 1 and norm tending to zero, hence nonclosability of the scalar derivative and combined original value isometry plus ONE derivative. It does not establish nonclosability of a full infinite jet map, or of a restriction to a smaller domain. For the full analytic claim, K01/K02 and L02 and their source imports still require separate proof-level audit. The publication draft explicitly conditions the derivative result on these inputs. No new theorem about actual zeta multiplicities.

Added one Lean inequality for finite norm bound transfer. It is deliberately algebraic and does not certify the kernel estimate or nonclosability. CI allowlist extended; not compiled yet. Earlier publication runs remained queued/pending at start. All source updates isolated; no external review/submission.


## Primary interpolation-source verification — 2026-11-29

Full PDF of Gonçalves–Littmann, arXiv:1510.08383v2, was obtained and inspected. It confirms:
- Theorem 2, p. 7, explicitly assumes \(E'/E\in H^\infty(\mathbb C_+)\) and \(\phi'(t)\geq\delta>0\) for \(t\in T_B\), then reconstructs functions in \(H(E^\nu)\), \(\nu\geq2\), from jets of orders \(0,\ldots,\nu-1\).
- The proof of Theorem 2, p. 26, invokes Proposition 17 (bounded differentiation / zeros of E separated from the real axis), Theorem 1, and the separation estimate (5.3) from Lemma 9 to conclude \(T_B\) is uniformly separated in the Euclidean metric.
- Lemma 9, p. 14, states \(|t-s|\geq\pi/(D\sqrt{\nu})\) for distinct \(s,t\in T_B\), when differentiation is bounded on \(H(E^\nu)\).
- Theorem 1, p. 3, identifies \(E'/E\in H^\infty\) with bounded differentiation on \(H(E^\nu)\) for \(\nu\geq2\).

Therefore the P05 packing obstruction is accurately scoped: the full set of distinct zeta ordinates cannot be \(T_B\) under those particular bounded-differentiation and phase-lower-bound hypotheses, because its subset of distinct critical-line odd-order ordinates already has cardinality at least \(cT\log T\) by Selberg/Heath-Brown, whereas a uniformly separated real set has only O(T) points up to height T. This does not exclude nonuniform Hermite interpolation or different spaces.

Full PDF of Marzo–Nitzan–Olsen, arXiv:1103.0566v1, was also inspected. Theorem 1 and Theorem 2, pp. 5–6, use \(\phi\)-separation and lower/upper uniform densities, with strict sufficient thresholds \(D^-_\phi>1/\pi\) for sampling and \(D^+_\phi<1/\pi\) for interpolation. Equality is not covered by the sufficient directions. The manuscript's centered-density argument is only an upper bound on the possible lower uniform density from the centered intervals; it is not a verification of the required uniform density over all translated intervals. Also, this is a value-sampling theorem, not a jet theorem. It supplies no de Branges phase construction tied to the zeta nodes and no arithmetic inverse-compression identity.

Heath-Brown's 1993 paper was inspected directly. Its introduction (p. 1) explicitly says Selberg counts zeros of odd order and each such distinct ordinate once; it supplies the needed distinct-node \(cT\log T\) lower bound, without RH. This was the exact counting input in the packing argument.

Primary sources now directly checked:
- Gonçalves–Littmann, https://arxiv.org/pdf/1510.08383 (version 2; Theorem 1, Theorem 2, Lemma 9, Proposition 17, proof §5.1)
- Marzo–Nitzan–Olsen, https://arxiv.org/pdf/1103.0566 (version 1; Definitions 2–3, Theorems 1–2)
- Heath-Brown, https://doi.org/10.1007/BF02571652 (1993; Selberg odd-order distinct count)

Remaining P05 analytic input gap: K01/K02/L02 contain the local kernel and weak-escape proof. This manuscript states those exact estimates as conditional inputs, but no separate external mathematical review or complete independent reconstruction of their imported local/global operator setting has been obtained. No Lean theorem addresses those analytic estimates. No zeta multiple zero is claimed. No novelty, human review, or external submission claim.
