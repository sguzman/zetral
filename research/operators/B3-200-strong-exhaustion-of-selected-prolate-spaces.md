# B3-200 — Strong exhaustion of selected semilocal prolate spaces

Date: 2026-11-29. Status: proved operator-theoretic lemma from ACG's cutoff
identities. No novelty claim. This is unweighted Hilbert-space convergence;
it does not solve the weighted-form approximation in B3-182.

Primary source checked: Andrews--Connes--La Gatta,
[arXiv:2611.13129v1, §8.3, equations (53), (60), Lemma 8.6, and
Theorem 8.14](https://arxiv.org/abs/2611.13129v1).

## Question

For a fixed base scale `sigma>1` and fixed index `n0`, do ACG's finite
near-self-dual spaces

    V_M(lambda*sigma) = span{ e_m^(lambda) :
                              kappa_m(lambda*sigma)>kappa_n0(sigma) }

become dense in the ambient semilocal Hilbert space as `lambda -> infinity`?
The distinction matters because the selected set is finite at each scale,
while the ambient decomposition also contains the Sonin space and the
orthogonal complement of `Range(P_t)`.

## Source and operator setup

ACG equation (60) defines

    A_t = P_t P_hat_t P_t = Gamma_t^* Gamma_t,
    Gamma_t = (1-P_(1/t)) U P_t.

Lemma 8.6 identifies `A_t` as compact and gives its positive eigenvalues
`kappa_m(t)^2`, with `kappa_m(t)->0`. The scale identity gives

    P_hat_t = U^* (1-P_(1/t)) U.

These are ACG v1, arXiv:2611.13129, equations (60) and Lemma 8.6. The
projectors are in a fixed ambient Hilbert space.

## Proof

As `t->infinity`, the support projections `P_t` increase strongly to the
identity. Also `P_(1/t)` converges strongly to zero: for each vector this is
absolute continuity of its squared-norm integral on the shrinking support
set. Hence `P_hat_t=U^*(1-P_(1/t))U` converges strongly to the identity.
Products of uniformly bounded strongly convergent operator families
converge strongly, so

    A_t=P_t P_hat_t P_t -> I strongly.

Fix any `c` with `0<c<1`, and let

    Q_t = 1_(c,1](A_t).

Because `A_t` is compact, `Q_t` has finite rank. On the range of `I-Q_t`,
the spectrum of `A_t` is contained in `[0,c]`, and therefore

    (1-c) ||(I-Q_t)x|| <= ||(I-A_t)x||.

The right side tends to zero for every fixed `x`, proving `Q_t->I` strongly.
Taking `c=kappa_n0(sigma)^2` and `t=lambda*sigma`, the range of `Q_t` is
exactly the selected span in ACG's definition of `M` in Theorem 8.14.
Thus these finite selected spaces strongly exhaust the ambient Hilbert
space for every fixed `sigma,n0`.

## Scope and attempted falsification

This proves only unweighted strong approximation. It does not imply
convergence in the graph/form norm of multiplication by an unbounded Mellin
weight, nor does it say that the transported convolution vectors
`e_m^(lambda)*e_n^*` and `f_m^(lambda)*f_n^*` have a uniform frame lower
bound. B3-187 already supplies an abstract counterexample to inferring a
form core from strong density alone. No estimate for the least Gram
eigenvalue, no `lambda`-rate, and no RH consequence follows.

The mixed component does not obstruct this strong exhaustion: it vanishes
for the finite semilocal symbol by B3-199. The separate Sonin component is
included in the ambient target of `Q_t->I`; it does not lie in `Range(P_t)`
at finite scale, but its mass against any fixed vector still tends to zero
as `t->infinity` by the strong-convergence estimate above.

## Next target

Try to strengthen `Q_t->I` to convergence in the fixed-index weighted form
norm for vectors in the form domain, or produce a source-specific vector
showing failure. A sufficient result must control

    || E (I-Q_t) F ||_2

for the actual multiplier `E` defining B3-182's Mellin weight. Strong
convergence alone does not control this quantity.
