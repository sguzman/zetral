# B3-135 — Squared canonical spectrum and the global string measure

Date: 2026-11-28. Status: exact source-level measure normalization and
abstract spectral identification; no novelty claim.

## Source statement

Assume RH and write the distinct positive zero ordinates as `gamma`, with
analytic multiplicities `m_gamma`. Suzuki's half-line canonical Weyl
function is

    Q_xi(z) = i xi'/xi(1/2-iz)
            = 2z sum_(gamma>0) m_gamma/(gamma^2-z^2).

In Suzuki arXiv:2611.33001v1 §§7.3 and 8.1, the diagonal canonical system
is identified with a Krein string at spectral parameter `s=z^2`. Its
fixed-right-end Weyl function is `q_a(z)/z`; its spectral measure is the
pushforward of the symmetric phase-pi measure under `z -> z^2`. Since the
phase-pi masses at `+gamma` and `-gamma` each equal
`1/J_a(gamma_a,gamma_a)`, the finite string mass at `gamma_a^2` is
`2/J_a(gamma_a,gamma_a)` (source Proposition 7.3 proof, equation (7.1)).

On the half-line, Suzuki proves `q_a(z) -> Q_xi(z)` and obtains

    Q_xi(z)/z = 2 sum_(gamma>0) m_gamma/(gamma^2-z^2).

Thus the global string spectral measure is

    nu_string = sum_(gamma>0 distinct) 2 m_gamma delta_(gamma^2),

with no additional continuous part in this Herglotz/Stieltjes representation.
The factor 2 is the sum of the masses from the symmetric pair `±gamma`.
The atoms are indexed by distinct ordinates; `m_gamma` occurs as spectral
mass, not as geometric eigenspace dimension. Suzuki Proposition 8.1 also
identifies the limiting string length as
`ell_infinity=2 sum_(gamma>0) m_gamma/gamma^2<infinity` and its total mass as
infinite.

## Exact relation to the even subspace of the squared spectral operator

Let `T` be the scalar self-adjoint canonical spectral operator with
`T e_(±gamma)=±gamma e_(±gamma)` and simple eigenvectors, as in the source
chain audited in B3-13. On the spectral representation
`L^2(mu_xi)`, where `mu_xi=sum_(lambda in ±Gamma) m_lambda delta_lambda`,
define the even subspace by `f(gamma)=f(-gamma)`. It is invariant under
`T^2`. Its norm on an even spectral vector is

    ||f||^2 = 2 sum_(gamma>0) m_gamma |f(gamma)|^2.

Therefore `T^2` restricted to this even subspace has simple eigenvalues
`gamma^2` and its scalar spectral weights are exactly `2m_gamma`. This is
the same atomic measure as the global string Weyl measure. It explains how
one scalar string eigenvalue can carry a multiplicity-sensitive spectral
weight without having an `m_gamma`-dimensional eigenspace.

This is an abstract spectral-unitary identification after the source's
Weyl/spectral theorem. It does not by itself identify the closed differential
operator of the string in a concrete weighted `L^2` space with the even
subspace operator; that requires constructing the global string form and
checking its endpoint domain. It also does not create new analytic zero
multiplicity as eigenspace dimension.

## Prior art and status

The canonical-system-to-string correspondence and these length, mass, and
Weyl identities are already in Suzuki §7.3 and Proposition 8.1; no novelty
claim is made. The diagonal canonical/Sturm–Liouville relation is standard;
see Langer–Woracek, arXiv:1510.02635. The pushforward and even-subspace
identities above were algebraically checked against the exact source
normalization. No new proof of Suzuki's Weyl theorem, no Lean verification,
and no independent human review was performed.
