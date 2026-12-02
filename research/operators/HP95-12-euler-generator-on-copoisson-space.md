# HP-95.12 — Euler generator on Burnol's co-Poisson subspace

Date: 2026-12-02. Status: exact generator intertwining proved on smooth
co-Poisson images. It preserves the zero-jet condition and gives a conditional
quotient-operator route to RH; density, closure and self-adjointness remain
open. No novelty claim is made for the co-Poisson/Mellin identities.

## Precise question

Burnol's co-Poisson subspace `P_a` is the orthogonal complement of the span
`Y_a` of completed-Mellin evaluators at all nontrivial zeta zeros, for
`0<a<1`. Does the natural scale generator act invariantly on this space and
induce an operator on `L_a/P_a` whose spectral data are the zero ordinates?

## Spaces and co-Poisson map

Work on `K=L2((0,infinity),dt)` with the cosine transform `F_+`. Burnol's
`L_a` consists of functions constant on `(0,a)` whose cosine transforms are
also constant there. Its closed subspace `K_a` consists of functions and
cosine transforms vanishing on `(0,a)`. Burnol proves
`dim(L_a/K_a)=2`. For `0<a<1`, put `A=1/a` and define, for a smooth source
`g` supported in `(a,A)`,

    (C_a g)(t) = sum_{n>=1} g(t/n)/n - g_hat(1),
    g_hat(s) = integral_0^infinity g(u) u^(-s) du.

Burnol's co-Poisson formula gives

    (C_a g)_hat(s) = zeta(s) g_hat(s),  0 < Re(s) < 1,

where a hat denotes the uncompleted right Mellin transform
`f_hat(s)=integral f(t)t^(-s)dt`. The completed transform is
`M(f)(s)=pi^(-s/2)Gamma(s/2) f_hat(s)`. These smooth co-Poisson images are
in `L_a`; their completed Mellin transforms vanish at each nontrivial zeta
zero to at least its full multiplicity. Burnol's Theorem 3.1 identifies the
closed co-Poisson subspace `P_a` with `Y_a^perp`.

## Exact differential intertwining

Set

    E = t d/dt + 1/2,       A_0 = -i E.

On the compactly supported source, define `Eg=ug'(u)+g(u)/2`, with the
variable `u` understood. The sum defining `C_a g(t)` is locally finite. Term
by term differentiation and one integration by parts give

    E_t(C_a g)(t) = C_a(Eg)(t).

The constant term is essential: since `g` is compactly supported away from
zero,

    (Eg)_hat(1)
      = integral_0^infinity (u g'(u)+g(u)/2) du/u
      = (1/2) g_hat(1).

The derivative of `-g_hat(1)` is exactly `-g_hat(1)/2`, matching that term.
Thus smooth co-Poisson images lie in `Dom(A_0)` and this test-image subspace
is invariant under both `E` and `A_0`. The Mellin-side identities are

    M(Ef)(s) = (s-1/2) M(f)(s),
    M(A_0 f)(s) = -i(s-1/2) M(f)(s).

These also follow directly from the co-Poisson formula and
`(Eg)_hat(s)=(s-1/2)g_hat(s)`. Multiplication by `s-1/2` preserves the full
zero jet at every nontrivial zeta zero (the center `s=1/2` is not a zeta
zero). Consequently the test-image subspace is contained in `P_a` and is
invariant there.

For the full domain, if `f in Dom(A_0) intersect L_a`, then `A_0 f` remains
in `L_a`: the local constant conditions are preserved by `E`, and
`F_+ E F_+ = -E` transfers the second condition. If also `f in P_a`, the
Mellin multiplier preserves all zero jets, so Burnol's
`P_a=Y_a^perp` characterization gives `A_0 f in P_a`. This proves domain
invariance, but not density of `Dom(A_0) intersect P_a` in `P_a`. For the
multiplier identity on this full domain, use the unitary log-coordinate map
`Wf(x)=e^(x/2)f(e^x)`, under which `E` becomes `d/dx`; Mellin integration by
parts is valid on `1/2<Re(s)<1`, and analytic continuation gives the
meromorphic identity used at the zero evaluators.

## Conditional quotient-spectrum criterion

The quotient `Q_a=L_a/P_a` has a positive Hilbert quotient norm because
`P_a` is closed. The formal induced action on `Q_a` is densely defined only
if the quotient image of `Dom(A_0) intersect L_a` is dense; it need not be
symmetric merely because `A_0` is symmetric in the ambient `L2` space. On
this domain each zero evaluator descends to a continuous functional. The
algebraic transpose has the action

    -i(rho-1/2),

because `M(A_0 f)(rho)=-i(rho-1/2)M(f)(rho)`. If the zero has multiplicity
`m_rho`, its jet functionals satisfy the triangular relation

    ell_(rho,k)(A_0 f)
      = -i(rho-1/2) ell_(rho,k)(f) - i k ell_(rho,k-1)(f).

For a densely defined quotient operator these relations put the Riesz
representers in its adjoint domain, with conjugate eigenvalue and, for
`k>0`, a nontrivial generalized-eigenvector chain. A self-adjoint
realization that contains these representers in its own domain and retains
the Mellin action would therefore force every zero onto the critical line
and every multiplicity to be one: self-adjoint operators have real
eigenvalues and no nontrivial Jordan chains. This is only a conditional
RH-and-simplicity criterion. An arbitrary self-adjoint extension need not
contain the evaluator vectors in its domain, and no result here establishes
that domain inclusion, existence, or absence of extra spectrum.
Burnol's completeness/minimality theorem does not supply graph-domain or
self-adjointness control.

## Attempts to falsify and remaining gates

- Checked the endpoint constant explicitly; omitting it would break the
  differential intertwining.
- Checked the Mellin multiplier sign by integration by parts and against
  Burnol's equation `M(F_+f)(s)=M(f)(1-s)`; `F_+ E F_+=-E`.
- The factor `s-1/2` is nonzero at every nontrivial zero: on the real point
  `s=1/2`, the alternating eta series is positive and
  `zeta(1/2)=eta(1/2)/(1-sqrt(2))<0`.
- `C_a g` is an actual L2 co-Poisson vector for the smooth compactly
  supported test sources used here. However, it has not been shown that these
  test images are dense in all of `P_a` in the `L_a` norm, nor graph-dense for
  the induced action.
- No particular closed or self-adjoint quotient realization, spectral
  completeness, zeta zero correspondence, Lean proof, numerical computation,
  or independent human review is supplied.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16
(2004), no. 1, 65–94, §§1–3. Formula (6) gives the co-Poisson Mellin identity;
Definition 4 and Theorem 3.1 identify `P_a=Y_a^perp` for `a<1`:
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.

## Next question

Prove or disprove density/graph density of smooth co-Poisson images in `P_a`,
then determine whether the quotient action has equal deficiency indices and
a self-adjoint extension containing the zeta evaluators in its domain. First
derive the exact quotient norm and an adjoint-domain criterion; do not treat
the formal Mellin eigenvalue calculation as a spectral theorem.
