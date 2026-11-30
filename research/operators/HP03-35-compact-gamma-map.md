# HP-03.35 — The gamma map into `H_comp` is compact

Date: 2026-11-30. Status: rigorous compactness consequence of Burnol's
Sonine evaluator theorem and Stirling's formula. It does not determine
whether any specific dual evaluator lies in the adjoint range.

## Question

For the zero-independent map

    T F(t)=(1/sqrt(2 pi)) c(1/2+i t)F(1/2+i t),
    c(s)=s(s-1) pi^(-s/2)Gamma(s/2)/2,

is `T:H_S -> L^2(R)` compact, where `H_S=widehat{L_1}` has norm
`||F||^2=(2 pi)^(-1) integral |F(1/2+i t)|^2 dt`?

## Local compactness from the evaluator theorem

Burnol's Proposition 2.2 states that for each `w != 0,1`, completed Mellin
evaluation and all its derivatives

    E_w(F) = M F(w),     M F(s)=pi^(-s/2)Gamma(s/2)F(s),

are continuous linear functionals on `H_S`. The completed transforms are
holomorphic on a neighborhood of every compact subset of the critical line.
Let `I` be a compact real interval and
`K={1/2+i t:t in I}`. For each fixed `F`, both `M F(w)` and `(M F)'(w)` are
bounded as `w` ranges over `K`. Since every point-evaluation functional and
derivative-evaluation functional is bounded, the uniform boundedness
principle gives

    sup_(w in K) ||E_w||_(H_S*) < infinity,
    sup_(w in K) ||E'_w||_(H_S*) < infinity.

The second estimate makes the images of the unit ball uniformly
equicontinuous on `K`, and the first makes them uniformly bounded. By
Arzela--Ascoli, restriction

    R_I:H_S -> C(I),   R_I F(t)=M F(1/2+i t),

is compact. Multiplication by the continuous polynomial
`s(s-1)/(2 sqrt(2 pi))` and the inclusion `C(I)->L^2(I)` preserve
compactness. Since `cF=s(s-1)MF/2`, the truncated operator
`1_I T:H_S->L^2(I)` is compact.

In fact each truncated map is Hilbert--Schmidt. For
`E_t(F)=M F(1/2+i t)`, the Hilbert--Schmidt norm of restriction to `I` is

    ||1_I T||_(HS)^2
      = (1/(8 pi)) integral_I (t^2+1/4)^2
                            ||E_t||_(H_S*)^2 dt.

Uniform boundedness on `I` makes this integral finite. Thus a global
Hilbert--Schmidt estimate would follow from the explicit growth condition

    integral_R (t^2+1/4)^2 ||E_t||_(H_S*)^2 dt < infinity.

Burnol's pointwise evaluator continuity alone gives no such global growth
bound, so global Hilbert--Schmidt status is left unresolved.

## Vanishing tail in operator norm

On the critical line, Stirling's formula gives

    |c(1/2+i t)| = O((1+|t|)^(7/4) exp(-pi |t|/4)),

so `sup_(|t|>R)|c(1/2+i t)| -> 0`. Consequently

    ||1_(|t|>R) T F||_(L^2)^2
      <= sup_(|t|>R)|c(1/2+i t)|^2 ||F||_(H_S)^2.

Thus `T` is the operator-norm limit of compact truncated operators and is
compact. It is injective because `c` has no zeros on the critical line and
elements of `H_S` are represented by their critical-line values. Its range
is dense in `H_comp` by definition, but is not closed: an injective compact
operator with dense range between these infinite-dimensional Hilbert spaces
cannot be bounded below. Hence `T*T` is compact, positive and injective, with
singular values tending to zero.

## Consequence for HP-03.34

Let `(e_n)` be an orthonormal eigenbasis for the compact positive operator
`T*T`, with eigenvalues `sigma_n^2>0`. The range condition from HP-03.30 is
equivalent to

    h in Dom((T*T)^(-1/2))
    iff sum_n |<h,e_n>|^2/sigma_n^2 < infinity.

The evaluator inequality in HP-03.34 is therefore a concrete singular-value
summability problem for the completed-Mellin evaluators. Compactness proves
that the inverse square root is unbounded, but it does not prove that a
particular evaluator fails the domain test: a compact operator can have
selected vectors in the range of its adjoint. Burnol's theorem supplies
continuity of evaluators in the original `H_S` norm, not the weighted norm
`||TF||`; that distinction remains essential.

## Verification and limits

The compact-local step uses only Burnol's continuity of completed-Mellin
evaluators and their derivatives, the uniform boundedness principle, and
Arzela--Ascoli. The tail estimate is Stirling's formula for the explicit
gamma factor. The infinite dimensionality follows from Burnol's complete
infinite quotient system in Theorem 3.3. No numerical computation, Lean
formalization, novelty claim, or external human review was performed.

This is a mapping-property result, not a Hilbert--Pólya operator or an RH
implication. The next step is to estimate the singular-value coefficients
of the specific Burnol dual evaluators. The global evaluator-norm integral
above would provide quantitative singular-value control if it converges; its
divergence would rule out that shortcut but not compactness. Alternatively,
construct a direct admissible sequence violating HP-03.34's weighted
evaluation inequality.

References: Burnol, *Two complete and minimal systems associated with the
zeros of the Riemann zeta function*, arXiv:math/0203120v7, Proposition 2.2
and Theorem 3.3; HP-03.26 and HP-03.34.
