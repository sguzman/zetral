# HP-95.56 — Under RH the Hardy-source Euler operator has no self-adjoint extension

Date: 2026-12-02. Status: conditional classification of the HP-95.55
operator. If RH holds, its pole-cancelled source closure is the entire
half-plane Hardy space and its closure is the minimal half-line derivative
with deficiency indices `(1,0)`. Hence this particular operator has no
self-adjoint extension under RH. This is an obstruction for one natural
operator, not an obstruction to all Hilbert–Pólya constructions.

## Setup

Let

    A = { Z_h(s)=zeta(s) B_h(s) : h in C_c^infinity((0,infinity)),
                                B_h(1)=0 },
    B_h(s)=integral_0^infinity h(y) exp(-(s-1/2)y)dy,
    K=closure_H2(A).

HP-95.55 defines on `A` the symmetric operator
`S_0 Z_h=Z_(-i h')`, whose boundary action on `Re(s)=1/2` is
multiplication by `t`. Define the contraction/isometry semigroup

    (U_a F)(s)=exp(-a(s-1/2))F(s),  a>=0.

For `h` as above, `U_a Z_h=Z_(h_a)` with
`h_a(y)=1_(y>=a)h(y-a)`. This remains in the same smooth
pole-cancelled source class. Thus `K` is invariant under every `U_a`.

## Under RH, `K` is all of `H^2`

By HP-95.54, RH implies `E(s)=1/s` belongs to `K`. The standard
half-plane Paley–Wiener/Mellin isometry is

    L2(0,infinity) -> H2(Re(s)>1/2),
    f |-> integral_0^infinity f(y)exp(-(s-1/2)y)dy.

It follows from the Mellin isometry by `x=exp(-y)`; `E(s)=1/s`
corresponds to `f_0(y)=exp(-y/2)`. Under this isometry, `U_a E`
corresponds to

    exp(-(y-a)/2) 1_(y>=a).

Multiplying by the nonzero scalar `exp(-a/2)` gives
`exp(-y/2)1_(y>=a)`. Since `E in K` and `K` is invariant under `U_a`,
all these tail functions lie in the inverse image of `K`. Taking
differences at `a<b` shows that

    exp(-y/2) 1_[a,b)(y)

lies there for every finite `0<=a<b`. Their finite linear span is dense in
`L2(0,infinity)`: on each bounded interval the factor `exp(-y/2)` is
bounded above and below, and ordinary interval step functions are dense.
Therefore

    RH  =>  K=H2(Re(s)>1/2).                                  (1)

No converse is asserted here; HP-95.54 already gives the relevant
zero-evaluation obstruction for `1/s in K`.

## The smooth source domain is a core

Let `G` be the generator of `U_a`. Under the Paley–Wiener isometry it is
the right-translation generator

    Gf=-f',   Dom(G)=H1_0(0,infinity),

where `H1_0` means the trace at zero is zero. The source class `A` is dense
in `K` by definition, is contained in `Dom(G)`, and is invariant under
`U_a`.

For completeness, dense semigroup invariance gives a core here by a
smoothing argument. Let `phi_epsilon` be a smooth approximate identity
supported in `(0,epsilon)` and put

    R_epsilon F = integral_0^epsilon phi_epsilon(a) U_a F da.

As `epsilon -> 0`, `R_epsilon F -> F`; for `F in Dom(G)`,
`G R_epsilon F=R_epsilon G F -> G F`. For fixed `epsilon`, both
`R_epsilon` and `G R_epsilon` are bounded (`G R_epsilon` is the integral
with `-phi_epsilon'`). Approximate any `F` in `K` by elements of `A`.
For an element of `A`, the Bochner integral defining `R_epsilon F` is a
graph-norm limit of Riemann sums of `U_a F`; each sum lies in `A`, and the
orbit is continuous in graph norm because `F,G F in A`. It follows that
`A` is graph-dense in `Dom(G)`. Hence the closure of `S_0=iG` is exactly
the half-line operator `-i d/dy` on `H1_0(0,infinity)` whenever (1) holds.

## Deficiency indices and consequence

The adjoint of `-i d/dy` has the same differential expression on
`H1(0,infinity)` with no boundary condition. Solving its deficiency
equations gives

    (-i d/dy)f =  i f  => f(y)=c exp(-y),
    (-i d/dy)f = -i f  => f(y)=c exp( y).

Only the first solution is square-integrable. Therefore, under RH,

    n_+=dim ker(S_0^*-i)=1,   n_-=dim ker(S_0^*+i)=0.

Von Neumann's criterion then rules out every self-adjoint extension of
this closed symmetric realization. This sharpens HP-95.55's unconditional
`n_+>=1` obstruction, but only under RH and for this one-sided Hardy source
domain.

## Scope and falsification

- The implication `RH => K=H^2` uses only the HP-95.54 membership
  `1/s in K`, semigroup invariance, and density of weighted interval
  indicators under the Mellin/Paley–Wiener isometry.
- The graph-core step is necessary: density of `A` alone would not identify
  the closure of `S_0`. The smoothing/Riemann-sum argument uses both
  semigroup invariance and `A subset Dom(G)`.
- The indices are sign-sensitive. With boundary multiplier `t` and
  source operator `-i d/dy`, the decaying deficiency solution belongs to
  `ker(S^*-i)`, giving `(n_+,n_-)=(1,0)`.
- This shows the canonical Hardy half-line realization cannot be the
  desired self-adjoint Hilbert–Pólya operator under RH. It does not rule
  out the Burnol quotient operator, a two-sided/doubled construction, or
  other differential pencils. The zeros of zeta are not the spectrum here.
- The argument is conditional and structural; no Lean proof, numerical
  calculation, independent human audit, or novelty claim is made.

## Sources and next direction

The Mellin/Hardy isometry is the one used in Bagchi, “On Nyman, Beurling
and Baez-Duarte's Hilbert space reformulation of the Riemann hypothesis,”
Theorem 5 (2006); the generator and deficiency calculation were rederived
from the translation semigroup. See HP-95.12 for the equivalent Euler
expression and HP-95.54 for the RH closure criterion.

Next test a genuinely two-sided source space or a de Branges/Clark-type
extension where both deficiency signs can occur, then prove whether zeta
zero evaluations are eigenvectors of the chosen self-adjoint operator.
Do not infer that doubling the Hardy space automatically preserves the
co-Poisson image or spectral correspondence.
