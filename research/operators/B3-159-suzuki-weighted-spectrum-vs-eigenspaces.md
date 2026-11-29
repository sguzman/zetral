# B3-159 — Suzuki weighted zero spectrum versus geometric multiplicity

Date: 2026-11-29. Status: bounded primary-source audit complete at the
statement and correspondence level; source proofs are not independently
reproved. No new operator architecture or novelty claim.

## Question

Does Suzuki's 2026 prime-defined canonical system realize analytic
multiplicity as geometric eigenspace dimension, or as weights in a scalar
spectral measure? Identify the exact point where the existing
Hilbert--Pólya route stops short of a multiplicity-sensitive operator.

## Primary-source findings

Inspected Suzuki, *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1 (2026-11-24), HTML §§1, 2.1, 4.3, 7.1--7.2, and 8.1.
The paper defines the local Weil form from prime powers and the archimedean
term. Under local positivity, Theorem 1.1 represents that form as a weighted
sum over the simple eigenvalues of self-adjoint extensions of the local
differentiation operator; §2.1 explicitly proves one-dimensional local
eigenspaces. The chain of reproducing-kernel spaces determines a
two-dimensional canonical system, with its Hamiltonian recovered from the
kernel by Theorem 1.2.

Under RH, §7.2 identifies the half-line Weyl function as
`Q_xi(z)=i xi'(1/2-iz)/xi(1/2-iz)`. Its Herglotz measure is
`mu_xi=sum_(gamma in Gamma) m_gamma delta_gamma` (§7.1, citing Suzuki's 2023
global screw-function theorem). The residue convention checks: if
`xi'/xi(s)~m_gamma/(s-rho)`, then the corresponding pole of `Q_xi` has
residue `-m_gamma`, which is the Herglotz residue for an atom of mass
`m_gamma`. Thus the exact analytic multiplicity enters as a scalar *measure
weight*. A scalar Weyl measure does not turn that weight into a geometric
eigenspace dimension.

The paper's §8 makes this distinction especially visible. The limit of the
finite canonical-system characteristic factor is
`A_infinity(z)=product_(gamma>0 distinct)(1-z^2/gamma^2)`, with each
distinct zero included once (§8.1). It equals normalized `xi` exactly when
all zeros are simple. Meanwhile `Q_xi A_infinity` is entire and at each
ordinate its value contains the multiplicity factor `m_gamma` (§8.2,
(8.7)). The limiting normalized kernel has rank one. These statements match
the project distinction between support/weights and geometric multiplicity;
they do not provide a matrix-valued fiber lift.

## Independent deductions and limits

1. The local extension spectra are simple, so local compact-resolvent
   multiplicities cannot themselves converge pointwise to `m_gamma` while
   each eigenvalue branch merely tends to a distinct ordinate. The limiting
   scalar measure may nevertheless accumulate mass `m_gamma`; measure mass
   is not rank of a spectral projection.
2. The residue calculation above is an independent sign/normalization
   check of the displayed source Weyl function and measure weight.
3. The source has a legitimate prime-side local construction and, under RH,
   a global scalar Weyl correspondence to the distinct zero support with
   analytic multiplicities in weights. The RH premise is available from the
   externally kernel-checked Lean result recorded in the project, but Zetral
   has not independently reproduced that large proof or the cited Suzuki
   2023 theorem.
4. B3-151's moment-defined excess fibers remain one possible conditional
   geometric lift; B3-152 proves that direct sum is unitarily equivalent to
   the standard B3-58 weighted-measure lift. This source audit therefore
   does not uncover a new architecture.

The inspected source is v1 as submitted; no later version was found in this
check. No full proof audit was attempted. Details of the next matrix-valued
question and its falsification criteria are PWPB-03.159 in
`research/BACKLOG.md`.

## Prior art

Suzuki v1 is the direct source of the canonical-system and weighted-measure
claims above. Related prior work is Suzuki, *Aspects of the screw function
corresponding to the Riemann zeta function*, JLMS 108 (2023), and Suzuki,
*Spectral convergence associated with Weil's quadratic form*, arXiv:2610.32704
(cited by v1). The multiplicity-fiber direct-sum route and its equivalence
to the standard measure lift are already documented in B3-151/152/58. No
novelty claim is made.
