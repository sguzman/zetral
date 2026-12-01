# HP-03.62.11 — Withdrawn BBB Theorem 1.5 transfer attempt

Date: 2026-11-30. Status: **the proposed theorem application is invalid**.
This record preserves the failed audit and the exact hypothesis that blocks
it. No mixed-completeness conclusion for `K_1` is established here.

## Question

Can BBB's de Branges hereditary-completeness results constrain mixed systems
of Burnol's projected zeta evaluators in `K_1` under the phase asymptotic in
HP-03.62.10?

## Phase asymptotic and failed hypothesis check

HP-03.62.10 derives from Burnol's explicit structure function

    phi_1'(x) = (1/2) log(|x|/(2 pi)) + o(1),
    phi_1(x) = (x/2) log(|x|/(2 pi)) - x/2 + o(|x|).

Thus `phi_1'` is unbounded. This excludes BBB Theorem 1.4, and also excludes
BBB Theorem 1.5: the latter explicitly assumes
`phi' in L^infinity(R)` in addition to its phase-ratio conditions. The
previous draft incorrectly treated Theorem 1.5 as an alternate route after
checking only its displayed ratio conditions. That application is
withdrawn.

For clarity, the following two ancillary estimates do follow from the
asymptotic, but they do not make Theorem 1.5 applicable:

1. `|phi_1(2x)|/(|phi_1(x)|+1)` is bounded and tends to `2` on both tails.
2. If `phi_1(a)/phi_1(b)` lies in `[1/2,2]`, then on the tails `|a|` and
   `|b|` are comparable, so `phi_1'(a)/phi_1'(b)` is bounded; compact
   ranges follow by continuity and strict positivity of the phase derivative.

Burnol's allowed fixed nonzero real rescalings
`E_k=kA_1-iB_1/k` reparameterize the phase with derivative bounded above and
away from zero, so the unbounded derivative cannot be removed by that choice.

## Withdrawn inference

Burnol's Theorem 3.2 gives a complete minimal projected evaluator system in
`K_1` after deleting an allowed pair. Conditional on RH and simple zeros,
the remaining nodes are real and one can pose the associated mixed-system
question. The prior draft then invoked BBB Theorem 1.5 to claim completeness
for positive phase-density splits and completeness of the full
biorthogonal family. Since its bounded-derivative assumption fails, neither
claim follows from that theorem. The Riemann–von Mangoldt/phase comparison
is only a density calculation.

That calculation gives

    #{rho : |Im rho| <= T} ~ (T/pi) log T,
    phi_1(T)-phi_1(-T) ~ T log T,

and hence a ratio tending to `1/pi` in these normalizations (unchanged by
deleting finitely many indices). This alone supplies no completeness result.

There is also a source-text issue to resolve before any future transfer: the
HTML for BBB Theorem 1.5 prints `n_r(Lambda)` in the numerator of its
displayed `D_+^phi(Lambda_1)` definition, while the notation suggests
`n_r(Lambda_1)`. This is secondary to the explicit failed bounded-derivative
hypothesis.

## Research consequence

No conclusion about completeness of mixed systems, the full biorthogonal
family, Riesz bounds, or a Hilbert–Pólya operator is obtained. The attempted
transfer is a negative audit and should not be cited as a theorem for
`K_1`. A future route must find a theorem whose actual hypotheses admit
this unbounded phase, or prove the desired statement directly.

## Sources and verification

- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, arXiv:math/0203120v7, Theorem 3.2:
  https://arxiv.org/abs/math/0203120.
- A. Baranov, Y. Belov, A. Borichev, *Hereditary completeness for systems of
  exponentials and reproducing kernels*, arXiv:1112.5551v2, Theorem 1.5;
  the stated assumptions include `phi'` bounded:
  https://arxiv.org/abs/1112.5551.
- HP-03.62.10 derives the phase asymptotics from Burnol,
  arXiv:math/0208121v1, Theorem 8.

The theorem statement and assumptions were checked directly in the arXiv
HTML. No computation, Lean formalization, external human review,
Riesz-basis conclusion, or RH proof is claimed.
