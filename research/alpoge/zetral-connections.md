# Transfer map to existing Zetral work

Baseline main `b63a7fca7f59afd9a06f6eb7e5937d90e2ffe2bf`; inspected root STATE.md (first 100 lines), research/CAMPAIGN-95.md (first 70), HP95-124 note (first 60), N02 audit (first 60), AGENTS.md and COORDINATION.md excerpts. Local claims below summarize those records, not independent validation. Reopen all exact notes on activation.

| Existing interface | Proposed external input | First test / failure gate |
|---|---|---|
| Weil quadratic form, arithmetic Gram and explicit formula (literature/gram-quadrature.md; literature/README.md) | historical determinant intuition and final weighted prime statistic | derive exact test function, pairing, prime weights, pole/gamma terms; no identification by terminology |
| N01–N03 derivative witness/coercivity (research/evaluation/N02-coercivity-audit.md) | lattice height/divisibility and archimedean estimates | compare scales X=exp(2a), normalization and known exponentially small upper bounds. N02 already rules out original sufficient threshold; reject any transfer contradicting it |
| Prolate test-vector revised conditional route (N02) | quantitative remainder estimates | requires compatible lower bound or witness with verified constants; RH alone does not supply gap/separation/simplicity |
| Kernel limits K01–K03 (research/kernels/) | normalized chain kernels / determinant | find common Hilbert space and exact quadratic or operator identity; otherwise unrelated determinants |
| Campaign XCV HP-95.118–124: Sonine-domain/quotient, parity, residue image | period pairings and adjoint-compatible maps | construct exact intertwiner respecting dense domain, parity and Green form, or state mismatch. HP-95.124 Fredholm zero-jet evaluation remains open at baseline; do not claim it solved |

## Candidate first lemma (conditional template)
Let H be a specified complex Hilbert space, D a dense test subspace, and T_m:D -> H_m linear maps with common conventions and c_m>0. If a target Hermitian form W satisfies W(f,g)=lim_m c_m <T_m f,T_m g> for all f,g in D, then W(f,f)>=0. This is elementary and not novel; it is only a diagnostic for the transfer. To establish a useful result, produce actual T_m, constants and the identity without smuggling in the zeta-zero spectrum. For closability, uniform form bounds and convergence of closed forms must be proved separately. A strong resolvent limit alone does not imply spectral multiplicity or trace convergence. No such maps are constructed in setup.

## Stronger target: independent Hilbert–Pólya construction
Specify H, dense operator domain, symmetric action, closure and self-adjointness (including deficiency indices or alternative theorem), spectral type, and a trace/resolvent/characteristic identity with all nontrivial zeros and multiplicity accounted for. Avoid defining an operator by diagonalizing known ordinates; that is a tautological model, useful only as control. Distinguish imported RH from a spectral realization that could have independent content. A construction conditional on imported RH may be valuable if labeled accurately.

## Negative controls
- Test non-self-adjoint finite lift maps and rank-deficient Gram matrices; determinant positivity need not give a uniform lower eigenvalue bound.
- A positive limiting form may be nonclosable; e.g. point evaluation squared on smooth L2 test functions, with shrinking bumps at fixed value.
- Finite truncations may miss a continuum or multiplicities; check domain and limit exchanges.
- An explicit arithmetic inequality can establish RH without yielding a natural Hamiltonian. Record no-transfer outcomes as legitimate.
