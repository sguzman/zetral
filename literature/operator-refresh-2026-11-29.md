# Targeted Hilbert–Pólya literature refresh — 2026-11-29

This is a targeted screen of recent search results, not a systematic review or
independent proof audit. The search was prompted by the active question of
whether any recent arithmetic operator construction changes Zetral's known
spectral barriers.

## Results with direct relevance

### Alpöge–Furman, “More than two thirds of the zeros of the Riemann zeta
function are simple and on the critical line” (2026-08-21)

[arXiv:2608.13637](https://arxiv.org/abs/2608.13637), Theorem A, proves an
unconditional dyadic lower density of `2/3-o(1)` for simple zeros on the
critical line in `(T,2T]`; the Montgomery–Taylor window improves this to
`0.67250...`. The source reports a Lean 4 formalization. The paper separates
its main formalized zero-density theorem from a finite numerical certificate
used for a separate near-ceiling result. Zetral has not fetched/built the Lean
repository or independently audited the analytic proof. This replaces
Conrey's `0.401` density as the strongest input screened for B3-177/179, but
does not give a finite effective cutoff or a universal minimum-gap bound.
The bounded B3-179 consequence is recorded in
`../research/operators/B3-179-dyadic-simple-gap-aggregate.md`.

### Setiawan, “The Primacohedron and the Hilbert–Pólya Program” (2026-11-06)

[Preprints.org version 1](https://www.preprints.org/frontend/manuscript/8fd51787750cc501d791331f8c5f1645/download_pub), DOI
10.20944/preprints202611.0738.v1. The abstract states a conditional
implication from axioms that include existence of the associated self-adjoint
zeta operator and exact spectral correspondence. It therefore does not supply
the operator construction or correspondence missing from a Hilbert–Pólya
proof. The source labels the paper not peer reviewed. Only the abstract and
opening formulation were screened; no novelty or correctness audit is made.

### Setiawan, “The Primacohedron Trace Formulation … A Guide to Reconstructing
the Alpöge–Claude Proof in Lean” (version 2, posted 2026-11-25)

[Preprints.org record](https://www.preprints.org/manuscript/202611.0738). The
record describes a guide to reconstructing the existing Alpöge–Claude Lean
proof and a proposed trace/sampling formulation. It is not presented as an
independent Hilbert–Pólya operator construction. Only the record and abstract
were checked; no source-proof audit was done.

### Shimizu, “Proof of the Riemann Hypothesis,” Zenodo version 2.4

[Zenodo record](https://zenodo.org/records/21108581), modified 2026-11-08.
The record's own disclaimer says the manuscript is a working draft containing
fatal proof errors and directs readers to a revised framework. Its abstract
claims a self-adjoint Hilbert–Schmidt determinant model, but the self-disclosed
proof status is sufficient to exclude it as verified progress. The version
record and disclaimer were inspected; the manuscript itself was not audited.

## Disposition

No screened item supplies a verified new operator construction or a proved
spectral correspondence that changes the active plan. The first is
conditional on the central operator premise; the second is a reconstruction
guide for an existing formal RH proof; the third self-reports fatal errors.
Keep them as literature leads only. Do not cite any as an established RH
proof or as a solution to the multiplicity/operator gap.

## Follow-up source check (2026-11-29)

Checked the primary arXiv record and HTML for Suzuki, *The Local Weil
Explicit Formula and Related Structures*, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001), submitted 2026-11-24. The record still lists only v1. The paper is already incorporated in Zetral's PWPB-03.4/B3-13 and B3-159 audits, so it does not open a new campaign. Its key distinctions remain: local positive forms give phase-dependent simple spectra and a local explicit formula; the zero ordinates and multiplicity weights arise in the RH-conditional global limit, and weights `m_gamma` are not eigenspace dimensions of the scalar model. The new targeted work here was the independent countable-Cartwright extension (B3-181) and the ACG transported Gram follow-up (B3-182), not a new attribution to Suzuki.

Also rechecked the primary arXiv record for Andrews--Connes--La Gatta,
[arXiv:2611.13129v1](https://arxiv.org/abs/2611.13129); the record still lists
v1 only. No later revision was found in this targeted screen. This is not a
systematic literature review.

### ACG Gram-bound scope recheck (2026-11-29)

Re-read the primary [arXiv:2611.13129v1](https://arxiv.org/html/2611.13129v1)
at §8.3, Proposition 2.3, (67), (73), and §8.8. The §8.3 identity
`widehat P_sigma=U^*(1-P_(1/sigma))U` also gives the Hardy-space description
needed for the separate f-family nondegeneracy proof. Proposition 2.3 proves
`g_K^Herm>0` for each fixed Hermite-limit dimension `K`; it states no lower
rate uniform as `K` grows. Section 8.8 explicitly leaves the extension beyond
the Hermite regime (`k` comparable to `lambda^2`), the uniform R2 estimates,
and the finite transition/pole audit open. This independently confirms that
the cited text does not provide the full transported conditioning Gram lower
bound needed by B3-182. No later arXiv version was listed at this check.

### RH/Dirichlet-GRH Lean proof report (checked 2026-11-29)

Levent Alpöge's [20 November announcement](https://alpo.ge/remark.pdf)
claims an RH proof and Dirichlet-GRH extension formalized in Lean without
assumptions. Andrew Sutherland's MIT [verification report for the original
archive](https://math.mit.edu/~drew/grh/) (updated 2026-11-27) reports a
successful full build of 175,187 modules, the five intended RH/GRH theorem
statements, only Lean's three standard axioms, full Lean-kernel replay, and
acceptance by independent kernels/checkers. The shorter 25 November
formalization's MIT [report](https://math.mit.edu/~drew/shortgrh/) says both
readable and compact editions passed full builds and statement/axiom checks;
the compact edition additionally passed the paranoid comparator on two
machines. These are substantial independent formal-verification reports;
they verify Lean proof objects relative to the checked statements and trusted
kernel implementations, not a peer-reviewed classical exposition.

Rubinstein's [exposition/status page](https://math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/)
describes the original argument as a Stepanov-style arithmetic method using
chains of theta lifts between definite unitary groups. Its shorter-proof
outline is explicitly a work in progress, and its original-proof guide still
reduces the main inequality to thirteen classical hypotheses rather than
proving that inequality in prose. Thus the formal result, if accepted at the
Lean statement/trust boundary, proves RH but does not by itself provide a
Hilbert--Pólya self-adjoint operator or spectral correspondence. Zetral has
not downloaded or rebuilt the multi-gigabyte artifacts and does not claim an
independent reproduction. PWPB-03.4 remains an operator-extraction campaign;
record this development without treating the RH search as unaffected or
claiming Zetral verified it.

### Skelly revised local spectral-weight source check (2026-11-29)

The currently accessible alphaXiv PDF of *Localized Weil Operators Across
the Spectral Edge* identifies itself as revised 5 November 2026. It now
displays the complex-linear reflection and the conjugate-coordinate Riesz
projection denominator `m_zeta` that were absent from the earlier text
screened for B3-162. Residual missing conjugations remain in two displayed
identities; after restoring them, the local and limiting spectral-weight
terms share the factor `hat(u)(zeta)hat(u)(bar(zeta))`, yielding the stated
weight-to-multiplicity limit conditionally on the source's projection
convergence. Full source theorems were not independently reproved. The
comparison model still depends on all zeros/multiplicities, assumes finitely
many off-line zeros, and supplies no effective finite-parameter certificate.
The separate correction note mentioned by the record was not located.
Detailed version and algebra audit: `../research/operators/B3-204-revised-skelly-weight-audit.md`.
