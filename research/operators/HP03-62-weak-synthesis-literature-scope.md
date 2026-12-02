# HP-03.62.167 — Weak synthesis theorem does not transfer directly to T_theta

Date: 2026-12-02. This checks whether a recent ultradifferentiable
weak-spectral-synthesis theorem directly resolves the theta zero-jet problem.
It does not under the currently stated hypotheses; a useful dual/topological
bridge remains to be found.

## Source result

N. Abuzyarova and Z. Fazullin, *Invariant subspaces in non-quasianalytic
spaces of Omega-ultradifferentiable functions on an interval*, Eurasian
Mathematical Journal 15(3) (2024), 9–24,
[DOI 10.32523/2077-9879-2024-15-3-09-24](https://doi.org/10.32523/2077-9879-2024-15-3-09-24), study closed
differentiation-invariant subspaces `W` of a non-quasianalytic
`Omega`-ultradifferentiable space `U_Omega(a,b)` on a finite interval.
Theorem 2.1 assumes the spectral identity `sigma_W=-i Lambda_W` and gives
weak spectral synthesis when the completeness radius satisfies
`r(Lambda_W)<|I_W|/2`, where `I_W` is the residual interval. Corollary 2.1
states that a noncompact residual interval in `(a,b)` yields weak synthesis;
classical synthesis occurs exactly when `I_W=(a,b)`.

## Comparison with the theta nullspace

The theta space is a global inductive union on `R`, with seminorms controlling
all derivatives against `exp(-a exp(2|x|))`. Its nullspace

    N={phi in T_theta : L_phi has the full Xi zero divisor}

is closed and translation invariant, hence differentiation invariant. The
Xi exponential modes, however, are not elements of this rapidly decaying
test space: they live in the strong dual as translation eigenfunctionals.
This is a structural mismatch with a theorem whose `Exp W` consists of
exponential monomials contained in `W` itself.

However, the cited result is formulated for a fixed finite interval and a
specified non-quasianalytic `Omega`-UDF topology, with a residual interval
and a completeness-radius hypothesis. No identification has been proved
between `T_theta` (or its quotient by translates) and such an interval
space. Restriction to a bounded interval loses the global double-exponential
tail seminorms; the restriction image includes arbitrary compactly extended
smooth data, while the paper's theorem requires one fixed `Omega` function
class. Nor has the residual interval or the spectral identity for the
restricted theta nullspace been established. Finally, the target here is a
predual zero-jet subspace and its translate closure, whereas the theorem
decomposes a function-space invariant subspace into residual functions plus
its exponential monomials. Thus Theorem 2.1 cannot be invoked from shared
translation/differentiation invariance alone.

Odinokov's synthesis theorem in `P_Omega` is also not directly applicable:
that space consists of Laplace transforms of compactly supported
distributions and has exponential-type growth, whereas the theta Fourier
image has the `k log k` horizontal envelope of HP-03.62.111. See
[Odinokov (2000)](https://www.mathnet.ru/links/1e74559b7c2d4e3d1f49e6c3cfdc655c/im297_eng.pdf),
Theorem 6 and the Paley–Wiener description in §1.

## Result and next question

This is a scope audit, not a synthesis theorem or a counterexample. It
rules out citing these results without proving a topology-preserving
embedding and all relevant hypotheses. The next analytic question is whether
the strong dual of `T_theta` admits a local-support/residual decomposition
analogous to `I_W` while retaining the global tail weights. If it does,
identify the resulting spectral-radius condition; if not, prove a concrete
obstruction. The existing positive-kernel obstruction HP-03.62.152 means
that a generic noncompact convolution approximate identity cannot simply be
assumed to act on all of `N`.

No proof transfer, numerical experiment, Lean check, human review, or novelty
claim is made. The literature was checked at the theorem and definition
level in the publisher-hosted paper; no general survey or comprehensive
novelty search is asserted.
