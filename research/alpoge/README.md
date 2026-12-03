# Alpöge–Claude integration: spectral research handoff

**PARKED — 2026-12-03.** Owner authorized preparation only, not research execution. Branch: `research/alpoge-integration`. Snapshot of main: `b63a7fca7f59afd9a06f6eb7e5937d90e2ffe2bf` (Campaign XCV, HP-95.124). Existing campaigns and their live state are independent of this package. No merge, proof import, build, new result, or campaign activation is authorized by this setup.

## Mission
Study the verified external arithmetic proof of RH and Dirichlet GRH for techniques transferable to Zetral's independently motivated Hilbert–Pólya construction. The objective is a meaningful operator/domain/spectral identity, or a rigorous obstruction to such a transfer, not another claim to solve RH. RH itself is externally certified; that does not establish simplicity, quantitative coercivity, or a natural spectral operator. Preserve negative results and explicit hypotheses.

## Reading order for Codex
1. STATE.md — activation and progress ledger.
2. sources.md — pinned formal edition, source inspection and caveats.
3. proof-architecture.md — conceptual route and exact source entry points.
4. zetral-connections.md — local research interfaces and falsification gates.
5. campaigns.md — bounded executable research orders and acceptance criteria.
6. lean-theorem-inventory.md — dependency extraction seed and reproducibility plan.
7. open-questions.md — uncertainties and risks.

Read ../../literature/README.md only via the correct repository root path `literature/README.md`, and `literature/rh-2026-verification.md`, `research/SOURCE-PROVENANCE-CORRECTION.md`, root AGENTS.md and COORDINATION.md for inherited policy. The root STATE.md is a historical snapshot of the separate active program, not the queue for this branch. Recheck live main on activation; reconcile only through an explicit lead handoff.

## Future launch prompt
“Activate Zetral's parked Alpöge integration branch. Read root AGENTS.md and research/alpoge/README.md and STATE.md. Execute only ZAI-01 as specified; persist a source-grounded theorem map and transfer triage, verify pushed artifacts, and stop at its review gate. No merge to main, no wholesale upstream proof import, no claim of a spectral construction without proof.”

Suggested local setup (after owner activation, from a clean clone):

```sh
git fetch origin research/alpoge-integration
git switch --track origin/research/alpoge-integration
```

If the local branch already exists, switch to it instead and inspect divergence before updating. A separate worktree is preferable if the active local worker is using main.
