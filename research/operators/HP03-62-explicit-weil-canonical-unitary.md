# HP-03.62.180 — Canonical-system and global Weil operators are unitarily equivalent

Date: 2026-12-02. Status: conditional exact unitary synthesis from cited
results and a nested-space range argument; manual derivation, not independent
review or formal verification.

## Question

Does the half-line canonical system built from the local Weil RKHS represent
the same self-adjoint operator as Zetral's global Weil sampling model, or do
they only share the zeta-zero set?

## Assumptions and prior results

Assume RH. Use Suzuki's local-Weil canonical system
arXiv:2611.33001v1, especially Theorem 1.1, Proposition 5.4, Proposition
7.2, and Theorem 6.2; the system is common to every finite interval and
extends to the positive half-line under RH. Use its endpoint Weyl function

    q(z) = i xi'(1/2 - i z) / xi(1/2 - i z),  z in C+.

The exact coefficient and norming-weight results are recorded in
`HP03-62-explicit-local-hamiltonian-audit.md`. Zetral's B3-09 proves the
Hadamard/Herglotz representation and its Cauchy-transform RKHS; B3-10 gives
the unitary sampling map from the global Weil completion and the exact local
inverse-compression identity.

## RKHS factorization and explicit unitary

Put

    F(z) = xi(1/2 - i z),
    E(z) = F(z) + i F'(z),
    A(z) = F(z),   B(z) = -F'(z).

Since `F'(z)=-i xi'(1/2-iz)`, the de Branges quotient is
`B/A=-F'/F=q`. Under RH, Lagarias's criterion makes `E=A-iB` a
Hermite–Biehler function. Its de Branges kernel satisfies the exact identity

    K_E(z,w)
      = [F(z) conjugate(F(w)) / pi]
         * [q(z)-conjugate(q(w))]/[z-conjugate(w)]
      = F(z) conjugate(F(w)) K_q(z,w),

where

    K_q(z,w) = (1/pi) integral_R
                d mu(t)/((t-z)(t-conjugate(w))),
    mu = sum_(gamma in Gamma) m_gamma delta_gamma.

The last equality is exactly B3-09's zero-counting Cauchy-transform kernel.
Thus multiplication by `F` is a unitary RKHS map

    M_F : H(K_q) -> H(E),   h |-> F h.

It is onto because equality of reproducing kernels characterizes the RKHS.
At a zero `gamma` of analytic multiplicity `m_gamma`, the Cauchy feature has
a simple pole and `F` has a zero of order `m_gamma`; the product is entire
and vanishes to order `m_gamma-1`, as required by the real-zero factor in
`E`. No simplicity assumption is used.

Let `S:H_W -> L^2(mu)` be Suzuki's global Weil sampling unitary from B3-10,
and let

    C_mu g(z) = (1/sqrt(pi)) integral_R g(t)/(t-z) d mu(t)

be B3-09's unitary Cauchy-transform map. The composition

    U = M_F C_mu S : H_W -> H(E)

is an explicit unitary in the de Branges model. Suzuki's Proposition 7.2
identifies the half-line Weyl function with `q` under RH; Proposition 4.2
supplies limit point at infinity. The Herglotz representation convention in
that paper is

    q(z)=c+dz+integral ((t-z)^(-1)-t/(1+t^2)) d nu(t).

B3-09's symmetric paired product gives `c=d=0` and exactly `nu=mu`. Thus the
half-line spectral measure is `mu`, with no extra `pi` factor. The
`1/sqrt(pi)` in `C_mu` belongs only to the Cauchy-RKHS feature convention
`K_q=(q(z)-conjugate(q(w)))/(pi(z-conjugate(w)))`; it does not rescale the
spectral measure or canonical-system spectral transform.

Onto-ness needs more than knowing that finite-interval transforms are
isometries into `L^2(mu)`. Suzuki's Proposition 7.1 and §7.1 show that
`mu_xi` is nonorthogonal for every fixed finite interval, so its
finite-interval image is a proper closed subspace. Instead use the
compatible *chain* of local spaces. On each interval `[0,L_a]`, the
canonical Weyl transform is unitary onto the de Branges space with kernel
`J_a` (Suzuki §§4.2, 5.2). These are the local Weil spaces and embeddings
used in B3-10. On their common test-function core, Suzuki's local transform
is the Fourier transform `u -> uhat`; restriction to the zero support is
exactly B3-10's sampling map. Their union is dense in the global Weil
completion by its definition, while `L_a` tends to infinity (`L_a >= 2a`).
B3-10's global sampling map is onto `L^2(mu)`. Therefore the compatible
canonical transforms extend from this dense union to an isometry with dense
range in `L^2(mu)`, hence a unitary `F_H`. This chain argument, not a fixed
finite-interval map, justifies the range claim.

The endpoint convention also matches: Suzuki Proposition 5.5 identifies
phase `pi` with right-end parameter `r=0`, whose finite-interval Weyl
quotient is `U_12/U_22`; Proposition 7.2 identifies the limiting global
extension as the Weyl function `q`. These are precisely the local phase-`pi`
operators and global Weyl choice used in B3-10. The spectral theorem then
identifies both operators with multiplication by `t` on the same `L^2(mu)`.
Its domain is exactly `{g: integral t^2 |g(t)|^2 d mu(t)<infinity}`. Since
B3-10's compression is an equality of bounded inverses on the local
phase-`pi` space, conjugating by the unitary gives the same identity in the
half-line model, with local embedding transported as `F_H^(-1) S j_a`.

Consequently

    U_H = F_H^(-1) S : H_W -> K(H)

is a unitary onto the canonical-system Hilbert space. It intertwines the
global Weil operator with the self-adjoint differential operator selected
by the Weyl function `q`; the boundary convention is the one whose Weyl
function is `q` and whose local restrictions are phase `pi`.

## Operator domains and multiplicity

On `L^2(mu)`, multiplication by the real coordinate is self-adjoint with

    (Tg)(gamma) = gamma*g(gamma),
    Dom(T) = {g : sum_gamma m_gamma gamma^2 |g(gamma)|^2 < infinity}.

Its eigenspace at each distinct `gamma` is one-dimensional. Conjugating by
`U_H` transports this entire operator, not only its eigenvalue set. Its
canonical-system domain is exactly `U_H Dom(T)`, equivalently the preimage
under `F_H` of the weighted square-summability domain displayed above. The
canonical-system operator is self-adjoint on this domain, has compact
resolvent, and has complete simple spectrum `Gamma`. Compactness follows from the
discreteness of `Gamma` and `sum_(gamma) (1+gamma^2)^(-1)<infinity`.

The analytic multiplicity `m_gamma` appears as the atom mass in `mu` and as
the reciprocal local kernel limit `1/J_a(gamma_a,gamma_a)`. It does not
become geometric eigenvalue multiplicity in this scalar model. Therefore
this establishes exact *set-level* spectral correspondence. B3-12 separately
constructs a multiplicity-fiber augmentation and an arithmetic compression,
but the canonical system does not naturally supply those extra fiber
directions in this scalar spectral transform.

Because B3-10 gives

    (Dbar_(a,pi))^(-1) = j_a^* T^(-1) j_a,

unitary conjugation transports the same identity to the canonical-system
operator. The embedding becomes `U_H j_a`; its range, adjoint and domains are
transported isometrically. This is a concrete arithmetic bridge for the
canonical model, conditional on RH and on the cited local/global sampling
theorems.

## Interpretation and limits

This identifies the newer local-Weil canonical system with the global Weil
operator at the level of Hilbert spaces, self-adjoint operators, domains,
and inverse compression. It is stronger than checking matching zeros. The
derivation is a composition of known RKHS identities and unitary maps, not a
zero-independent proof of RH: positivity on every scale and the global
sampling theorem use RH. The Hamiltonian formula is local-kernel explicit,
but its inputs are still inverses of the local Weil operators. The unitary
uses the zero measure for the equivalence proof; the canonical system itself
is constructed from local Weil kernels rather than supplied zero ordinates.

Prior art includes Suzuki's canonical-system construction and spectral
limits, Lagarias's de Branges model, and Zetral B3-09/B3-10. No novelty claim
is made. The external Lean RH proof was not rebuilt here; its repository
status remains community-certified, not locally replayed.

## Verification requirements and next work

The source and formula checks completed in this batch are:

1. Re-derive the signs and `1/pi` factor in `q` and `K_E=F K_q F^*`.
2. Verify `S` is onto `L^2(mu)` and that `C_mu` has dense range at every
   support point, including multiple zeros.
3. Verify that the whole-half-line system is limit point and has Weyl
   function `q`; Suzuki's Propositions 4.2 and 7.2 supply this under RH.
4. Establish onto-ness by the compatible local chain and global density
   argument above. Fixed finite-interval maps are not onto `L^2(mu)`.
5. Transport B3-10's compression with the full unitary composition; do not
   infer it from matching spectra alone.

This completes the source-level compatibility and endpoint check for this
conditional synthesis. It is not an independent reconstruction of the
canonical transform, a Lean proof, or a human-reviewed proof. No numerical
calculation is needed. The result remains conditional on RH and the cited
local/global Weil theorems.

## Source audit addendum (2026-12-02)

Suzuki, arXiv:2611.33001v1, §§4.2–4.3 defines the Weyl-function Herglotz
measure with kernel `(t-z)^(-1)-t/(1+t^2)` and states that the half-line
canonical-system spectral measure is the spectral measure of its Weyl
function. Proposition 4.2 gives limit point for trace-normalized half-line
systems; Proposition 7.2 identifies `Q_xi` as the Weyl function under RH.
Its §7.1 explicitly warns that `mu_xi` is nonorthogonal on every fixed
finite local space, so a finite-interval isometry is not onto. The onto
argument above instead uses the half-line chain and B3-10 global density.
This corrects the earlier shorthand that limit point alone had established
surjectivity. Suzuki Proposition 5.5 also fixes phase `pi` as parameter
`r=0`; Proposition 7.2 identifies the half-line limit as `Q_xi`, settling
the boundary convention in the cited model. The full composition is a
source-checked conditional result, not an independent proof.

Primary source: Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, §§4.2–4.3, Propositions 5.2, 5.4–5.5,
§§7.1–7.2,
https://arxiv.org/abs/2611.33001. Global density and sampling normalization:
`research/operators/B3-10-arithmetic-compression-transport.md`.
