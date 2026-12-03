# HP-95.77 — Endpoint density as an adjoint-core problem

Date: 2026-12-03. Status: rigorous operator-theoretic reformulation and a
sufficient stronger-norm route; the endpoint-density question remains open.

## Question

For `I=(-L,L)`, is `C_c^infinity(I)` dense among the supported sources with
finite co-Poisson Euler graph norm

    q_G(G) = (1/(2 pi)) integral_R
             (1+t^2)|zeta(1/2+i t)|^2 |Ghat(t)|^2 dt?

HP-95.76 reduces the co-Poisson graph-core question to this endpoint issue.
The ambient `A_2` obstruction in HP-95.68 does not decide this fixed-support
question.

## Closed-multiplier model

Set

    m(t) = (1+t^2)^(1/2) zeta(1/2+i t).

On the real axis, `|m(t)|^2=(1+t^2)|zeta(1/2+i t)|^2`; retaining the complex
zeta factor avoids replacing it by the nonsmooth absolute value at simple
zeros. Let `T` on `L^2(R)` be the Fourier multiplier
`T G = F^{-1}(m F G)`, with maximal domain

    D(T) = {G in L^2(R): m F G in L^2(R)}.

The multiplier is measurable and has at most polynomial growth on the real
axis by the classical vertical-strip growth bounds for zeta. Thus `T` is a
closed densely defined operator and `C_c^infinity(R) subset D(T)`. Let
`E_I:L^2(I)->L^2(R)` be extension by zero and define the closed maximal
supported operator

    B = T E_I,
    D(B) = {G in L^2(I): E_I G in D(T)}.

Its standard graph norm is
`(||G||_2^2+||B G||_2^2)^(1/2)`. Density of `C_c^infinity(I)` in this
stronger graph norm would imply the HP-95.76 weighted-norm density, since
`||BG||_2^2=q_G(G)` with the unitary Fourier normalization (equivalently,
the unnormalized transform of HP-95.76 contributes the factor `1/(2 pi)`).
Failure in the stronger norm would not by itself disprove density in the
weaker HP norm.

## Exact adjoint criterion for the stronger route

Let `B_0` be the restriction of `B` to `C_c^infinity(I)`. It is densely
defined and closable, and `B_0 subset B`. For `y in L^2(R)`, the condition
`y in D(B_0^*)` is exactly that the distribution `T^*y`, whose Fourier
multiplier is `conjugate(m)`, restricts to an `L^2(I)` function. Indeed, for
interior test sources `phi`,

    <B_0 phi,y> = <phi, (T^* y)|_I>.

The standard closed-operator core criterion therefore gives

    closure(B_0)=B  iff  D(B_0^*)=D(B^*).

Here `D(B^*)` is contained in `D(B_0^*)`; the possible strict difference is
the precise dual obstruction to the stronger graph-core route. It consists
of adjoint vectors whose action is bounded on interior tests but does not
extend with the same representing `L^2(I)` function to the full maximal
source domain. Such a residual is endpoint-sensitive in the operator-domain
sense; no claim is made that it is a classical finite sum of boundary
traces.

This replaces a request for arbitrary spatial cutoffs by a dual-domain
comparison for one explicit multiplier. It does not evaluate that comparison,
and does not settle the weaker norm if the stronger route fails.

## Prior-art and source-space audit

Burnol defines `P_a` by square-integrable co-Poisson sums of `g in
L^1(a,A)`, `A=1/a`, and notes that if such a sum belongs to `L_a`, then `g`
is supported in `[a,A]` and is itself square-integrable. Thus the closed
endpoint support used in the supported-source model is consistent with the
original source class; changing values at the endpoints is immaterial for
`L^2`. Burnol's formula (6) supplies the Mellin multiplier used in HP-95.76.

The literature search found general Paley-Wiener and weighted Paley-Wiener
results, but no theorem directly addressing this zeta-multiplier maximal
domain with fixed source support. This is a bounded search, not a claim that
no such result exists. No novelty claim is made.

## Verification, limits, and next test

- The identity `|m|^2=w`, closedness of the maximal multiplier, closedness
  after restriction by `E_I`, the interior-test adjoint characterization,
  and the adjoint core criterion were checked directly from Fourier
  multiplier and closed-operator definitions.
- The stronger graph norm includes the source `L^2` norm. Its core theorem
  would imply the requested weighted density; its failure is inconclusive
  for the requested weaker norm.
- No nonzero adjoint obstruction, endpoint functional, cutoff estimate, or
  density theorem has been produced. No computation, Lean proof, or
  independent human review was performed.
- Next, characterize `D(B^*)` against the interior-test domain and either
  prove equality or construct a vector in `D(B_0^*)` but not `D(B^*)`. In parallel,
  keep direct weighted-norm density logically separate.

## Sources

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *Journal de Théorie des Nombres de
  Bordeaux* 16 (2004), Definition 4 and the note following it, formula (6):
  <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434/>.
- Burnol PDF text inspected at pp. 4–6; the source-class and co-Poisson
  formula statements are prior results, not results of this note.
- General comparison inspected: M. D. de Jeu et al., “Fractional Paley–Wiener
  and Bernstein spaces,” *Collectanea Mathematica* 73 (2022):
  <https://doi.org/10.1007/s13348-020-00303-4>. Its weighted power norms do
  not establish the zeta-weighted fixed-support claim here.
