# HP-03.46 — Tempered symmetrizer completions contain the constant mode

Date: 2026-11-30. Status: rigorous conditional extension of HP-03.9's
domain hypothesis; no-go for faithful factor-through metrics in this kernel
class whose completed form factors through `D`.

## Question

HP-03.9 showed that a positive distribution-kernel symmetrizer has spectral
measure supported on the real Xi zeros if its form factors through `D` and
its domain contains the constant gauge mode. Is that mode automatically in
the natural completion of compactly supported gauge tests for every positive
tempered kernel in the classified family?

## Theorem

Let `w(x)=Theta_00(i exp(2x))`, so `w` is a positive Schwartz function, and
let `Xi` be its Fourier transform up to the fixed nonzero normalization.
Let `nu` be any positive tempered measure and define on
`C_c^infinity(R)`

    q_nu(g)=integral_R |F(w g)(xi)|^2 d nu(xi).

Then the constant function `1` is represented by a vector in the
semidefinite completion of `C_c^infinity` under `q_nu`. Its squared
seminorm is

    q_nu(1)=integral_R |F w(xi)|^2 d nu(xi)<infinity.

If `q_nu` is faithful on the constant mode, that vector is nonzero. If the
completed form is required to factor through `D` (so the gauge kernel of
`D` is null), then necessarily `q_nu(1)=0`, and hence

    Xi(xi) d nu(xi)=0,
    supp(nu) subset {xi in R : Xi(xi)=0}.

Thus every nonzero positive measure satisfying this completed
factor-through condition is supported on the real Xi-zero set. If `nu` is
absolutely continuous, it must be zero. The statement is conditional on the
completed form actually factoring through `D`; it does not rule out a
smaller domain whose form does not extend with that factorization.

## Proof

Choose a smooth cutoff `chi` of compact support with `chi=1` near zero and
put `chi_R(x)=chi(x/R)`. Since `w` is Schwartz,

    w chi_R -> w in S(R).

Indeed, outside a growing compact interval every derivative of `w` decays
faster than every polynomial, while derivatives of `chi_R` are bounded by
constants times negative powers of `R`. Fourier transformation is continuous
on the Schwartz space, so

    F(w chi_R) -> Fw in S(R).

Because `nu` is a positive tempered measure, there is `N` such that
`integral (1+|xi|)^(-N) d nu(xi)<infinity`. Consequently, for a sufficiently
large Schwartz seminorm,

    integral |v(xi)|^2 d nu(xi)
      <= C sup_xi (1+|xi|)^(N+1) |v(xi)|^2.

Schwartz convergence therefore implies convergence in `L^2(nu)`. Hence
`F(w chi_R)` is Cauchy in `L^2(nu)` and represents the limit vector `1` in
the `q_nu` completion. Its norm is `||Fw||_(L2(nu))`, finite since `Fw` is
Schwartz and `nu` is tempered.

If the completed form factors through `D`, the constant mode `D1=0` must
have zero seminorm. Positivity of `nu` then gives `Fw=0` `nu`-almost
everywhere. Since `Fw` is a nonzero scalar multiple of `Xi` and is
continuous, the measure is supported on its real zero set. A nonzero entire
function has a discrete real zero set, so an absolutely continuous measure
with this support is zero.

There is also a graph-closure obstruction that does not assume the constant
is in the operator domain. Suppose a target Hilbert space `H_2` is continuously
and injectively embedded in distributions, and a linear map `B:C_c^infinity -> H_2`
agrees distributionally with `D` and satisfies

    ||B g||_(H_2)^2 = q_nu(g),    g in C_c^infinity.

If `q_nu(1)>0`, no such map exists. Indeed, the cutoffs `chi_R` are Cauchy in
the `q_nu` seminorm and `q_nu(chi_R)->q_nu(1)>0`. The norm identity makes
`B chi_R` Cauchy in `H_2`, with a nonzero limit. But `D chi_R` is eventually
zero on every compact set, so it converges to zero in distributions. The
continuous embedding forces the `H_2` limit to be zero, contradicting its
positive norm. Thus merely excluding the constant vector from the operator
domain does not evade the obstruction if the domain still contains all
compact tests and the target norm controls distributions.

This graph argument is conditional on precisely those regularity hypotheses.
It leaves open domains that do not contain `C_c^infinity`, target Hilbert
spaces with no continuous distribution embedding, and zero-supported
measures for which `q_nu(1)=0`.

## Gaussian instance and the spectral warning

For `d nu(xi)=exp(-xi^2)d xi`, the induced positive form is faithful on
`C_c^infinity`. Its completion is `L^2(exp(-xi^2)d xi)` under the map
`Jg=F(wg)`. The annihilator argument in the graph space
`L^2((1+xi^2)exp(-xi^2)d xi)` shows `J(C_c^infinity)` is a core for
multiplication by `-xi`. Since

    J(w^(-1) D(wg)) = -xi Jg,

the gauge expression `A_0=w^(-1)Dw` closes to the self-adjoint multiplication
operator with spectrum `R`, purely absolutely continuous and no eigenvalues.
The constant mode has strictly positive norm because `Xi` is not zero
identically, so this self-adjoint realization fails the required
factor-through-`D` condition.

The source equation in gauge variables is `(A+alpha)g=C`, `u=wg`. Under
`J`, it becomes

    (alpha-xi) F(u)(xi) = C F(w)(xi).

For real `alpha` and `C != 0`, a solution lies in this Gaussian completion
exactly when `Xi(alpha)=0`; the zero cancels the denominator's pole. Thus
the zeros mark regularity of this forcing-vector equation, not eigenvalues
of the self-adjoint closure. This illustrates why formal symmetrizability
and self-adjoint closure alone do not give the required spectral
correspondence.

## Scope and falsification

- This extends HP-03.9's constant-mode domain hypothesis to the natural
  completion of `C_c^infinity` for every positive tempered measure in the
  classified kernel family.
- If `q_nu(1)>0`, no factorization through `D` into a target Hilbert space
  continuously embedded in distributions can hold even on all compact
  tests. The cutoff sequence gives the contradiction directly.
- It does not rule out arbitrary non-core domains, non-tempered kernels, or
  target spaces without distribution-continuous embeddings.
- It does not show that a zero-supported measure has a valid domain,
  closable pair, correct multiplicities, or zero-independent construction.
- The derivation uses Schwartz cutoffs, the tempered-measure bound, and the
  HP-03.9 kernel classification. Gaussian closure is checked directly by
  Fourier/graph-core density. Manual proof only; no Lean, computation,
  independent human review, or novelty claim.

## Sources

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1, §§3.2–3.3 and 4.2:
  https://arxiv.org/abs/2606.17494.
- Zetral HP-03.9, HP-03.26, and
  `research/operators/HP03-46-gaussian-symmetrizer-continuous-spectrum.md`.
