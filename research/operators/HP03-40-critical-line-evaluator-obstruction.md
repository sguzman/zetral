# HP-03.40 — Completed-Mellin evaluators are unbounded at every point

Date: 2026-11-30. Status: analytic obstruction proved for every complex
point on the cosine-Sonine space K_1; for points other than 0 and 1 it also
rules out the corresponding evaluator range memberships on L_1.

## Question

For the completed right Mellin transform

    M f(s) = pi^(-s/2) Gamma(s/2) int_0^infinity f(t)t^(-s) dt

and the HP-03.34 weighted norm

    N(f)^2 = (1/(8 pi)) int_R (t^2+1/4)^2
                              |M f(1/2+it)|^2 dt,

can evaluation `f -> M f(w)` be bounded on the fixed Sonine space `K_1`
for any fixed `w in C`?

## Theorem

For every `w in C`, the entire-function evaluation at `w` is unbounded on
`K_1` in the norm `N`. Burnol's Theorem 2.1 states that the completed Mellin
transform is entire on `K_b`. In particular there is a sequence
`f_n in K_1` such that

    M f_n(w)=1,       N(f_n) -> 0.

This uses both Sonine gaps exactly; it is not an ambient weighted-space
bump construction.

## Proof

Fix any `b>1`. Burnol's de Branges description of `K_b` has nonzero point
evaluation at every complex point: off the symmetry axis this is a basic
de Branges property, while on the symmetry axis Burnol proves the structure
function has no zeros, so the reproducing-kernel diagonal is positive.
Choose `f in K_b` with `M f(w) != 0`.

For `x in I=(-log b, log b)`, put `f_x=U_(exp x) f`, where
`U_lambda f(t)=lambda^(-1/2)f(t/lambda)`. The two gaps of `f_x` are
`(exp(x)b, exp(-x)b)`, so both exceed `1`; hence `f_x in K_1`. Completed
Mellin dilation gives

    M f_x(1/2+it) = exp(-it x) M f(1/2+it),
    M f_x(w) = exp((1/2-w)x) M f(w).

Define the finite absolutely continuous measure

    d mu_f(t) = (1/(8 pi))(t^2+1/4)^2
                      |M f(1/2+it)|^2 dt.

It has an exponential moment of every order `eta<pi/2`. Indeed, on the
critical line `M f(s)=A(s) F(s)`, where `F` is the ordinary Mellin
transform and `||F||_2` is the `L_1` norm by Mellin Plancherel. Stirling
gives

    |A(1/2+it)|^2 <= C (1+|t|)^(-1/2) exp(-pi |t|/2).

For `eta<pi/2`, the product of `exp(eta|t|)`, the polynomial weight and
`|A|^2` is bounded, so `int exp(eta|t|) d mu_f < infinity`.

Suppose evaluation on `K_1` were bounded by `C N`. For every finite
exponential polynomial

    p(t)=sum_j a_j exp(-it x_j),      x_j in I,

the function `g=sum_j a_j f_(x_j)` belongs to `K_1`, and the formulas above
give

    |p(gamma)| <= C N(g)/|M f(w)|
              = C ||p||_(L2(mu_f))/|M f(w)|.

Thus the functional on this character span defined by
`exp(-itx) -> exp((1/2-w)x)` would be bounded in `L2(mu_f)`. The displayed
inequality makes it well-defined on equivalence classes: if a polynomial
has zero `L2(mu_f)` norm, its corresponding `g` has `N(g)=0`, hence `g=0`
by injectivity of the HP-03.26 multiplier, and its evaluator value is zero.
By Riesz, some `q in L2(mu_f)` would satisfy

    exp((1/2-w)x) = int exp(-it x) conjugate(q(t)) d mu_f(t)

for every `x in I`. The right side is holomorphic for
`|Im x|<eta/2` for any `eta<pi/2`: Cauchy-Schwarz and the exponential
moment justify the integral and its derivatives there. By the identity
theorem it equals `exp((1/2-w)x)` throughout that strip. But
`conjugate(q) d mu_f` has an `L1(R)` density, so its Fourier transform tends
to zero as real `x` tends to either infinity by Riemann-Lebesgue. The
exponential on the other side either has constant modulus one (`Re w=1/2`)
or grows in one of the two real directions (`Re w != 1/2`), a contradiction.

Therefore the evaluation functional is unbounded. For each `n`, choose a
finite exponential polynomial whose ratio `|L_w(p)|/||p||_(L2(mu_f))`
exceeds `n`, where `L_w(exp(-itx))=exp((1/2-w)x)` and extend linearly.
The corresponding finite sum of dilates, divided by its nonzero value at
`w`, gives the asserted normalized sequence in `K_1`.

## Consequences

- The HP-03.34 weighted evaluator inequality fails for every complex `w`,
  For `w != 0,1`, where Burnol defines the `L_1` point evaluator, this gives
  `P_K h_w notin Ran((T|K_1)*)` and `h_w notin Ran(T*) + K_1^perp`; in
  particular `h_w notin Ran(T*)`. The exceptional points 0 and 1 are
  residue evaluators on `L_1`, not point evaluators, and are not decided.
- The conclusion applies to every nontrivial zeta zero, whether on or off
  the critical line, with no RH assumption. It resolves the point-evaluator
  range question in HP-03.39 negatively for all zero locations.
- Burnol's complete minimal quotient system in `L_1` maps to a complete
  system under the injective map `T`. At a simple nontrivial zero, its
  corresponding image member is not minimal because its dual evaluator is
  not in `Ran(T*)`. HP-03.44 extends this to every nonzero finite jet
  combination, so every dual vector in a multiple-zero block is also outside
  `Ran(T*)`; every corresponding image member is nonminimal. HP-03.43 shows
  the endpoint residue evaluators are likewise outside `Ran(T*)` on `L_1`.
  This obstructs this particular compact image metric; it is not a no-go
  theorem for other Hilbert-Pólya constructions.

## Falsification and limits

The argument does not use arbitrary bumps: every test vector is a finite
linear combination of dilates of one fixed `f in K_b`, with all dilation
parameters in the exact admissible interval that preserves both gaps. The
only regularity used for analytic continuation is the exponential moment
of `mu_f`, proved from the gamma factor and the original Mellin `L2` norm.
Riemann-Lebesgue applies because the measure is absolutely continuous and
the Riesz density is integrable with respect to it. Nonzero evaluation on
`K_b` follows from Burnol's de Branges structure and its zero-free
structure function on the symmetry axis.

This is a manual functional-analytic proof. No numerical experiment or
Lean formalization was done; independent human review is outstanding. No
claim is made that the conclusion or the auxiliary orbit lemma is new.

## Sources

- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, arXiv:math/0203120v7, Theorem 2.1,
  Proposition 2.2, Proposition 4.3 and Theorem 3.2. Theorem 2.1 identifies the entire
  completed Mellin space for `K_b`; de Branges evaluation kernels are
  nonzero off the symmetry axis, and Proposition 4.3 supplies the
  zero-free structure function on that axis. Theorem 3.2 supplies the
  original-norm minimality statement:
  https://arxiv.org/abs/math/0203120.
- Zetral HP-03.34 and HP-03.37 for the exact norm and Mellin dilation law.
