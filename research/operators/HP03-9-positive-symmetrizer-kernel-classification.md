# HP-03.9 — Positive formal symmetrizers are theta-weighted convolution kernels

Date: 2026-11-29. Status: conditional kernel classification with an explicit
domain hypothesis for the factorization consequence. It is not a
zero-independent Hilbert–Pólya operator.

## Question

For the theta-gauged differential expression in Hedenmalm's pencil, what
positive distribution kernels can make the expression formally symmetric?
If the pair form must factor through `L` and its domain includes the
constant gauge mode, what does that force on the kernel's Fourier measure?

## Formal symmetrizer equation

Set

    w(x)=exp(-phi(x))=Theta_00(i exp(2x)),
    p(x)=phi'(x),
    D=-i d/dx,
    A=exp(phi) D exp(-phi)=D+i p.

The source pair identity becomes symmetry of `A` in the positive form
`q(g,h)=<Qg,h>` on `C_c^infinity(R)`, where `Q` is its distribution kernel.
Assume `Q(x,y)` is a Hermitian distribution kernel and `q(g,g)>=0` on
compact tests. Since `A*=D-i p` on compact tests, formal symmetry is

    A*Q=QA.

Writing the kernel as `K(x,y)`, the commutator with `D` has kernel
`-i(partial_x+partial_y)K`; hence

    (partial_x+partial_y+p(x)+p(y)) K(x,y)=0.

Conjugate by the positive smooth factor `exp(phi(x)+phi(y))`. The resulting
distribution `R=exp(phi(x)+phi(y))K` satisfies
`(partial_x+partial_y)R=0`. In coordinates `r=x-y`, `s=x+y`, this is
`2 partial_s R=0`; every distributional solution is independent of `s`.
Thus

    K(x,y)=w(x) w(y) kappa(x-y).

Because multiplication by `w` maps `C_c^infinity` bijectively to itself,
positivity of `Q` is equivalent to positive definiteness of the convolution
distribution `kappa`. The Bochner–Schwartz theorem therefore represents
its Fourier transform by a positive tempered measure `nu`:

    kappa(r) = integral_R exp(i xi r) d nu(xi),

in the distributional Fourier convention. This classifies the positive
formal symmetrizers under the stated distribution-kernel assumptions.

## Consequence of factoring through `L`

The pair form factors through `L` precisely when its gauge expression
factors through `Dg`. If the form domain includes the constant function
`1`, then `D1=0` forces `q(1,h)=0` for every admissible `h`; equivalently,
`Q1=0`. For the classified kernel this says

    w(x) (kappa*w)(x)=0,
    kappa*w=0.

The Fourier transform of `w` is `Xi` up to the harmless sign convention:
Hedenmalm's Mellin identity is
`Xi(alpha)=integral_R exp(i alpha x) w(x) dx`, and `Xi` is even. Therefore

    Xi(xi) d nu(xi)=0,
    supp(nu) is contained in {real xi : Xi(xi)=0}.

The zeros of the nonzero entire function `Xi` are discrete. In particular,
if `nu` is absolutely continuous with respect to Lebesgue measure, then
`nu=0` and the symmetrizer is trivial. Every nontrivial positive measure
compatible with this constant-mode factorization must be atomic on the real
Xi-zero set. This does not show that the source's `H_finite` completion
contains the constant mode: HP-03.6 proves only that the literal finite
span does not contain it. The support conclusion is conditional on domain
closure including that mode.

## Sharpness at the formal level, and why it is circular

For any finite set `S` of real zeros and weights `c_gamma>0`, define

    K_S(x,y)=w(x)w(y) sum_(gamma in S) c_gamma exp(i gamma (x-y)).

This is a positive finite-rank kernel. The PDE above holds term by term, so
it is a formal symmetrizer. Also `K_S 1=0`, because each integral
`integral w(y) exp(-i gamma y) dy` is `Xi(gamma)=0`. Thus the zero-support
condition is sharp for formal kernels.

It also factors through `D` as a positive finite-rank form. For each real
zero set

    h_gamma(x)=i integral_(-infinity)^x w(y) exp(i gamma y) dy.

The total integral is zero, so both endpoint tails decay and
`h_gamma in L^2`. Integration by parts gives
`<Dg,h_gamma>=<g,w exp(i gamma .)>` for compactly supported `g`. Consequently
the positive semidefinite finite-rank form induced by

    K_metric f = sum_(gamma in S) c_gamma <f,h_gamma> h_gamma

satisfies
`<Dg,K_metric Dh>=<K_S g,h>`.

This construction uses selected zeros explicitly, is finite rank, and has
not been shown to give a positive-definite norm on the source eigenfunction
span, a dense domain, a closable operator, a complete spectrum, or the
required multiplicities. If extended to all zeros, it would still require
RH for the zero set to lie on the real Fourier axis and would remain
zero-dependent. It is a falsification of any inference that formal
symmetry/positivity alone yields an independent Hilbert–Pólya operator.

## Falsification, scope, and prior art

- The local transported metric corresponds to `nu=d xi` (up to normalization).
  It solves the formal symmetry PDE but does not annihilate constants, so it
  cannot factor through `D` on a domain containing `1`; this recovers the
  obstruction in HP-03.7.
- A smooth positive Fourier density cannot satisfy the constant-mode
  condition because an entire nonzero function has a discrete real zero
  set. Atomic measures at real zeros do satisfy it, confirming that the
  absolute-continuity hypothesis is essential.
- A domain excluding constants may evade the support conclusion. A general
  closed or self-adjoint realization requires a separate domain and
  completeness analysis.
- Hedenmalm, arXiv:2606.17494v1 §§3.2–3.3 and 4.2, provides the theta gauge,
  Mellin transform, finite zero-generated span, and motivating pair identity.
  The positive-distribution representation is the classical
  Bochner–Schwartz theorem. No novelty or RH claim is made.

The kernel PDE, its distributional solution, and the rank-finite example
were derived directly. The Bochner–Schwartz representation is imported; no
Lean formalization or independent human review was performed.

## References

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1 (2026), <https://arxiv.org/abs/2606.17494>.
- Bochner–Schwartz theorem: positive-definite tempered distributions are
  Fourier transforms of positive tempered measures; see the theorem cited
  as Bochner–Schwartz in standard distribution theory.
