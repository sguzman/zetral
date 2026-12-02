# HP-03.62.133 — Complex Xi zeros obstruct single-orbit density

Date: 2026-12-01. Status: conditional obstruction and strengthened
necessary seed condition. The full non-tempered annihilator problem remains
open.

## Question

Does nonvanishing of a compact seed's Fourier transform at every *real* Xi
zero suffice for its translate orbit to be dense in
`Q=T_theta/closure(span{tau_t w})`?

## Conditional obstruction

Assume Xi has a nonreal zero `z0`. Let `E=T_theta`, with the weighted steps
and seminorms from HP-03.62.34. For `f in E`, define

    Lambda_z0(f) = integral_R f(x) exp(-i z0 x) dx.

This is a continuous, nonzero linear functional on `E`. In fact, for each
step `T_a`,

    |Lambda_z0(f)| <= p_(a,0)(f) * integral_R
                       exp(|Im z0| |x| - a exp(2|x|)) dx,

and the displayed integral is finite. For real `t`, translation gives

    Lambda_z0(tau_t f) = exp(-i z0 t) * widehat(f)(z0).

Since `widehat(w)(z)=c Xi(z)` for a fixed nonzero normalization `c`,
`Lambda_z0` annihilates every theta translate.

Choose `g in C_c^infinity` with `widehat(g)(a)!=0` for every real Xi zero
`a`, and put

    phi = g' - i z0 g.

Then `widehat(phi)(z)=i(z-z0)widehat(g)(z)`. The factor is nonzero on the
real axis, so `widehat(phi)(a)!=0` at every real Xi zero; nevertheless
`widehat(phi)(z0)=0`. Thus `Lambda_z0` also annihilates every translate of
`phi`. It is nonzero, so Hahn–Banach's annihilator criterion from
HP-03.62.132 implies

    closure_Q span{pi(tau_t phi):t in R} != Q.

Therefore, conditional on an off-real Xi zero, the real-zero nonvanishing
condition in HP-03.62.131/.132 is insufficient for single-orbit density.
No off-real Xi zero is assumed to exist, and this is not evidence against
RH. Rather, density of a single orbit would itself force the stronger
necessary condition `widehat(phi)(z)!=0` at every complex Xi zero.

If the test space is taken over the reals, the same construction can be
made with real `g` and

    phi = g'' + 2 Im(z0) g' + |z0|^2 g.

Its transform is `-(z-z0)(z+conj(z0))widehat(g)(z)`. Xi's evenness and
conjugation symmetry make both factors zeros of Xi; neither factor vanishes
on the real axis. This real-valued version has the same common-annihilator
conclusion.

## Generic avoidance of all divisor zeros

Let `K` be a compact interval with nonempty interior and give
`C_K^infinity` its usual Fréchet topology. Xi is a nonzero entire function,
so its zero set is discrete and countable. For each zero `z`, the map
`g -> widehat(g)(z)` is a continuous, nonzero (complex-valued, or
real-linear complex-valued) functional on `C_K^infinity`; its nonzero set
is open dense. Baire's theorem therefore gives a dense `G_delta` of seeds
whose transforms avoid *every complex Xi zero*, not merely the real ones.
This repairs the point-evaluation obstruction generically but proves
neither translate-orbit density nor absence of non-tempered common
annihilators. It also does not give an explicit seed independent of Xi's
divisor.

## Checks and scope

The continuity bound was checked directly against every weighted step;
the translation eigencharacter and Fourier multiplier were also derived
independently from the change of variables in the integral and integration
by parts. A test supported in a sufficiently small subinterval has nonzero
Fourier evaluation at any fixed complex `z`, so the Baire hyperplanes are
proper. These checks use no numerical input.

This is a conditional functional-analytic obstruction, not a counterexample
to RH, not a full-dual synthesis theorem, and not an operator construction.
The remaining HP-03.62.132 gate is to prove that common annihilators vanish
for an all-divisor-avoiding seed, or construct a non-tempered annihilator
that survives that stronger condition. The argument is elementary and
standard in its ingredients; no novelty claim, Lean proof, or independent
human review is made.

Inputs: HP-03.62.34 for the weighted test space and HP-03.62.132 for the
quotient/Hahn–Banach criterion. No new external theorem is invoked.
