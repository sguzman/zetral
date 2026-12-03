# HP-95.85 — Independent audit of rational twists and spectral literature refresh

Date: 2026-12-03. Status: HP-95.84 independently rederived from its cited
primary theorem; recent spectral papers screened for routes that could alter
the operator campaign. No quotient symmetry conclusion follows.

## Audit question

Does the fixed-rational-frequency conclusion in HP-95.84 follow from the
stated Balasubramanian–Conrey–Heath-Brown (BCHB) theorem, with the correct
normalization and error, for every coprime `p>q>=1`?

## Independent derivation

The original BCHB Theorem 1 applies to

    I(T,A)=integral_0^T |zeta(1/2+it) A(1/2+it)|^2 dt,
    A(s)=sum_(m<=M) a(m)m^(-s),

when `a(m) <<_epsilon m^epsilon` and `log M << log T`. Its main term is

    T sum_(h,k<=M) a(h) conjugate(a(k))/hk * (h,k)
      * ( log(T(h,k)^2/(2 pi h k)) + 2 gamma - 1 ),

with error `O_B(T/log^B T) + O_epsilon(M^2 T^epsilon)`. For fixed `M`,
this is `o(T log T)`. The fixed two-point coefficient sequences used below
satisfy the theorem's growth condition.

Write `omega=log(p/q)`,
`M_omega(T)=integral_0^T |zeta(1/2+it)|^2 exp(i omega t)dt`, and choose
`A(s)=a_p p^(-s)+a_q q^(-s)`. Direct multiplication gives

    I(T,A)=|a_p|^2/p M_0 + |a_q|^2/q M_0
      + (a_p conjugate(a_q) M_(-omega)
         + conjugate(a_p) a_q M_omega)/sqrt(pq).

Because `(p,q)=1`, the BCHB off-diagonal main coefficient is
`(a_p conjugate(a_q)+conjugate(a_p)a_q)/(pq) * T log T`; the diagonal
coefficient is `(|a_p|^2/p+|a_q|^2/q)T log T`. Also
`M_0(T)~T log T` by the classical zeta second moment.

Taking `(a_p,a_q)=(1,1)` isolates
`Re M_omega(T)=(1/sqrt(pq)+o(1))T log T`. Taking `(1,i)` makes the
BCHB off-diagonal coefficient zero and gives
`Im M_omega(T)=o(T log T)`. Thus

    M_log(p/q)(T) = (1/sqrt(pq)+o(1)) T log T.

Replacing the lower integration endpoint 0 by 3 changes the moment by
`O(1)`. In HP-95.79's endpoint expansion the resulting quadratic coefficient
is

    |alpha|^2+|beta|^2
       - 2 Re(alpha conjugate(beta))/sqrt(pq).

It is at least `(1-1/sqrt(pq))(|alpha|^2+|beta|^2)>0` for a nonzero
endpoint pair. The `O_G(T^(1/3)log^2 T)` Fourier-boundary remainder is
`o(T log T)`. This independently confirms HP-95.84 for its stated smooth
source class and fixed radii `2L=log(p/q)`.

## Audit limits

- The theorem and error were checked against the original 1985 paper, not
  merely a later restatement.
- The coefficient extraction and endpoint quadratic form were separately
  recomputed above. This is a written derivation audit, not Lean or an
  independent human review.
- No claim extends to irrational `exp(2L)`, arbitrary elements of the
  maximal weighted domain, or symmetry/self-adjointness of the quotient.
- The application uses classical results and is not claimed as novel.

## Literature refresh and triage

Recent primary-source screening found three items relevant to the wider
portfolio:

1. Yaoming Shi, “Construction of Finite Hilbert–Pólya Matrices from Weil's
   Explicit Formula,” arXiv:2609.04908 (4 Sep 2026). The abstract explicitly
   says its dimension-matched zero-side matrix takes the ordinates as inputs;
   the resulting interpolation is a reconstruction theorem. Its open
   prime-to-zero perturbation theorem is a separate gate. This does not
   remove Zetral's requirement for a zero-independent construction and exact
   spectral correspondence.
2. Kejun Liu, “Algebraic Spectral Curves of Two-Channel Operator Pencils
   with Power-Law Response,” arXiv:2605.17645, v4 (8 Aug 2026). Its
   machine-checked determinant-curve results concern a two-channel
   `J`-self-adjoint pencil and a conformal-response application; the abstract
   supplies no zeta correspondence. It is not a candidate zeta operator on
   the evidence screened.
3. Ken Ono, “An asymptotic Jensen–Pólya criterion for GRH,” arXiv:2610.38870
   (28 Oct 2026). It proves that unshifted Jensen polynomials have at least
   `d-O_K(sqrt(d log d))` distinct negative real roots for large degree.
   This is useful alternative-criterion context, but “proportion tends to
   one” is not the all-degree real-rootedness condition equivalent to GRH.
   It offers no immediate route to a self-adjoint realization.

This was a bounded search and abstract-level triage, not a full literature
review or independent proof audit of these papers. It yielded no replacement
operator construction. Preserve the HP-95.20 quotient symmetry defect as the
lead investigation; keep the Jensen–Pólya direction available as an
alternative-criteria campaign if the operator gate stalls.

## Sources

- BCHB, “Asymptotic mean square of the product of the Riemann zeta-function
  and a Dirichlet polynomial,” *J. Reine Angew. Math.* 357 (1985), 161–181,
  Theorem 1, pp. 161–162:
  <https://aimath.org/~kaur/publications/9.pdf>.
- Shi, arXiv:2609.04908: <https://arxiv.org/abs/2609.04908>.
- Liu, arXiv:2605.17645: <https://arxiv.org/abs/2605.17645>.
- Ono, arXiv:2610.38870: <https://arxiv.org/abs/2610.38870>.
- Zetral HP-95.78 and HP-95.79 for endpoint approximation and Fourier
  boundary reduction.

## Next investigation

Resume HP-95.20. Try to produce an explicit cross-parity pair in
`Dom(A_0) intersect L_a` for which the quotient projection defect can be
evaluated exactly. The evaluator vectors from HP-95.19 remain adjoint-domain
vectors only; any Fredholm/residue expansion still needs a graph-convergence
argument.
