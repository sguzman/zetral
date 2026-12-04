# HP-95.159 — The theta pair criterion and its zero-dependent operator model

Date: 2026-12-04. Status: exact algebraic audit of Hedenmalm's finite-
solution pair condition. Its positive-form existence is equivalent to RH
when no zero-independent structure is required: under RH, the transformed
solutions can be orthogonalized by a zero-dependent Hilbert norm; off RH,
the pair identity contradicts positivity. This supplies a symmetric, in
fact self-adjoint, diagonal model only by using the target zero set itself.

## Question

Does the sesquilinear symmetry condition for
`(L_phi D^times,L_phi)` on finite linear combinations of theta solutions
define an ordinary symmetric operator? Is existence of an unspecified
positive form independent evidence for RH?

## Algebraic operator induced by the pair

Write `D=D^times=-i d/dx` in logarithmic coordinate `x=log t`,
`L=L_phi=D+D phi`, and

    Theta(x)=exp(-phi(x)),
    Lf=exp(-phi) D(exp(phi)f).

Let `V` be the complex span of the functions `u_alpha` indexed by all
zeros `Xi(alpha)=0` in Hedenmalm's construction. Its differential equation
gives

    L D u_alpha = -alpha L u_alpha.

Thus `LD(V) subset L(V)`. Suppose there is a positive Hilbert space
`H_2` containing these vectors, with inner product `(<.,.>_2)` satisfying
Hedenmalm's pair identity

    <LDu,Lv>_2 = <Lu,LDv>_2,       u,v in V.                 (1)

Set `H=closure(L(V))` in `H_2` and define

    Dom(T_0)=L(V),
    T_0(Lu)=LDu.

This is well-defined. If `Lw=0` for `w in V`, then (1) gives
`<LDw,Lv>_2=0` for every `v in V`; since `LDw` belongs to `L(V)`, it is
orthogonal to a dense subspace of `H`, hence `LDw=0`. Therefore changing a
representative by an element of `ker(L|_V)` does not change `LDu`. The same
identity (1) now says exactly that `T_0` is symmetric on the dense domain
`L(V)` in `H`. In particular, `T_0` is closable.

For every zero `alpha`,

    T_0(Lu_alpha)=-alpha Lu_alpha.

The vector `Lu_alpha` is nonzero. Otherwise the equation above gives
`LDu_alpha=0`; `Lu_alpha=0` implies `u_alpha=c Theta`, and direct
calculation gives

    LD Theta = Theta phi''.

But `phi''` is not identically zero: the source has
`phi(t)=pi t^2-(9/2)log(t)-log(2 pi^2)+O(t^-2)` as `t -> infinity`,
so in `x=log(t)` its second derivative grows as `4 pi exp(2x)`. This is a
contradiction unless `c=0`, which would make `u_alpha=0`; the identity
`D u_alpha+alpha u_alpha=(1/i)Theta` rules that out.

The images `w_alpha=L u_alpha` for distinct zero locations are linearly
independent. If `sum_j c_j w_(alpha_j)=0`, then `v=sum_j c_j u_(alpha_j)`
lies in `ker(L)=C Theta`. With Fourier convention
`fhat(xi)=integral f(x)exp(-i xi x)dx`, the first-order equation gives

    (xi+alpha) uhat_alpha(xi)=(1/i) Thetahat(xi).

The functions `Theta` and `u_alpha` decay faster than exponentials at both
ends in log coordinates, so these transforms exist; `Thetahat` is nonzero
and analytic. On an open set where it is nonzero, the assumed relation
becomes

    (1/i) sum_j c_j/(xi+alpha_j)=C.

The rational identity forces `C=0` by its limit at infinity, then each
residue gives `c_j=0`. Thus the transformed solutions are independent,
including when some zero locations are nonreal.

For basis vectors, pair symmetry (1) is exactly

    (alpha-conjugate(beta)) <w_alpha,w_beta>_2 = 0.          (2)

Taking `alpha=beta` shows that a nonreal zero would force
`||w_alpha||_2=0`, contradicting positivity and nonvanishing. Thus any
positive pair form forces RH, as in Hedenmalm's criterion. Conversely,
assuming RH, the linear independence just proved lets us declare distinct
`w_alpha` orthogonal with any positive weights and complete their finite
span. Equation (2) then holds, and the induced operator is diagonal with
real eigenvalues `-alpha`. On the finite-support domain its closure is the
self-adjoint diagonal operator on the weighted square-summability domain.

This converse is deliberately zero-dependent: the inner product is defined
by indexing an orthogonal basis with the zeta zeros. It does not constitute
an independent RH argument or a useful zero-independent Hilbert–Pólya
construction. It shows that an unspecified positive pair form, by itself,
adds no content beyond RH. A meaningful construction must prescribe a
zero-independent target space and norm before imposing (1).

## What this does not provide

- No zero-independent positive Hilbert norm satisfying (1) has been
  constructed. The artificial RH-conditional norm only demonstrates why
  the target space must be specified independently of the zeros.
- The artificial diagonal model has one basis vector per distinct zero
  location. It does not encode analytic multiplicities and is not a
  two-way identification with a previously specified operator spectrum.
- The natural theta-derived norm, if one exists, still needs domain and
  closure analysis; its deficiency indices and spectral completeness are
  not established here.

The remaining question is whether a zero-independent theta-based `H_2`
exists for which (1) holds and the resulting operator has a useful
self-adjoint realization. This is distinct from the Burnol quotient
defect in HP-95.20; no transfer between the frameworks is asserted.

## Prior art, verification, and scope

Hedenmalm introduces the boundary-value characterization and pair condition
in §§3.3–4.2 of *Spectral interpretation of Riemann zeta zeros*,
arXiv:2606.17494v1 (16 June 2026). The source does not prescribe or
construct the positive Hilbert form. The quotient-operator descent,
linear-independence argument, and zero-dependent converse above are direct
deductions from the stated differential equations. The `LD Theta`
calculation and Fourier-transform signs were rechecked. No numerical
calculation, Lean proof, independent human review, novelty claim, natural
Hilbert–Pólya operator, or RH proof is supplied.

Primary source: [Hedenmalm, arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1).

## Backlog

- **Question:** can a positive Hilbert form satisfying (1) be specified
  entirely from the theta kernel, independently of the zero locations, and
  what are the deficiency indices of its induced `T_0`?
- **Prerequisites:** Hedenmalm §§3.3–4.2; an explicitly specified positive
  target space; the theta-kernel differential identities; domain control
  for the closure of `T_0`.
- **Expected information gain:** a zero-independent positive form would
  turn the conditional diagonal criterion into a genuine operator route; a
  finite Gram obstruction would rule out the proposed theta realization.
- **Experimental design / falsification:** specify the target norm without
  zero data, derive its Gram kernel from theta/source formulas, and compare
  its Gram entries against (2). Seek a rigorous negative principal minor or
  prove positivity on the full finite span. Then establish density,
  kernel-descent, and both deficiency indices. Finite positivity is only
  diagnostic.
- **Dependencies:** HP-95.22, HP-95.109–.111; Hedenmalm's theta source and
  pair identity. No connection to HP-95.20 is assumed.
- **Acceptance:** an explicit zero-independent positive Hilbert space and
  proof of (1), followed by a self-adjoint realization and a two-way
  spectral statement with multiplicities, or a rigorous obstruction to
  the theta pair condition.
- **Verification:** check inner-product positivity, operator descent,
  density, both deficiency spaces, and all eigenvalue/multiplicity claims.
