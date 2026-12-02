# HP-03.62.169 — Global weighted Gevrey bounds for mollified null functionals

Date: 2026-12-02.

## Result

Let `E=T_theta=indlim_a T_a` have seminorms

    p_(a,j)(phi)=sup_x |phi^(j)(x)| exp(a exp(2|x|)),

and let `Psi in E'`. Fix `s>1` and a compactly supported Gevrey-s mollifier
`eta_epsilon`. Its regularization

    f_epsilon(x)=(eta_epsilon*Psi)(x)

satisfies the following global estimate: for every `a>0` there are constants
`C_a,H_a>0` (depending also on `Psi, epsilon, s`) such that

    sup_(x in R, m>=0)
      |f_epsilon^(m)(x)| /
      (C_a H_a^m (m!)^s exp(a exp(2|x|))) <= 1.

In particular the smooth null solutions produced in .168 lie in a concrete
global weighted Gevrey class, not merely in a class with separate
sub-double-exponential estimates for each fixed derivative.

## Proof

Fix a target `a>0`. Continuity of `Psi` on the step `T_b`, with
`b=a exp(-2 epsilon)`, gives an order `N` and constant `C` such that

    |Psi(phi)| <= C max_(0<=j<=N) p_(b,j)(phi).

Using the distributional convolution formula, `f_epsilon^(m)(x)` is
`Psi` applied to a translate/reflection of `eta_epsilon^(m)`. The support of
that test is within distance `epsilon` of `x`; hence its `T_b` weight is at
most

    exp(b exp(2 epsilon) exp(2|x|))=exp(a exp(2|x|)).

For a compact Gevrey-s function there are `A,C_0>0` with
`||eta_epsilon^(n)||_infinity <= C_0 A^n (n!)^s` for every `n`. Therefore

    |f_epsilon^(m)(x)|
      <= C C_0 exp(a exp(2|x|))
         max_(j<=N) A^(m+j) ((m+j)!)^s.

For fixed `N`, the polynomial-in-`m` factor
`((m+N)!/m!)^s` is absorbed into `H_a^m` after increasing the constant to
cover finitely many small `m`. This proves the estimate uniformly in both
`x` and `m`.

Define `G_s` as the class specified by these estimates, with the quantifiers
`for every a>0, there exist C_a,H_a`. It is translation invariant: a fixed
shift multiplies the spatial exponent coefficient by at most `exp(2|t|)`,
which is absorbed by choosing a smaller input coefficient. It is invariant
under differentiation by replacing `H_a` with a larger constant. Every
`f in G_s` defines an element of `E'` by integration: for each test step
`T_c`, use the estimate with `a=c/2` and integrate
`exp(-(c/2)exp(2|x|))` to bound the pairing by a constant times
`p_(c,0)(phi)`. Thus the embedding `G_s -> E'` is well-defined.

If `Psi` annihilates all translates of `w`, .168's translation-covariance
identity still gives `f_epsilon in ker(w*)`; the new estimates only refine
the regularity class of those same null solutions.

## Relation to existing synthesis results and limits

Abuzyarova–Fazullin's weak-synthesis theorem is formulated for
`Omega`-ultradifferentiable functions on a bounded interval and uses
compactly supported ultradistributions, an interval residual set, and an
exponential completeness-radius criterion. The estimate above is global on
`R` and controls the tails with the non-polynomial weight `exp(a exp(2|x|))`.
No theorem identifying `G_s` with their interval spaces, preserving the
global convolution equation through interval restriction/closure, or giving
the needed strong-dual topology has been established. Accordingly this is a
regularity reduction, not a transfer of their synthesis theorem and not a
spectral synthesis result.

Falsification checks: the proof uses a single distribution order `N` for
each chosen test step, so factorial absorption is uniform in derivative
order; the spatial weight is centered at the translated mollifier support,
so the factor `exp(2 epsilon)` is explicitly compensated by the choice of
`b`; and constants may depend on `a`, as required by the Beurling-type
spatial quantifier. No uniformity in `epsilon` or `a` is asserted.

Manual proof. No Lean check, computation, independent human review, novelty
claim, or RH/operator conclusion is asserted.
