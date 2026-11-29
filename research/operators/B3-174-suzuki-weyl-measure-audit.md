# B3-174 — Audit of Suzuki's Weyl measure and multiplicity correspondence

Date: 2026-11-29. Status: primary-source chain audited at theorem level;
Hadamard residue and measure calculation independently rederived. The
canonical-system spectral theorem and Suzuki's analytic theorems remain
imported. No new operator construction or priority claim.

## Question

Under RH, what exactly does the prime-defined canonical system realize: the
distinct ordinates, their analytic multiplicities as measure weights, or
geometric eigenspace multiplicities? Is the measure pure point, and does the
local finite-interval spectral formula describe that same measure?

## Source-pinned dependency audit

The audited primary source is M. Suzuki, *The Local Weil Explicit Formula
and Related Structures*, arXiv:2611.33001v1 (2026-11-24). Its cited global
screw-function input is M. Suzuki, *Aspects of the screw function
corresponding to the Riemann zeta-function*, arXiv:2206.03682v4 (2026-08-24).

| Link | Source and hypotheses | Audit disposition |
|---|---|---|
| Arithmetic local form | Suzuki 2611.33001, (1.2), §§2.1–2.2; prime-power, archimedean, and constant terms define `W` and `Q_W^a`. | Source-defined from arithmetic data. Under RH the explicit formula gives `Q_W^a(u)=sum_gamma m_gamma |u_hat(gamma)|^2`. |
| Strict local positivity | Same source, Proposition 2.2 and compact-resolvent argument in §2.1; classical zero counting as used in Suzuki 2206.03682, Lemma 2.1. | Under RH, nonnegativity follows from the explicit formula. If a nonzero compactly supported `u` had zero form, its entire Fourier transform of exponential type would vanish at every distinct xi ordinate. The number of distinct zeros up to height T is not O(T), whereas a nonzero entire function of finite exponential type has O(T) zeros there. Thus the form has trivial kernel. Since the associated operator has compact resolvent, a nonnegative operator with trivial kernel has strictly positive bottom. This fills the positivity prerequisite, conditional on the cited zero-count fact and compact-resolvent theorem. |
| Kernel and canonical Hamiltonian | Suzuki 2611.33001, Theorems 1.1–1.2 and §§5–6. | The local RKHS/de Branges chain and Hamiltonian recovery from kernel values are source theorems, conditional on local strict positivity. We did not reprove the source's form-closure or kernel-regularity arguments. |
| One common half-line system | Same source, Propositions 5.4–5.5 and Theorem 6.2. | Under RH the finite systems are restrictions of one system on all `a>0`; the diagonal Hamiltonian is positive definite a.e. and `det H=1`. Its canonical length diverges since `tr H>=2`. These are imported source proofs. |
| Global Weyl identification | Suzuki 2206.03682, Theorems 1.1–1.2, (1.2), (1.6)–(1.8); Suzuki 2611.33001, Propositions 7.2 and 8.1. | RH is essential: Suzuki 2206.03682 invokes Lagarias's criterion that `Q_xi` is Nevanlinna iff RH, then the Krein–Langer screw-function correspondence. In v1 Proposition 7.2 the quotient `(U_a^{-1}U_b)·0` tends to the Weyl function of the *tail* `(a,infinity)`. The full-left-end quotient `U_{a,12}/U_{a,22}` is treated in Proposition 8.1 and tends to `Q_xi`. B3-12 separately derives the line `y_1(0)=0` for the full operator. These are distinct endpoint statements. |
| Measure and residues | Suzuki 2611.33001, §7.1 and Proposition 8.1; Suzuki 2206.03682, Theorem 1.1 and (1.2)–(1.8). | Independent derivation below gives exactly `mu_xi=sum_gamma m_gamma delta_gamma` as the Herglotz measure under RH. The global measure is pure point. The source establishes it as a nonorthogonal spectral measure for each finite local space, not as one of the local orthogonal measures `mu_(a,theta)`. |
| Finite-window multiplicity weights | Suzuki 2611.33001, Proposition 2.3; Suzuki 2610.32704, Theorem 3.3 and (4.1), under RH. | The source proves `gamma_(a,n)->gamma_n` and `J_a(gamma_(a,n),gamma_(a,n))->1/m_gamma_n` for each fixed index. The proof compares rank-one local Riesz projections to those of a global simple-spectrum operator on `H_W`, already defined from the zero divisor with multiplicity-weighted norm. This is a source theorem and an important local-weight recovery result, but its global comparison space is zero-indexed; it does not produce `m_gamma`-dimensional eigenspaces or independently construct the arithmetic half-line operator. |
| Operator spectrum and geometric multiplicity | Canonical-system Weyl spectral theorem, plus the full-end boundary triple calculation in B3-12. | Imported spectral representation identifies the full-half-line extension's scalar spectral measure with the Herglotz measure. Since the left boundary line is one-dimensional, uniqueness for the initial-value problem gives eigenspace dimension at most one; a spectral atom gives a nonzero eigenvector, hence dimension exactly one. The theorem-level model is simple spectrum on the distinct ordinates, with masses `m_gamma`; it is not multiplicity-preserving when any `m_gamma>1`. |

## Independent Hadamard and Herglotz calculation

Assume RH. Let `0<gamma_1<gamma_2<...` be distinct positive ordinates and
let `m_n` be the analytic multiplicity at both `+gamma_n` and `-gamma_n`.
Set `F(z)=xi(1/2-iz)`. It is even and entire of order one. Its paired
Hadamard product is

    F(z)/F(0) = product_n (1-z^2/gamma_n^2)^(m_n).

The classical zero-counting estimate gives `sum_n m_n/gamma_n^2 < infinity`,
so logarithmic differentiation converges locally uniformly away from the
zeros:

    F'(z)/F(z) = -2z sum_n m_n/(gamma_n^2-z^2),
    Q_xi(z) = -F'(z)/F(z) = 2z sum_n m_n/(gamma_n^2-z^2).

The sign follows directly from the chain rule:
`F'(z)=-i xi'(1/2-iz)`, hence `Q_xi=i xi'/xi=-F'/F`. Pairing the signed
ordinates gives

    Q_xi(z) = sum_(gamma in Gamma, symmetrically paired) m_gamma/(gamma-z).

At each signed ordinate `gamma`, `F'/F` has residue `m_gamma`, so `Q_xi`
has residue `-m_gamma`. This agrees with the Herglotz kernel
`1/(t-z)`, whose residue at `z=t` is `-1`. For `Im z>0`, each paired term
has positive imaginary part. Also
`sum_gamma m_gamma/(1+gamma^2)<infinity`. The symmetric paired sum is the
Nevanlinna representation of the purely atomic positive measure

    mu_xi = sum_(gamma in Gamma) m_gamma delta_gamma,

with zero affine term. Uniqueness of the Herglotz representation excludes
any additional absolutely continuous, singular-continuous, or affine part.
The last exclusion uses the exact paired Hadamard identity, not merely the
list of pole residues.

The finite local measure has a different meaning. Suzuki §2 defines
`mu_(a,theta)=sum_{lambda in Gamma_(a,theta)} J_a(lambda,lambda)^(-1)
delta_lambda`; it is the orthogonal measure for that local extension. In
§7.1, `mu_xi` is explicitly nonorthogonal on every finite local space, and
`m_gamma J_a(gamma,gamma)<1`. Thus the local extension weights
`J_a(lambda,lambda)^(-1)` must not be identified with the global zero
multiplicities. Proposition 8.1 also gives `A_infinity` with each distinct
positive zero once; Suzuki explicitly notes it equals normalized xi only
when all zeros are simple.

## Falsification attempts and limits

- Checked the sign by differentiating `xi(1/2-iz)` directly and by residues;
  both give `Res_(z=gamma) Q_xi=-m_gamma`.
- Checked paired convergence and the Herglotz integrability condition using
  `sum m_gamma/gamma^2<infinity`; no additive linear term remains because
  the exact even paired Hadamard product differentiates to the displayed
  formula.
- Tried to interpret atom mass as eigenspace dimension. This fails: in a
  scalar Weyl representation the atom is a norming/spectral weight, while
  the separated left initial data are one-dimensional. Masses can exceed
  one without enlarging an eigenspace.
- Checked the potential endpoint mismatch: Proposition 7.2 is a tail Weyl
  quotient; the full interval quotient and the full operator line come from
  Proposition 8.1 plus B3-12. They are not interchanged here.
- Located the source's separate local-weight convergence theorem (Proposition
  2.3): its proof explicitly imports Hilbert--Schmidt convergence to the
  zero-indexed global operator from Suzuki 2610.32704. This prevents that
  result from being misreported as an arithmetic-only local-to-global
  operator proof.
- No mismatch was found in the source chain at theorem level. The analytic
  proofs of Suzuki 2026 and the cited 2023 screw-function results, the
  canonical-system spectral theorem, and their composition with the external
  formal RH proof are not independently verified or machine checked here.

## Conclusion and scope

The audited literature supplies a prime-data-defined scalar canonical
Hamiltonian and, conditional on RH, a full-half-line Weyl function whose
pure-point measure has support at the distinct zeta ordinates and atom
weights equal to analytic multiplicities. This is a Hilbert–Pólya
correspondence at the level of spectral support and boundary spectral
measure. It gives simple geometric eigenspaces, not analytic multiplicity
as eigenspace dimension. The arithmetic construction and source Weyl
identity are not Zetral's independent theorem, and the measure calculation
does not remove the RH premise. No novelty claim is made.

Primary sources: [Suzuki 2026, arXiv:2611.33001v1](https://arxiv.org/html/2611.33001v1), especially §§2, 5–8; [Suzuki 2023, arXiv:2206.03682v4](https://arxiv.org/html/2206.03682), especially Theorems 1.1–1.2. Boundary algebra: `research/operators/B3-12-spectral-basis-strong-resolvent-limit.md` and `research/operators/B3-13-prime-defined-canonical-system.md`.
