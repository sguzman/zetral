# HP-95.16 — Ambient weighted convolution is unbounded

Date: 2026-12-02. Status: a general cutoff-estimate route has been ruled
out on the ambient weighted `L2` space. This is not an obstruction to the
Paley-Wiener-constrained co-Poisson density question.

## Proposition

Let `w(t)=|zeta(1/2+i t)|^2`. Let `K` be any nonzero Schwartz function and
define convolution

    (S_K F)(t) = integral_R K(t-s) F(s) ds.

Then `S_K` is not a bounded operator on `L2(R,w(t)dt)`.

### Proof

Hardy's theorem gives a critical-line zero `t0` of zeta. Let its finite
multiplicity be `m>=1`. Analyticity at `s=1/2+i t0` gives, locally,

    w(t0+x) = c |x|^(2m)(1+O(|x|)),  c>0.

Choose `psi in C_c^infty(-1,1)` with nonzero integral and define

    F_epsilon(s) = epsilon^(-1/2) psi((s-t0)/epsilon).

The input weighted norm satisfies
`||F_epsilon||_(L2(w)) = Theta(epsilon^m)`. Choose `d` with `K(d)!=0`.
Uniformly for `t` in a small neighborhood of `t0+d`,

    S_K F_epsilon(t)
      = epsilon^(1/2) K(t-t0) integral(psi) + O(epsilon^(3/2)).

The neighborhood can be chosen so that `K` is bounded away from zero and
`w` is positive there: zeros of zeta on the line are discrete. Hence
`||S_K F_epsilon||_(L2(w)) >= c_K epsilon^(1/2)` for small epsilon. The
operator norm ratio is at least a constant times
`epsilon^(1/2-m)`, which diverges because `m>=1`.

Hardy's theorem and its critical-line conclusion are reviewed in
R. C. Vaughan, “Hardy's legacy to number theory,” §2:
<https://doi.org/10.1017/S1446788700034984>.

## Relevance and limitation

Multiplication by a smooth source cutoff in log space becomes convolution in
the Fourier variable. The proposition shows there is no general weighted-
Young bound for that operation on the whole ambient `L2(w)`. It therefore
blocks a direct argument that assumes source cutoff is uniformly bounded in
the zeta-weighted norm.

The transforms in the actual problem are not arbitrary elements of
`L2(w)`: they are Fourier transforms of sources with a fixed compact support
interval, i.e. a constrained Paley-Wiener class. The concentrating test
functions above are not shown to belong to that class. Thus this is not a
counterexample to density, nor does it prove that a cutoff estimate fails on
the constrained domain. A valid proof may exploit that extra structure.

No computation, Lean formalization, independent human review, novelty claim,
or RH implication. The estimate is elementary once a critical-line zero is
given; the existence input is Hardy's classical theorem.

## Next step

Seek a cutoff/commutator estimate restricted to the fixed-interval
Paley-Wiener range, or abandon generic weighted convolution bounds and
attack the dual equation in HP-95.15 directly.
