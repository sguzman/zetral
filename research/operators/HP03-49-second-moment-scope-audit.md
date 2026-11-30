# HP-03.49 — Second-moment formula scope audit

Date: 2026-11-30. Status: literature/transform audit; the HP-03.48 Gram
integral remains unresolved.

## Question

Do standard critical-line second-moment formulas determine the opposite-root
Gram entry

    H(a)=2a integral_0^infinity |zeta(1/2+i x)|^2/(x^2-a^2) dx,

where `a` is a real zero of `Xi`?

## Exact formula and convergence

Because `zeta(1/2+ia)=0`, the apparent singularity at `x=a` in `H(a)` is
removable: the numerator vanishes to order at least two and the denominator
to order one. At infinity, the classical second-moment estimate
`integral_0^T |zeta(1/2+it)|^2 dt = O(T log T)` implies dyadic convergence
of the integrand, which is `O(a |zeta|^2/x^2)`. Thus `H(a)` is an ordinary
convergent integral for a positive real zero; it is not an unregularized
principal value.

The exact evaluation needed is a signed Stieltjes/Hilbert-transform value.
The kernel changes sign at `x=a`; positivity of `|zeta|^2` alone gives no
sign. The global second-moment asymptotic controls the tail and convergence,
but does not determine the local weighted balance on either side of `a`.

## Prior-art crosswalk and failed transfer

Coffey, *Evaluation of some second moment and other integrals for the
Riemann, Hurwitz, and Lerch zeta functions*, arXiv:1101.5722v1, Proposition
7 and Corollary 8, gives

    (1/(2 pi)) integral_R |zeta(sigma+i t)|^2/(sigma^2+t^2) dt
      = -(1/sigma) [zeta(2 sigma)/2
                    + zeta(2 sigma-1)/(2 sigma-1)]

for `0 < sigma < 1`, including the special value at `sigma=1/2` with
denominator `t^2+1/4`. This is a real, useful weighted second-moment
identity, but it does not give `H(a)`: here the numerator is on the fixed
line `Re(s)=1/2`, while the denominator is `t^2-a^2` and changes sign.
Replacing `sigma` by an imaginary parameter in Coffey's formula is invalid
as a direct substitution: it changes the zeta line, leaves the stated
hypothesis range, and crosses the pole set of the rational kernel. The
critical-line special case with positive denominator cannot be analytically
continued to `H(a)` without a separate theorem justifying continuation,
boundary terms, and zero cancellation. No such derivation was found in the
checked source.

Dona–Zuniga Alterman, arXiv:2104.14253v3, supplies an explicit Atkinson
formula for the ordinary square-mean integral, including an extension to
`1/4 <= Re(s) <= 3/4`. This supports the growth estimate needed for
convergence, but is not a pointwise evaluation of the rationally weighted
transform at a moving zero. Applying it by partial summation leaves the
error term integrated against a kernel singular at `a`; the zero cancels the
singularity for the exact zeta function, but the mean-value remainder alone
does not preserve that local cancellation. Hence this route currently
proves convergence only, not a sign or nonvanishing result.

## Disposition

This is a negative result about two proposed shortcuts, not a no-go theorem
for `H(a)`: the known positive-denominator formula and the global Atkinson
mean square do not settle the signed Gram entry. No numerical estimate was
used. The original hypothesis remains open. Next useful step: derive a
two-parameter shifted second-moment representation whose numerator remains
on the critical line, or use an explicit formula with a rigorous local
remainder around `a`; otherwise pivot from this candidate metric to another
zero-independent unbounded form.

## Sources

- M. W. Coffey, *Evaluation of some second moment and other integrals for
  the Riemann, Hurwitz, and Lerch zeta functions*, arXiv:1101.5722v1,
  Proposition 7, Corollary 8: https://arxiv.org/abs/1101.5722.
- D. Dona and S. Zuniga Alterman, *On the Atkinson formula for the zeta
  function*, arXiv:2104.14253v3:
  https://arxiv.org/abs/2104.14253.
- Zetral HP-03.48, for the reduction from the pair Gram entry to `H(a)`.

Manual source and transform audit; no computation, Lean proof, or independent
human review. No novelty claim.
