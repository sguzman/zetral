# HP-95.74 — The certified RH theorem activates Suzuki's Weil–de Branges operator

Date: 2026-12-02. Status: composition of an externally certified theorem
with conditional published prior art. This yields an applicable global
self-adjoint operator model for the **distinct** zeta-zero ordinates, plus
arithmetic finite-interval approximants. It is not a new Zetral operator,
and it does not encode zero multiplicities as operator multiplicities.

## Inputs

1. The Lean FRO and Mathlib Initiative's 2026-11-21 statement certifies a
   Lean proof of Mathlib's Riemann Hypothesis statement and reports checking
   by Lean's kernel and independent proof checkers. The archive was not
   rebuilt or independently audited by Zetral in this investigation.
2. Suzuki's arXiv:2610.32704v1 (2026-10-23), §§2–3, states its global and
   finite-interval construction under RH. The exact inspected statements
   are Theorems 1.1–1.2, §2.3 equations (2.8)–(2.13), and Theorem 3.3.

Using the certified RH theorem to discharge Suzuki's stated RH hypothesis
makes those conditional conclusions applicable as ordinary mathematical
theorems, subject to the normal acceptance of the Lean certification and the
correctness of Suzuki's published preprint arguments. This logical
composition does not reprove either input.

## Global operator and arithmetic definition

Let `A(z)=xi(1/2-iz)` and let `Gamma` be its distinct zeros. Under RH,
`Gamma subset R`. The Weil quadratic form on test functions has the spectral
expression

    Q_W(u) = sum_(gamma in Gamma) m_gamma |u_hat(gamma)|^2,

and its completion `H_W` has unitary sampling map

    S : H_W -> ell^2(Gamma,m),  S[u]=(u_hat(gamma))_gamma.

In the arithmetic definition, `Q_W` is given by Weil's explicit formula;
for sources supported in `[-a,a]`, its localized version uses the
archimedean term and a finite prime-power sum with `log(p^k) <= 2a`.
Thus the local spectral problems require no zeros as input. Positivity and
the global sampling realization use RH.

Define

    (D c)_gamma = gamma c_gamma,
    Dom(D) = {c : sum_gamma m_gamma gamma^2 |c_gamma|^2 < infinity}.

This is self-adjoint on `ell^2(Gamma,m)`, so `D_W=S^{-1}DS` is self-adjoint
on `H_W`. Under Suzuki's unitary `V=T_E U` onto the de Branges space
`H(E)`, where `E(z)=A(z)+iA'(z)`, the exact operator identity is

    V D_W V^(-1) = M_(pi/2),

with equality of domains; `M_(pi/2)` is a self-adjoint extension of
multiplication by `z`. This gives a second realization from the explicit
entire function `xi`, without taking the list of zero ordinates as the
operator's defining input. The global spectrum is exactly `Gamma` as a set;
the inverse is Hilbert–Schmidt because `sum_gamma 1/gamma^2 < infinity`.

For test functions, `D_W` extends the differentiation action `i d/dx`:
`S[iu']_gamma=gamma u_hat(gamma)`. The local finite-interval
self-adjoint extensions likewise extend `i d/dx` in the localized Weil
norm. Suzuki proves that the positive eigenvalues `t_(a,n)` of the
distinguished phase satisfy

    t_(a,n) >= gamma_n,       t_(a,n) decreases to gamma_n as a -> infinity,

where `gamma_n` are the distinct positive ordinates. Their normalized
spectral entire functions converge locally uniformly to the canonical
product over the distinct ordinates.

## Scope and remaining mathematical gap

- This is a genuine self-adjoint spectral realization for the **set** of
  ordinates, now applicable without an RH hypothesis once the certified RH
  theorem is accepted. It is established prior art, not a Zetral discovery.
- The spectrum is simple at each distinct ordinate. The weights `m_gamma`
  appear in the Weil norm, but Suzuki explicitly notes that the limiting
  product does not recover zero multiplicities. Since the RH proof does not
  establish simplicity, the full zero divisor is not represented with
  matching operator multiplicity. The standard simplicity conjecture
  remains a separate gap.
- The global arithmetic form is positive because RH holds, but the global
  sampling coordinates are described by zero evaluations. The equivalent
  de Branges model removes the zero list from the operator definition but
  depends on `E` built from `xi`. Whether this satisfies a stricter
  zero-independent or prime-local construction criterion should be stated
  explicitly in any later write-up.
- The local approximants are determined by finite arithmetic data; their
  convergence proof uses RH and the global operator compression identity.
  They approximate distinct ordinates, not multiplicities.
- This does not settle HP-95's Burnol quotient defect, the weighted-source
  graph-core problem, or any proposed unitary transfer from Manzur–Noor.

## Verification record

Directly inspected Suzuki v1's arXiv HTML: abstract and introduction; §2.2
equations (2.3)–(2.4); §2.3 equations (2.8)–(2.13); Theorems 1.1–1.2; and
Theorem 3.3. Checked that the paper itself distinguishes distinct ordinates
from multiplicities and states that the limiting product loses the latter.
The RH input was checked against the Lean FRO/Mathlib Initiative joint
statement and its description of theorem-statement comparison and kernel
verification. No Lean archive, numerical data, or local build was used.
This is a source-level composition and scope audit, not a proof audit of all
of Suzuki's analytic estimates or an independent verification of the Lean
archive.

## Sources

- Lean FRO and Mathlib Initiative, “Lean verification of the Riemann
  Hypothesis,” 2026-11-21:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>.
- M. Suzuki, “Spectral convergence associated with Weil's quadratic form,”
  arXiv:2610.32704v1:
  <https://arxiv.org/html/2610.32704>.
- Related Zetral prior-art audits:
  `research/operators/HP95-58-lagarias-debranges-prior-art-and-gap.md`,
  `research/operators/HP95-59-conditional-weil-debranges-unitary.md`.

## Next investigation

Determine whether any standard consequence of the formally certified RH
proof, together with established zeta results, resolves zero simplicity or
whether a modified arithmetic Hilbert space can encode multiplicity without
assuming it. In parallel, continue the independent Burnol quotient defect
and source-core gates. Do not inflate the simple-spectrum model into a full
divisor correspondence.
