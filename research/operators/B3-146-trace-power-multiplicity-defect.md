# B3-146 — Trace-power defect for zero multiplicity (literature audit)

Date: 2026-11-28. Status: abstract operator identity independently rederived;
finite arithmetic realization and reported numerical certificate not audited.

## New literature lead and provenance

The newly surfaced note *A finite arithmetic test for simplicity of the
Riemann zeros, after Suzuki* (version 1 dated 2026-11-24) proposes comparing
Taylor moments of `log Xi` with even trace powers of finite Suzuki
compressions. The note identifies itself as produced by GPT-6 Astra and
checked by Claude Opus 5.5, and explicitly says no human checked it. Its
permanent record says v1 is deposited/in moderation; the PDF is hosted at
[`hexagonmath.org/2611.00996`](https://hexagonmath.org/pdf/2611.00996v1), not an
arXiv record (the numeric arXiv identifier `2611.00996` resolves to an
unrelated hep-ph paper). The workbench record is
[`WB-0009`](https://github.com/KokunoYumeto/mathematics-workbenches/blob/main/works/WB-0009.md).
Accordingly its computations, priority claims, and proof are treated as an
unreviewed research lead, not an accepted result.

## Abstract trace-defect derivation

Assume RH and write `Γ` for the distinct signed ordinates, with analytic
multiplicity `m_γ`. On

    H = ℓ²(Γ,m),       (Cf)(γ)=f(γ)/γ,

`C` is compact self-adjoint Hilbert–Schmidt, with one eigenvector for each
distinct signed ordinate and eigenvalue `1/γ`; multiplicity weights enter the
Hilbert norm but do not enlarge the eigenspace. For every integer `k≥1`,

    tr |C|^(2k) = 2 Σ_(γ>0 distinct) γ^(-2k).

The paired Hadamard product, locally logarithmically differentiated at zero,
gives the multiplicity-counted Taylor moment

    S_k = 2 Σ_(γ>0 distinct) m_γ γ^(-2k).

Thus the exact defect is

    S_k - tr |C|^(2k)
      = 2 Σ_(γ>0 distinct) (m_γ-1) γ^(-2k) ≥ 0.       (1)

For any finite-rank orthogonal compression `C_N=P_N C P_N`, Schatten singular
value monotonicity gives `tr(C_N^(2k)) ≤ tr|C|^(2k)`. Therefore

    D_(N,k) := S_k - tr(C_N^(2k))
      ≥ 2 Σ_(γ>0) (m_γ-1) γ^(-2k)
      ≥ 2 E(T) T^(-2k),

where `E(T)=Σ_(0<γ≤T)(m_γ-1)`. For nested finite-rank projections converging
strongly to identity, Hilbert–Schmidt convergence `C_N→C` implies
`D_(N,k)` decreases to (1). If at least one multiple zero exists and `γ_*`
is the least positive multiple ordinate, the `ℓ^(2k)` limit formula yields

    sup_(N,k≥1) (2/D_(N,k))^(1/(2k)) = γ_*.

If all zeros are simple, the limiting defect is zero and the same supremum is
infinite. Consequently, for fixed `T`, simplicity of all zeros through height
`T` is equivalent to existence of finite `N,k` with
`D_(N,k) < 2/T^(2k)`. This argument is an independent hand derivation from
standard Schatten compression inequalities, Hilbert–Schmidt approximation,
and the paired Hadamard product. It is conditional on RH for the self-adjoint
real-coordinate model.

## Relevance and limits

This gives a plausible *arithmetic multiplicity diagnostic* complementary to
the scalar Suzuki/string model: the operator's eigenspaces remain simple, but
the gap between multiplicity-counted Taylor data and distinct-spectrum trace
data measures multiplicity excess. The finite matrix entries are claimed to
come from the Weil explicit formula with finitely many prime powers and
archimedean terms, without zero ordinates as inputs. This does not construct
an operator with geometric multiplicities `m_γ`, does not prove every zero is
simple, and does not bridge the string eigenvalue multiplicity gap by itself.

The exact finite-element density argument, matrix coordinate identities,
arithmetic evaluation, and 97.632-height interval certificate remain
unaudited. Zetral fetched the deposited v1 manifest and selected artifacts at
the repository's pinned commit. The permanent-record manifest hash matches;
the TeX, enclosure script, recorded output, and `CHECKS.md` each match their
manifest entries. The enclosure script was inspected but not run. Its recorded
six-row output is therefore source evidence only, not a Zetral reproduction.
No independent derivation of every matrix entry or interval step has been
completed. The note itself says its certificate is not formally verified and
that no human reviewed the paper. Its cited prior art includes Suzuki's
compression construction and Alpöge–Furman's rank/trace arguments; no novelty
claim is made here. See
[`Alpöge–Furman`](https://arxiv.org/abs/2608.13637) and Suzuki,
[`arXiv:2611.33001v1`](https://arxiv.org/abs/2611.33001).

## Next investigation

Next rederive the arithmetic Gram/weighted trace matrix entries and test one
small case independently. Audit the claimed strict certificate and interval
rounding on a free GitHub Actions runner under the repository's Nix
environment. Preserve full raw artifacts and compact summary. Do not run the
large computation locally. Prioritize checks that could falsify the matrix
coordinate formula, sign of the compression, or the claimed no-zero-input
property before accepting the numerical claim. Exact artifact hashes and
repository pin are recorded in the active working checkpoint; no computation
has yet been reproduced by Zetral.

## Artifact provenance checked on 2026-11-28

Workbench repository pin: `e0392f395797c5de3fc89dfd38c18e9d6f21789e`.
The SHA-256 of the retrieved `MANIFEST.sha256` matches the permanent-record
hash `e0cec7fa3762ad6ee46f9cd55ddc1619c78a1ac13b01d78712e82473cb66eb69`.
Selected pinned files match the manifest entries:

- TeX: `8f0283c116507fb2561b2b79b4dca3f06a7c55d787e328ad7741b4c158c3904f`
- `checks/enclose_trace_defect.py`:
  `5496d3d60be685df15fcb55b3b5f2e836f8903ea09164bca21fd3eb8f3346591`
- recorded enclosure output:
  `eba0b9df57440000ed8784c02a7f3e977ba0e45f993d7a3cc244f127f1ce0059`
- `CHECKS.md`:
  `bcfc6b36c7ae6512b9b5127c4f6ad96c4f76503b0c21ac26e2f43e85dfeefd9f`

These checks establish artifact integrity relative to the pinned manifest,
not correctness of the formulas or output. The selected enclosure script is
available locally at `/tmp/zetral-wb0009-enclose.py`; it has not been run.
