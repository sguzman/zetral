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
