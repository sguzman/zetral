# HP-03.62.175 — Beurling weights only cover exponential growth modules

Date: 2026-12-02.

## Question

Can classical Beurling weighted convolution algebras supply an ambient
module containing all regularized solutions from .168, while retaining a
standard weighted spectral-synthesis theorem?

## Result

Not with a single locally bounded submultiplicative weight on `R`. If
`omega:R->[1,infinity)` is locally bounded and
`omega(x+y)<=omega(x)omega(y)`, then there are constants `C,c` such that

    omega(x) <= C exp(c|x|).

If `omega` is regular in the Beurling sense
`integral log(omega(t))/(1+t^2) dt < infinity`, the stronger bound
`log omega(t)=o(|t|)` holds at both ends. The theta kernel belongs to
`L^1(R,omega(t)dt)` for every such weight because
`log w(t)=-pi exp(2|t|)+O(|t|)`. But the natural dual module
`L^infinity(omega^(-1))` contains only functions bounded by an exponential
(by a subexponential for regular weights), and cannot contain
`exp(exp(x)) in G_2` from .172. Thus these algebras cover the established
exponential-growth lane, not all mollified strong-dual null solutions.

## Proof of the weight-growth bound

Let `M=max(1,sup_(|r|<=1) omega(r))`, finite by local boundedness. For
`x=n+r` with integer `n>=0` and `0<=r<1`, submultiplicativity gives

    omega(x) <= omega(1)^n omega(r) <= M^(n+1).

The same argument using `omega(-1)` handles negative `x`. Hence
`omega(x)<=C exp(c|x|)` for suitable constants. If `omega` is regular, the
standard regular-weight consequence is `log omega(t)/|t| -> 0` at both ends.

For the dual module, `g in L^infinity(omega^(-1))` means
`|g(x)|<=C omega(-x)` almost everywhere, so the same growth cap applies.
Since `log(exp(exp(x)))=exp(x)` exceeds every linear function of `x`, this
example cannot lie in any such module. Meanwhile the theta tail dominates
every exponential weight, so the kernel itself is admissible in all these
weighted convolution algebras.

## Literature and disposition

Zarrabi's weighted-algebra treatment defines the submultiplicative Beurling
weight and the dual module `L^infinity(omega^(-1))`; for regular weights it
records subexponential growth and weighted spectral-synthesis criteria.
Those results do not extend the ambient growth class past exponential.
Zetral's .40 already synthesizes the at-most-exponential theta-null
subclass strongly in `T_theta'`, so this route adds no coverage of the
remaining super-exponential branch.

The viable extension would need a scale or weight matrix with nonmoderate
growth, together with a synthesis theorem for its translation-invariant
subspaces and a topology comparison to `beta(T_theta',T_theta)`. Ordinary
single-weight Beurling algebra results do not supply that bridge.

Manual submultiplicative-weight estimate and scope comparison. No Lean,
numerical experiment, independent human review, novelty claim, RH result, or
Hilbert–Pólya construction is asserted.

## Source

M. Zarrabi, “Spectral synthesis and applications to C0-groups,” *J. Austral.
Math. Soc.* 60 (1996), §§1 and 3, [publisher PDF](https://www.cambridge.org/core/services/aop-cambridge-core/content/view/8D6445DA65D56FDF3F131AF68883BA1B/S1446788700037435a.pdf).
