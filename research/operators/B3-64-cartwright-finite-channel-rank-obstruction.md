# B3-64 — Cartwright obstruction for finite-channel analytic symbols

Date: 2026-11-28. Status: conditional no-go theorem for a fixed finite-channel
class. This strengthens the one-prime finite-range result B3-63 and is not a
no-go for general Hilbert–Pólya operators.

## Question and model

Can a fixed finite-dimensional matrix symbol with bounded entire finite-type
entries encode the analytic multiplicity of every critical-line zero through
the rank of its positive spectral residue?

Let `B(t)` be a `d x d` Hermitian positive semidefinite matrix for real `t`.
Assume each entry is the restriction to `R` of an entire function of finite
exponential type that is bounded on `R`. For complex `z`, set

    B^#_{ij}(z) = overline(B_{ji(overline(z))}).

Then `B^#_{ij}` is entire of finite exponential type, equals `B_{ij}` on
`R`, and obeys the Hermitian reflection relation. For each pair `i<j`, the
principal minor

    M_ij(z) = B_ii(z) B_jj(z) - B_ij(z) B^#_ij(z)

is entire of finite exponential type, bounded on `R`, and real-valued on `R`.
On `R`, it is the principal `2 x 2` minor of the PSD matrix `B(t)`.

This includes finite-range multi-prime translation symbols: their entries
are finite sums of exponentials `exp(i t tau)` and hence bounded on `R` and
entire of finite exponential type. It also includes other fixed symbols in
the stated class. It does not include arbitrary window-dependent symbols
without a fixed entire limit.

## Proposition

Assume RH and suppose that at every zero ordinate `gamma`, the proposed
matrix spectral atom has rank

    rank B(gamma) = m_gamma,

where `m_gamma` is the analytic multiplicity of the zero. Then every
principal `2 x 2` minor `M_ij` is identically zero, and `rank B(t) <= 1` for
all real `t`. Consequently this model cannot represent any multiple zero
with residue rank equal to its multiplicity.

More generally, the proof only needs the rank-one condition at a set of
simple critical-line ordinates having `Omega(T log T)` distinct positive
members up to height `T`; the proposition does not otherwise use RH.

## Proof

By Conrey's unconditional theorem, at least two fifths of the nontrivial
zeros are simple and on the critical line. Combining this with the
Riemann–von Mangoldt formula gives `Omega(T log T)` distinct positive simple
ordinates up to `T`. Under RH these are simple zeros of the full zero set,
so the proposed exact rank rule gives `rank B(gamma)=1` at each such
ordinate. Every principal `2 x 2` minor therefore vanishes there.

Each `M_ij` is bounded on the real axis and entire of finite exponential
type, so it belongs to the Cartwright class: its defining integral of
`log^+ |M_ij(t)|/(1+t^2)` is finite by boundedness. The
Cartwright–Levinson theorem implies that a nonzero such function has only
`O(T)` zeros in `|z|<=T` (in the standard normalization,
`n(M_ij,T)/(2T) -> sigma(M_ij)/pi`). The `Omega(T log T)` distinct real zeros
forced above contradict that bound. Thus every `M_ij` is identically zero.

For a PSD matrix, all principal `2 x 2` minors are nonnegative, and their
sum is the second elementary symmetric polynomial of its nonnegative
eigenvalues. If the rank were at least two, that sum would be positive.
Their identical vanishing therefore implies `rank B(t)<=1` for every real
`t`. This is incompatible with rank `m_gamma>=2` at any multiple zero.

## Falsification attempts and limits

- The finite-type assumption is essential to this argument: without a zero
  density bound, a nonzero analytic minor might have a much denser real zero
  set.
- Boundedness on `R` is used to place each minor in the Cartwright class.
  Finite exponential type alone is insufficient for this proof.
- A sequence of window-dependent symbols may evade the result if no single
  fixed Cartwright limit controls the relevant residues.
- Infinite-channel systems, nonanalytic symbols, and operators whose
  multiplicity is represented by a mechanism other than finite matrix
  residue rank are not covered.
- This does not establish that any multiple zeta zero exists. If all zeros
  are simple, rank one everywhere is consistent with this necessary
  condition and the proposition gives no obstruction to a simple-spectrum
  operator.
- The result assumes the proposed residue rank must equal analytic
  multiplicity. Scalar Weyl spectral weights are not geometric ranks; B3-61
  shows the scalar trace alone cannot determine such matrix ranks.

## Prior art and verification

The zero-count input is the classical Cartwright–Levinson theorem. A
statement in the required normalization is recorded by D. S. Lubinsky,
“Universality limits in the bulk for arbitrary measures on compact sets,”
§4, citing B. Ya. Levin, *Distribution of Zeros of Entire Functions*,
AMS Translations of Mathematical Monographs 5, Theorem 1, p. 127. The book
record is [AMS monograph 5](https://doi.org/10.1090/mmono/005). An independent
derivation of the Cartwright–Levinson theorem is P. Kusis, “A derivation of
the Cartwright–Levinson theorem from the theorem of Kolmogorov,” *Zap. Nauchn.
Sem. LOMI* 135 (1984), 76–86,
[MathNet record](https://www.mathnet.ru/eng/znsl4758). The simple-zero input
is J. B. Conrey, *J. reine angew. Math.* 399 (1989), 1–26,
[DOI](https://doi.org/10.1515/crll.1989.399.1).

This is a manual derivation from those classical results, not a Lean theorem
or an independent audit of Conrey's proof. No numerical data are used. No
novelty claim is made; prior-art review is limited to the cited theorem and
the existing Zetral one-prime note B3-63.
