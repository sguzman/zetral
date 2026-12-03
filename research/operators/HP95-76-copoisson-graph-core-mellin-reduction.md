# HP-95.76 — Co-Poisson graph core reduces to a weighted endpoint problem

Date: 2026-12-03. Status: exact Mellin graph-norm identity on the co-Poisson
source class and an interior-support smoothing lemma. The endpoint
localization gate, and hence the Burnol quotient symmetry defect, remain
open.

## Question and connection to the quotient defect

For `0<a<1`, let `A=1/a`, let `L_a` be Burnol's extended Sonine space,
and let `P_a` be its co-Poisson subspace. The natural generator is

    A_0=-i(t d/dt + 1/2)

on `L^2((0,infinity),dt)`. HP-95.20 gives the quotient defect

    delta(f,h)=<P f,A_0 h>-<A_0 f,P h>,

where `P` is projection in `L_a` onto `P_a`. One relevant prerequisite is
understanding the graph domain of `A_0` inside `P_a`; proving density there
would not by itself prove `delta=0`, since the projection of a general
`f in Dom(A_0) intersect L_a` need not lie in `Dom(A_0)`.

## Mellin model and exact graph norm

For a source `g` supported in `(a,A)`, define its co-Poisson sum

    (C_a g)(t)=sum_(n>=1) g(t/n)/n - integral_a^A g(u)/u du.

Burnol's co-Poisson formula gives, for `0<Re(s)<1`,

    M(C_a g)(s)=zeta(s) M(g)(s),
    M(g)(s)=integral_0^infinity g(t)t^(-s)dt.

Set

    G(x)=exp(x/2) g(exp(x)),       I_a=(log(a),-log(a)),
    Ghat(tau)=integral_R G(x) exp(-i tau x) dx.

Then `G` is supported in `I_a` and
`M(g)(1/2+i tau)=Ghat(tau)`. The unitary log-coordinate map sends
`L^2(dt)` to `L^2(dx)`, and Plancherel gives, whenever the co-Poisson
output belongs to the indicated domains,

    ||C_a g||_2^2 + ||A_0 C_a g||_2^2
      = (1/(2*pi)) integral_R
          (1+tau^2)|zeta(1/2+i tau)|^2 |Ghat(tau)|^2 d tau.       (1)

Indeed, the log-coordinate form of `A_0` is `-i d/dx`, whose Fourier
multiplier under this convention is `tau`. This checks the sign and the
`1+tau^2` factor. Formula (1) is an exact graph norm, not an asymptotic
equivalence.

## Interior-supported source smoothing

Let `G` be supported in a compact subinterval `I'` of `I_a` and suppose
the right side of (1) is finite. Choose a nonnegative
`eta in C_c^infinity((-1,1))` with integral one and
`eta_epsilon(x)=epsilon^(-1) eta(x/epsilon)`. For epsilon smaller than the
distance from `I'` to the endpoints of `I_a`,

    G_epsilon=G*eta_epsilon belongs to C_c^infinity(I_a).

Its Fourier transform is `Ghat(tau) etaHat(epsilon tau)`, where
`|etaHat(epsilon tau)|<=1` and the multiplier tends pointwise to one.
Dominated convergence in the weighted integral (1) proves

    ||C_a g_epsilon-C_a g||_2^2
      +||A_0(C_a g_epsilon-C_a g)||_2^2 -> 0.

Thus smooth interior co-Poisson images are graph dense among all
graph-admissible co-Poisson sources whose logarithmic source support already
has positive distance from the endpoints. Zeta zeros cause no problem for
this smoothing step: the weight is nonnegative and the mollifier multiplier
is uniformly bounded by one.

## Falsification attempt and unresolved endpoint gate

The argument does not show that arbitrary admissible `G` supported in
`I_a` can be approximated in (1) by sources supported in compact
subintervals. Unweighted `L^2` convergence of endpoint truncations is
insufficient to control the zeta-weighted Fourier norm. A generic
translation-moderate-weight cutoff theorem also does not apply: under RH,
`w(tau)=(1+tau^2)|zeta(1/2+i tau)|^2` vanishes at every zeta ordinate,
while for a generic fixed shift `h`, `w(gamma+h)>0`; hence no estimate of
the form `w(tau+h)<=C_h w(tau)` can hold. This only blocks that automatic
weighted-multiplier argument. It is not a counterexample to endpoint
density on the fixed Paley–Wiener/source-supported class.

The exact next test is whether `C_c^infinity(I_a)` is dense in

    X_a={G in L^2(R): supp(G) subset closure(I_a),
         integral_R w(tau)|Ghat(tau)|^2 d tau < infinity}

under the weighted Fourier norm. Either prove endpoint localization in this
specific class or construct an admissible source for which it fails. This
source-core result is a necessary structural subproblem, not yet a proof of
the quotient defect identity. To reach symmetry one still needs to evaluate
the projection defect itself or prove a stronger reducing-subspace/domain
condition.

## Evidence, assumptions, and verification

- Burnol's co-Poisson Mellin formula and the definition of `P_a` are from
  *Two complete and minimal systems associated with the zeros of the
  Riemann zeta function*, arXiv:math/0203120v7 (2003), formula (6),
  Definition 4 and Theorem 3.1.
- The generator and its co-Poisson intertwining are recorded in
  `research/operators/HP95-12-euler-generator-on-copoisson-space.md`;
  the target defect and domain caveat are in
  `research/operators/HP95-20-closability-and-quotient-defect.md`.
- The logarithmic transform, Plancherel constants, generator multiplier,
  and mollifier convergence above were directly rederived. No numerical
  computation or Lean formalization was run. No nonzero defect pair,
  density theorem, self-adjoint operator, RH proof, or novelty claim is
  supplied.

## Backlog record

- **Hypothesis:** smooth sources supported strictly inside `I_a` are dense
  in `X_a` for the zeta-weighted graph norm (1).
- **Prerequisites:** Burnol's source representation, critical-line Mellin
  Plancherel, endpoint support control, and the exact weight
  `(1+tau^2)|zeta|^2`.
- **Expected information gain:** density would close this source-core gate
  for the Euler domain in `P_a`; failure would provide a specific obstruction
  to the natural quotient route. It would not alone establish symmetry.
- **Design / falsification:** prove continuity of inward support compression
  or endpoint cutoffs in the weighted norm; if this fails, seek a sequence
  concentrated near endpoint/source-frequency configurations that keeps
  weighted norm bounded away from zero. Do not infer weighted convergence
  from unweighted `L^2` convergence.
- **Dependencies:** HP-95.12, .18, .20, .64 and .68; Burnol formula (6).
- **Acceptance:** a complete weighted-core proof on `X_a`, or a concrete
  admissible counterexample to that density. Keep it separate from the
  quotient symmetry defect and all later extension/spectrum requirements.
- **Verification:** independently check Mellin sign/normalization, generator
  multiplier, source support after smoothing, and the weighted dominated-
  convergence argument; any counterexample must verify support and finite
  weighted norm.
