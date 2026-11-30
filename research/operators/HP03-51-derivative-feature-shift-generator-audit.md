# HP-03.51 — Derivative features do not repair the natural shift generator

Date: 2026-11-30. Status: rigorous scoped obstruction; not a no-go for
other weighted spaces or operators that are not shift-covariant.

## Question

Does differentiating the shifted-zeta feature at a simple zero make it a
usable Hilbert-space eigenvector for the natural translation generator, or
does the same full-line/finite-window domain obstruction persist?

## Exact setup

For real `alpha`, let

    Phi_alpha(t) = zeta(1/2+i(alpha+t)).

The parameter derivative is

    Psi_alpha(t) = partial_alpha Phi_alpha(t)
                  = i zeta'(1/2+i(alpha+t)).

At a simple critical-line zero `rho_alpha=1/2+i alpha`, the value
`Psi_alpha(0)=i zeta'(rho_alpha)` is nonzero. This pointwise fact alone
does not give a Hilbert-space vector or an operator eigenvector.

## Full-line standard L2 fails, unconditionally

Ingham's mean-value theorem (1928), in the form recorded by Gonek,
*Mean values of the Riemann zeta-function and its derivatives*, Invent.
Math. 75 (1984), equation (3), gives for each fixed integer `m>=0`

    integral_1^X |zeta^(m)(1/2+it)|^2 dt
       ~ X/(2m+1) (log X)^(2m+1).

For `m=1` this is `X(log X)^3/3`, so `zeta'(1/2+it)` is not in
`L2([1,infinity))`. By conjugation symmetry and a fixed translation of the
integration variable, `Psi_alpha` is not in `L2(R)` for every fixed real
`alpha`. This conclusion is unconditional and uses no zero data. Thus the
parameter derivative does not repair the raw full-line feature map's
standard Lebesgue-space defect. Gonek's paper states the underlying theorem
and cites Ingham's 1928 source explicitly.

The same holds for any weighted `L2(w(t)dt)` whose measurable weight is
bounded below by a positive constant on a positive half-line. A weight that
decays enough to make this vector integrable is not translation invariant:
if all translations act unitarily on `L2(w dt)`, then
`w(t+a)=w(t)` almost everywhere for every `a`, which forces `w` to be
constant almost everywhere (up to the usual equivalence of densities).
This statement concerns weighted Lebesgue spaces; it does not classify
general translation-invariant Hilbert norms on distributions.

## Fixed finite windows do not support the natural translation orbit

On `L2([-T,T])`, `Phi_alpha` and `Psi_alpha` are legitimate vectors for every
finite `T>0`. But the assignment `Phi_alpha -> Phi_(alpha+a)` is not a
unitary group acting by translation on this fixed interval: translation
changes the window, and compression or zero extension does not preserve the
inner product for all vectors. The same applies to `Psi_alpha`.

There is also a direct domain obstruction for the usual self-adjoint
realizations of momentum `P=-i d/dt` on a finite interval. Such realizations
have quasi-periodic boundary condition `f(T)=e^(i theta)f(-T)` for a fixed
phase `theta`. If every `Phi_alpha` belonged to one such domain, then

    zeta(1/2+i(alpha+T)) = e^(i theta) zeta(1/2+i(alpha-T))

for every real `alpha`. The identity theorem extends this equality to the
common meromorphic domain in `s=1/2+i alpha`. In `Re(s)>1`, the Dirichlet
series coefficients then force `e^(i 2T log n)=e^(-i theta)` for all
positive integers `n`; `n=1` gives `e^(-i theta)=1`, while `n=2,3` imply
`2T log 2` and `2T log 3` are both integer multiples of `2 pi`. Since
`log 2/log 3` is irrational, this is impossible for `T>0`. Hence the full
continuous feature orbit cannot lie in the domain of any one self-adjoint
finite-interval momentum extension. Differentiating the identity in
`alpha` gives the same conclusion for the full family `Psi_alpha`.

This does not exclude a domain containing only the discrete zero-indexed
features, nor an operator other than momentum.

## Shift-covariance obstruction for discrete zero labels

There is a separate abstract obstruction. Let `U(a)` be a unitary group on a
Hilbert space with `U(a)Phi_alpha=Phi_(alpha+a)`, and let `H` be self-adjoint
with a domain invariant under every `U(a)`. If `HU(a)=U(a)H` on that domain,
then from `H Phi_alpha=lambda Phi_alpha` it follows that

    H Phi_(alpha+a)=lambda Phi_(alpha+a)

for every `a`. In particular, if two zero-indexed features `Phi_alpha` and
`Phi_beta` are eigenvectors, the group element `U(beta-alpha)` transports
one to the other and forces their eigenvalues to be equal. Therefore no
shift-covariant operator on a translation-invariant domain can assign
distinct zero ordinates to the translated features. Replacing both features
by their parameter derivatives leaves the covariance argument unchanged.

This rules out a specific but natural strategy: making the desired operator
commute with the same unitary shift group that transports the zeta features.
An operator that breaks that covariance, a domain not invariant under the
group, or a different feature map is outside the result. It does not rule
out every Hilbert–Pólya construction.

## Falsification and status

The full-line conclusion is an immediate application of the classical
Ingham mean-square theorem, independently checked against Gonek's displayed
equation (3). The finite-interval argument uses the classification of
self-adjoint first-derivative extensions on an interval and the uniqueness
of analytic continuation; the Dirichlet coefficient contradiction is
explicit. The covariance lemma is a direct operator calculation. None uses
numerics or assumes RH. No Lean formalization or independent human review was
performed. This is a scoped negative result, not a novelty claim.

The route remains open only if one supplies a different ambient norm/domain
and shows the relevant shift covariance is broken in a controlled,
zero-independent way while preserving self-adjointness and both directions
of the exact spectral correspondence.

## Sources

- A. E. Ingham, *Mean-value theorems in the theory of the Riemann zeta-
  function*, Proc. London Math. Soc. (2) 27 (1928), 273–300; theorem quoted
  as equation (2) in Gonek below.
- S. M. Gonek, *Mean values of the Riemann zeta-function and its
  derivatives*, Invent. Math. 75 (1984), 123–141, equation (3),
  https://doi.org/10.1007/BF01403094.
- HP-03.50, `research/operators/HP03-50-shifted-zeta-kernel-audit.md`.

