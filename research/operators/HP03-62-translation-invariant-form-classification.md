# HP-03.62.96 — Translation-invariant positive forms on the theta quotient

Date: 2026-12-01. Status: conditional structural theorem for continuous
forms; not a Hilbert–Pólya construction or an RH proof.

## Question

Can a jointly continuous, positive semidefinite, translation-invariant
sesquilinear form on `T_theta` descend to a faithful Hilbert seminorm on
`Q=T_theta/S`, where `S=closure(span{w(.-t):t in R})`?

## Spectral representation

The inclusion `T_theta -> S(R)` is continuous: each weighted derivative
seminorm controls every Schwartz seminorm. Also `C_c^infinity` is dense in
each `T_a`. For the latter, take smooth cutoffs equal to one on `[-R,R]`;
the weighted derivatives of a fixed `T_a` function tend to zero at both
tails, as follows by integrating the derivative of
`exp(a exp(2|x|)) phi^(k)(x)` and using the next weighted derivative bound.
The cutoff approximants therefore converge in all `T_a` seminorms.

Let `B` be a jointly continuous positive semidefinite sesquilinear form on
`T_theta` invariant under `tau_t phi(x)=phi(x+t)`. Its restriction to
`C_c^infinity x C_c^infinity` has a distribution kernel. Translation
invariance makes that kernel a distribution of `x-y`; positivity makes it
a positive-definite distribution. The Bochner–Schwartz theorem therefore
represents it by a positive tempered measure `mu` on frequency space:

    B(phi,psi) = integral F(phi)(xi) conjugate(F(psi)(xi)) d mu(xi).

This identity first holds for compactly supported smooth functions. It
extends to `T_theta`: cutoff approximants converge both in a weighted step
and in Schwartz space, and the measure has at most polynomial growth. Fourier
normalization constants are absorbed into `mu`.

The condition that `B` descend to `Q` is equivalent to `B(w,w)=0`. By
positivity, this forces `Xi(xi)=0` `mu`-almost everywhere, since `F w` is
`Xi` up to the fixed nonzero normalization. The real zero set of `Xi` is
discrete, so `mu` must have the form

    mu = sum_(r in Z_real(Xi)) c_r delta_r,  c_r >= 0.

Thus every such form on the quotient is a weighted sum of real-zero Fourier
samples; continuous positive spectral mass away from the real Xi divisor is
impossible.

## Faithfulness criterion

If `a` is any Xi zero, the root-chain function from HP-03.62.95 satisfies

    F u_(a,0)(xi) = i Xi(xi)/(sqrt(2 pi)(xi-a)).

For every real Xi zero `r != a`, this vanishes. If `a` is nonreal, it also
vanishes at every real Xi zero. If `a` is real with multiplicity `m>1`,
the singularity is removable and the value at `a` is zero as well. In both
cases `u_(a,0)` is a nonzero quotient class by HP-03.62.95 but has zero `B`
seminorm. Hence a faithful form requires every Xi zero to be real and
simple.

When all zeros are real and simple, faithfulness further requires `c_r>0`
at every real zero: otherwise `u_(r,0)` is a nonzero class invisible to the
form. With all these weights positive, the nullspace on `T_theta` is exactly

    N = {phi in T_theta : F phi(r)=0 for every real Xi zero r}.

Consequently a faithful form on `Q` exists in this continuous invariant
class if and only if both conditions hold:

1. every Xi zero is real and simple; and
2. `S=N`, the Fourier zero-set synthesis statement in the specific
   `T_theta` topology.

The forward direction follows from the spectral-measure classification and
the root classes. For the reverse direction, choose `c_r=1`. The sum
`sum_r |F phi(r)|^2` converges and defines a continuous form because the
real Xi zeros have counting function `O(T log T)` and `F phi` is Schwartz;
under conditions 1–2 its kernel is exactly `S`. The resulting quotient
embeds into `ell^2(Z_real(Xi))`. Each simple real root function maps to a
nonzero multiple of its coordinate vector, so the image is dense. Translation
acts diagonally by phases `exp(-i t r)` and is strongly continuous (dominated
convergence using the rapid decay of the sample sequence); it extends to a
unitary group on the completion. Its self-adjoint generator has precisely
these root parameters as eigenvalues, with the root classes as eigenvectors.
This is a conditional operator construction: its hypotheses include RH,
simplicity, and the unresolved synthesis equality.

## Scope, prior art, and audit limits

The representation step is the classical Bochner–Schwartz theorem for
positive-definite tempered distributions (e.g. Jorgensen–Tian, *Positive
definite (p.d.) functions vs p.d. distributions*, arXiv:1712.07264,
Theorem 2.1(b)). The new application here is the restriction of that theorem
to continuous invariant forms on this weighted LF test space and the
identification of its quotient-faithfulness gate. This is not a novelty
claim; independent functional-analytic review is still needed.

The theorem only covers jointly continuous forms on `T_theta`. It says
nothing about discontinuous Hilbert norms, other ambient spaces, noninvariant
forms, or operators that do not implement this quotient's translations.
Even if RH and simplicity hold, the required synthesis equality is open.
Thus the conditional construction does not currently give an unconditional
form, completion or operator. No Lean proof or computation was used.
