# HP-03.62.177 — Strong-dual topology and convolution averages

Date: 2026-12-02. Status: weighted-step topology and average-growth results
proved; fixed-kernel injectivity is disproved. No spectral-synthesis result.

## Test space and exact strong topology

Let

    p_(a,j)(phi)=sup_x |phi^(j)(x)| exp(a exp(2|x|)),
    T_a={phi in C^infinity(R): p_(a,j)(phi)<infinity for every j},
    T_theta=indlim_(a down to 0) T_a.

Use a sequence `a_n=2^(-n)`, which gives the same union. Each `T_a` is
Fréchet: a sequence Cauchy in every weighted derivative seminorm has
uniformly convergent derivatives on compact sets, whose limits are the
derivatives of a smooth function and retain all the weighted bounds.

If `A>a`, the inclusion `T_A -> T_a` is compact. For a set bounded in
`T_A`, each weighted target derivative
`exp(a exp(2|x|))*phi^(j)(x)` tends uniformly to zero at infinity, since it
is bounded by `p_(A,j)*exp(-(A-a)exp(2|x|))`. These families are
equicontinuous: differentiating the target-weighted derivative uses
`phi^(j+1)` and the locally Lipschitz weight; the factor
`exp(2|x|)exp(-(A-a)exp(2|x|))` remains bounded. Arzelà–Ascoli and a
diagonal subsequence over `j` give convergence in every target seminorm.
Thus this is a countable compact inductive limit of Fréchet spaces (a Silva
space), hence regular: every bounded subset of `T_theta` is bounded in one
step. The compact-inductive-limit regularity theorem is standard; see Liu,
*Evolution Equations and Scales of Banach Spaces* (1989), §I.1.

It follows directly from the definition of the strong dual that

    beta(T_theta',T_theta)
      = initial topology for the restrictions
        T_theta' -> T_(a_n)'_b, for all n.

Indeed, a bounded set in `T_theta` is bounded in one step, while every
bounded set in a step remains bounded under its continuous inclusion into
`T_theta`. Therefore uniform convergence on bounded sets of `T_theta` is
exactly uniform convergence on bounded sets in each step. This gives a
direct topological description without importing a fixed-derivative-sequence
ultradifferentiable model.

## Convolution-average growth

Let `eta` be a compactly supported smooth kernel with support in `[-R,R]`,
and define

    F_eta(x)=Psi(y -> eta(x-y)),  Psi in T_theta'.

For any step `T_b`, continuity of the restriction gives finite `N` and `C`
with `|Psi(phi)| <= C max_(j<=N) p_(b,j)(phi)`. For any requested `A>0`,
choose `b < A exp(-2R)`. The translate support gives

    p_(b,j)(eta^(k)(x-·))
      <= ||eta^(k+j)||_infinity exp(b exp(2R) exp(2|x|)),

so, after taking the maximum over `j<=N`,

    for every A>0 and k>=0, there is C_(A,k) with
    |F_eta^(k)(x)| <= C_(A,k) exp(A exp(2|x|)).

Thus every fixed compact smoothing of a strong-dual functional lies in the
separate-derivative sub-double-exponential growth class. The constants may
depend on the kernel and derivative order; no uniformity as the smoothing
scale tends to zero follows.

## Falsification: one fixed average cannot encode the functional

Assume `eta` is nonzero and compactly supported. Its bilateral Laplace
transform `H(z)=integral eta(t)exp(-zt)dt` is entire of exponential type and
tends to zero on the imaginary axis by the Riemann–Lebesgue lemma. If `H`
had no zeros, Hadamard factorization for a zero-free entire function of
order at most one would give `H(z)=exp(az+b)`. Such a function cannot tend
to zero at both ends of the imaginary axis. Hence `H(z0)=0` for some complex
`z0`.

The nonzero functional

    Psi_(z0)(phi)=integral exp(z0*x)phi(x) dx

is continuous on every `T_a`, since
`integral exp(Re(z0)*x-a exp(2|x|)) dx < infinity`. But

    F_eta(x)=Psi_(z0)(eta(x-·))=exp(z0*x)H(z0)=0.

Therefore a single fixed compact convolution average is not injective on
`T_theta'`; its value and all its derivatives can lose a nonzero
functional. This is a concrete obstruction to characterizing an arbitrary
annihilator from one smoothed function. For a normalized approximate
identity `eta_epsilon`, `H(epsilon*z0)->H(0)=1`, so this particular
functional is detected at sufficiently small scales. HP-03.62.168 already
proves the full approximate-identity family converges strongly to `Psi`;
using that whole family is different from using one fixed average.

## Relevance and limits

This supplies the direct strong-topology calculation requested after the
weighted-ultradifferentiable literature audit and proves a necessary
sub-double-exponential growth bound for convolution averages. It also
falsifies fixed-kernel reconstruction. It does not prove that every
theta-null functional is a divisor-mode sum, classify the smooth
theta-null functions, or establish spectral synthesis. The all-scale
regularizations of an annihilator remain in the nullspace, but their
scale-dependent growth constants are uncontrolled by this argument.

Next target: derive a scale-uniform compactness/compatibility criterion for
the full regularization family that is strong enough to classify
theta-convolution null solutions, or produce a nonzero null solution in the
resulting growth class. Acceptance requires an argument in the exact
`T_theta'` strong topology; pointwise growth of one average is insufficient.

Manual proof; no Lean or numerical work, no independent human review,
novelty claim, RH proof, or Hilbert–Pólya operator is claimed.

## Literature

- G. Z. Liu, [*Evolution Equations and Scales of Banach Spaces*](https://doi.org/10.6100/IR311397), PhD thesis, TU Eindhoven, 1989, §I.1, on regularity of compact inductive limits.
- A. Debrouwere and J. Vindas, [*On weighted inductive limits of spaces of ultradifferentiable functions and their duals*](https://arxiv.org/abs/1710.03731) (2017). Its fixed derivative-sequence spaces do not identify with `T_theta`; see HP-03.62.176.
