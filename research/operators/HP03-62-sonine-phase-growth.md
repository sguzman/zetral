# HP-03.62.10 — Unbounded phase speed in the Sonine de Branges space

Date: 2026-11-30. Status: analytic asymptotic derived from Burnol's explicit
structure function; it rules out the bounded-phase hypothesis, but makes no
Riesz-basis or RH conclusion.

## Question

Does the de Branges mixed-defect theorem of Baranov, Belov, and Borichev,
which assumes bounded phase derivative, apply to Burnol's cosine-Sonine
space `K_1` and its projected zeta-evaluation kernels?

## Burnol's structure function and phase coordinate

Burnol's Theorem 8 (arXiv:math/0208121v1) gives

    E_1(w) = pi^(-w/2) Gamma(w/2) R(w),
    R(w) = 1 + (1/2) integral_1^infinity g(u) u^(-w) du,
    g(u) = psi_+^1(u) - psi_-^1(u),

and states that the integral is absolutely convergent for every
`Re(w)>0`. The de Branges half-plane is `Re(w)>1/2`. Use its upper
half-plane coordinate `z` by setting `w=1/2-i z`; on the boundary `z=x`,
the completed transform is `E_1(1/2-i x)`. The conventional phase is
`phi_1(x)=-arg E_1(1/2-i x)` on a continuous branch.

## Fourier-decay argument

For `|tau| -> infinity`, set `w=1/2+i tau`. The integral term in `R(w)` is
the Fourier transform, in `y=log u`, of

    h_0(y) = (1/2) g(exp(y)) exp(y/2),     y >= 0.

This is in `L^1(dy)`, since Burnol's absolute convergence statement applies
at `Re(w)=1/2`. The Riemann-Lebesgue lemma gives

    R(1/2+i tau) = 1 + o(1).

Differentiating under the integral is justified by the same absolute
convergence at `Re(w)=1/4`: for `u>=1`,
`(log u)u^(-1/2) <= C u^(-1/4)`. Thus

    R'(w) = -(1/2) integral_1^infinity g(u)(log u)u^(-w)du.

At `w=1/2+i tau`, this is the Fourier transform of the `L^1` function
`h_1(y)=(1/2)y g(exp(y))exp(y/2)`, so `R'(1/2+i tau)=o(1)` as well.
In particular `R` is nonzero for all sufficiently large `|tau|` and
`R'/R=o(1)` on both tails.

Logarithmic differentiation now gives

    E_1'(w)/E_1(w)
      = (1/2) psi(w/2) - (1/2)log(pi) + R'(w)/R(w),

where `psi=Gamma'/Gamma`. Along `w=1/2+i tau`,

    d/dtau arg E_1(1/2+i tau)
      = Re(E_1'(w)/E_1(w))
      = (1/2)log(|tau|/(2 pi)) + o(1),

by Stirling's formula for the digamma function. Because `x=-tau` in the
upper-half-plane coordinate above,

    phi_1'(x) = (1/2)log(|x|/(2 pi)) + o(1),   |x| -> infinity.

Integrating yields

    phi_1(x) = (x/2)log(|x|/(2 pi)) - x/2 + o(|x|).

Hence the phase derivative is unbounded, with logarithmic growth, while the
phase has tempered growth. The result is analytic, not numerical; it depends
only on Burnol's absolute-convergence statement for `Re(w)>0` and classical
Riemann-Lebesgue and Stirling estimates.

## Independence from the structure-function normalization

Burnol notes that other real structure functions for this same Sonine space
are `E_{1,k}=k A_1-i B_1/k`, for nonzero real `k`, when `E_1=A_1-iB_1`.
If `E_1` has phase `phi`, this changes the phase by the smooth circle map
whose derivative with respect to `phi` is

    d phi_k / d phi = k^2/(k^4 cos(phi)^2 + sin(phi)^2).

For each fixed nonzero `k` this factor is bounded above and bounded away from
zero. Therefore unbounded phase speed persists under every such allowed
normalization; it cannot be removed by selecting another member of Burnol's
one-parameter family of structure functions.

## Consequence and scope

Theorem 1.4 of Baranov, Belov, and Borichev (arXiv:1112.5551v2) assumes a
de Branges phase with bounded derivative. That hypothesis fails for `K_1`,
so that theorem cannot be transferred to the projected zeta-evaluator
system. Although the phase asymptotics verify the two phase-ratio
inequalities also displayed in their Theorem 1.5, that theorem additionally
assumes `phi' in L^infinity(R)`. This fails for `K_1` by the logarithmic
asymptotic. Thus neither BBB theorem transfers to this space on this basis;
the prior claimed positive-density mixed-completeness and biorthogonal-
completeness consequences are withdrawn. The ratio of the Riemann-von
Mangoldt count to `phi_1(T)-phi_1(-T)` tends to `1/pi`, but that is only a
density calculation and gives no completeness result. The preserved failed
transfer and the source's displayed density-numerator ambiguity are
documented in `HP03-62-phase-density-mixed-completeness.md`.

The phase asymptotic is an analytic consequence of Burnol's structure
formula. It does not decide the Riesz-basis property of the deleted
projected evaluators, construct a Hilbert–Pólya operator, or prove RH. No
novelty claim is made.

## Sources and checks

- J.-F. Burnol, *Sur les espaces de Sonine associés par de Branges à la
  transformation de Fourier*, arXiv:math/0208121v1, Theorem 8 and the
  normalization statement in §1: https://arxiv.org/abs/math/0208121.
- A. Baranov, Y. Belov, A. Borichev, *Hereditary completeness for systems of
  exponentials and reproducing kernels*, arXiv:1112.5551v2, Theorems 1.4
  and 1.5: https://arxiv.org/abs/1112.5551.

The identity `d arg E(1/2+i tau)/d tau = Re(E'/E)` was checked directly by
the chain rule. The logarithmic moment needed for differentiating `R` is
controlled explicitly by convergence at `Re(w)=1/4`. The phase-coordinate
orientation `w=1/2-i z` was checked against the half-plane condition
`Re(w)>1/2`. No local computation, Lean proof, external human review, or
operator correspondence is claimed.
