# B3-192 — Near-resonant prime poles and kernel coalescence

Date: 2026-11-29. Status: exact arithmetic and Hardy-kernel identities;
aggregate singular-value asymptotics remain unresolved.

## Question

How do distinct prime-pole families interact in the rank-one residue
expansion of the semilocal Hankel block? Are their kernels uniformly
separated, and are their scalar residue coefficients uniformly of size
`n^(-1/2)`?

## Arithmetic near-resonance

Fix distinct primes `p,q in S_f` and put `alpha=log(q)/log(p)`. This ratio is
irrational, since a rational value would imply equality of positive powers
of distinct primes. By the elementary Dirichlet approximation theorem,
there are infinitely many positive integers `n` and integers `m` such that

    |alpha*n - m| < 1/n.

At the `p`-pole `z_(p,n)=2 pi i n/log(p)`,

    |1 - q^(-z_(p,n))|
      = |1 - exp(-2 pi i alpha*n)| <= 2 pi/n.

The numerator of `rho_q(z_(p,n))` has modulus at least `1-1/q`, hence

    |rho_q(z_(p,n))| >= (1-1/q)n/(2 pi)

along this infinite subsequence. Combining with B3-191's exact `p`-residue,
the archimedean lower bound, and the uniform lower bounds for all other
finite factors gives

    |Res_(z=z_(p,n)) U_S(z)| >= c_(S,p,q) n^(1/2)

on that subsequence, for an explicit positive constant

    c_(S,p,q) = (1-1/p)(1-1/q)/(2 pi sqrt(log(p)))
                 product_(r in S_f, r != p,q) (1-1/r)/2.

Thus the residue lower estimate from B3-191 is true but very nonuniform: at
near-resonances, other local factors can make the individual residues grow
like `n^(1/2)` or larger. Distinct poles do not imply a uniformly bounded
residue family.

## Exact cross-kernel identity

In the Cayley coordinate used by Connes--Consani,

    x(t) = (2 i t + 1)/(2 i t - 3),

and the normalized Hardy reproducing kernel at `x(t)` has inner-product
magnitude

    |<k_(x(t)), k_(x(s))>| = 1/sqrt(1+(t-s)^2).

Indeed, `1-|x(t)|^2=8/(9+4t^2)` and direct simplification gives
`|1-conj(x(t))*x(s)| = 8 sqrt(1+(t-s)^2)/sqrt((9+4t^2)(9+4s^2))`.
After normalization the factors cancel as displayed.

For the Dirichlet approximants above, the two distinct prime frequencies
satisfy

    |t_(p,n)-t_(q,m)|
      = (2 pi/log(q)) |alpha*n-m| < 2 pi/(n log(q)) -> 0.

Therefore the corresponding normalized Hardy kernels have inner products
whose magnitudes tend to `1`: the two pole families contain arbitrarily
close, nearly parallel kernel vectors. This rules out a uniform Riesz
separation argument for the ungrouped union of prime-pole kernels.

## Consequence and limitation

The arithmetic has two opposing effects at near-resonance: an individual
prime-pole residue grows, while its normalized kernel becomes nearly
parallel to a vector from another prime. The associated rank-one terms may
then cancel or reinforce depending on their phases and paired residues.
Neither scalar residue size nor pole-set disjointness alone yields a lower
bound on singular values. A valid tail analysis must group resonant poles
and estimate the combined finite-rank blocks, including the complex phases.
This is specific information about the actual local factors, but it does
not prove the ACG rate false or true.

## Verification and literature

The Dirichlet approximation step, local-factor inequalities, pole-distance
identity, and normalized-kernel formula are exact. The local-factor setup
and pole expansion are in Connes--Consani,
[arXiv:2008.10974v1](https://arxiv.org/abs/2008.10974), equations (1), (16),
and Theorem 4.15(ii). The Cayley map is stated in that paper immediately
after its main theorem. No numerical computation or novelty claim is used.
