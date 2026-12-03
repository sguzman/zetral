# Proof architecture and mathematical orientation

Status: orientation based on S1, S3 and S5 in sources.md; not a reconstruction. The key distinction is between the historical inspiration and the final arithmetic proof. Do not conflate the Möbius detour, O(2,n) determinant intuition, and the final definite-unitary-group lift chain.

## Background for a spectral researcher
- Stepanov's finite-field method uses vanishing multiplicity in addition to point counting. Over integers there is no direct derivative-based analogue. Alpöge's motivating move is to use iterated theta correspondences to accumulate arithmetic divisibility.
- A theta lift transfers automorphic data between groups using an integral kernel. This is not Zetral's theta function truncation or a claim of self-adjointness. A seesaw identity compares period integrals via compatible dual pairs; equality up to nonzero scalar does not by itself establish nonzero values or unitarity.
- Weil's criterion expresses RH as positivity of an explicit-formula pairing on a suitable test algebra. Its zero-side positivity under RH does not imply a uniformly coercive operator or a trace identity with independently constructed spectrum. Track the involution and Mellin normalization.
- Period divisibility at finite primes and archimedean sizes can constrain a global arithmetic lattice. A determinant, its index and its covolume carry different information: none is automatically a Fredholm determinant on a spectral Hilbert space.

## Reading map for the actual proof
Working backward from the final theorem: zero-free half-plane -> one-sided estimate for a weighted prime statistic -> an arithmetic inequality from three inputs (A/B/C). In the forward direction, build short integral forms through the lift/divisibility mechanism, establish sufficient spanning, and constrain integral forms by lower-size estimates; combine the size and lattice-volume bounds and feed the analytic reduction. Auxiliary fields and twists, local divisibility, and congruence/Selmer controls are essential to the construction; do not discard them in a simplification without proof.

Upstream S5 reading guide gives exact identifiers: A `D.span_short_integralRamified_eq_top`, `D.indexLe_normalizedPoincare`; B `D.enough_forms`; C `D.integral_forms_long`; combined `star_inequality`; terminal `New.grh`. These are names from documentation, not locally checked declarations. The inventory records paths and extraction tasks. Follow the guide's order rather than traversing every background module.

### Scaling audit (research task, not solved here)
S1 identifies m on the scale sqrt(X) for a prime sum of length X. Derive the exact definitions of X, m, lattice dimensions, heights, loss terms, auxiliary-prime constraints and floor/ceiling rules from S5, then recover the real optimization. Test m=X^alpha over admissible alpha, recording which inequality or hypothesis fails. Do not assert a toy error model is the proof's error model. Check fixed m versus growing m separately.

### Conceptual transfer candidate
Can some normalized lift-chain Gram/period expression realize a nontrivial arithmetic test form on a fixed Hilbert space? First find an exact identity on an explicitly defined test class, then establish its domains, adjoints and uniform estimates, and only then investigate any limiting spectral operator. A positive finite matrix or an RH-equivalent inequality is not enough. This is Zetral's proposed research, not an assertion in the sources.
