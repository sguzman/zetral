# HP-03.28 — Opposite-zero Gram obstruction

Date: 2026-11-30. Status: analytic falsification of the HP-03.27 pullback
metric. This rejects that specific positive metric, not all Hilbert–Pólya
constructions.

## Question

Can the zero-independent `H_comp` norm, pulled back through `L` on the source
root-chain span, make Hedenmalm's pair symmetric?

## Gram formula

For a real zero `alpha`, HP-03.26 gives the unitary Fourier image

    F u_alpha(xi) = i Xi(xi)/(sqrt(2 pi)(xi-alpha)).

For distinct real zeros `alpha,beta`, Plancherel yields

    G(alpha,beta) := <u_alpha,u_beta>_(H_comp)
      = (1/(2 pi)) integral_R Xi(xi)^2/
                         ((xi-alpha)(xi-beta)) d xi.

Under the pullback metric, the induced operator has
`A u_alpha=-alpha u_alpha`. Therefore pair symmetry on distinct simple real
zeros requires `G(alpha,beta)=0`.

## Opposite ordinates do not satisfy the condition

The theta kernel `w(x)=Theta_00(i exp(2x))` and all its derivatives have
super-exponential tails at both ends, so `w` is Schwartz. Its Fourier
transform `Xi` is Schwartz; it is real and even on the real axis. Put
`f(xi)=Xi(xi)^2` and `M=integral_R f(xi)d xi>0`.

For a positive real zero `alpha`, `-alpha` is also a zero and the apparent
poles in

    J(alpha)=integral_R f(xi)/(xi^2-alpha^2) d xi

are removable because `f(±alpha)=0`. We claim

    J(x) = -M/x^2 + o(x^(-2))

as `x -> +infinity` along real zeros. To verify this, split at
`|xi|=x/2`. On the central interval, expand
`(xi^2-x^2)^(-1)=-x^(-2)+O(xi^2 x^(-4))`; the finite second moment of `f`
gives `-M/x^2+O(x^-4)`, with the omitted tail mass rapidly decreasing.
On the outer region away from `±x`, the Schwartz tail makes the integral
`O(x^-N)` for every fixed `N`. Near `xi=x`, write
`f(x+r)=r f_x(r)` since `f(x)=0`; the remaining denominator factor
`xi+x` is of order `x`, and rapid decay of `f'` makes that contribution
`O(x^-N)`. The same estimate holds near `-x`. This proves the asymptotic.

Consequently, for all sufficiently large positive real zeros,

    G(alpha,-alpha)=J(alpha)/(2 pi)
                      = -M/(2 pi alpha^2)+o(alpha^-2) != 0.

The classical Riemann–von Mangoldt theorem supplies infinitely many such
unbounded ordinates if all zeros are real. Thus the simple-real-zero case
cannot satisfy the required orthogonality.

## Exhaustion of zero configurations

- If any zero `alpha` is nonreal, symmetry on its positive-norm eigenvector
  already forces `alpha=conjugate(alpha)`, a contradiction.
- If every zero is real but one has order at least two, HP-03.27's root-chain
  Jordan relation contradicts symmetry in the positive metric.
- If every zero is real and simple, the opposite-zero Gram asymptotic above
  contradicts symmetry.

Therefore the HP-03.27 pullback metric is not a symmetric realization,
regardless of RH or zero simplicity. The same opposite-zero argument excludes
Fourier-diagonal quadratic forms on the source span whose Gram integral has a
nonzero nonnegative Schwartz density `m(xi)Xi(xi)^2`. It does not by itself
prove such a form extends to a complete Hilbert metric on all of `H_comp`.
It says nothing about singular measures or variable-coefficient nonlocal
kernels.

## Falsification and verification

The sign in the Fourier image follows from `F(Df)=-xi Ff`; the Gram product
has positive coefficient because `i * conjugate(i)=1`. Evenness of `Xi`
produces the paired roots `±alpha`. The asymptotic uses only finite moments
and rapid decay of `Xi^2`, plus the simple zero cancellation at the two
integration points. The argument is deterministic and contains no numerical
data. The weighted-multiplier extension requires the stated Schwartz
condition on `m Xi^2`; it is not a theorem for arbitrary positive metrics.

This is a negative result for one zero-independent Hilbert completion and a
specified Fourier-multiplier class. It is not a counterexample to the zeta
zero correspondence, not a refutation of RH, and not a no-go for general
nonlocal metrics. HP-03.8's compact-core obstruction is related but has a
different domain hypothesis; neither result subsumes every zero-generated
non-core domain.

Sources: Hedenmalm, arXiv:2606.17494v1, §§2.2–3.3; Burnol,
arXiv:math/0203120v7, Theorem 3.3; Zetral HP-03.26 and HP-03.27.
The Hilbert-transform asymptotic and its application to the Gram were
independently derived here. No Lean proof, computation, or external human
review was performed.
