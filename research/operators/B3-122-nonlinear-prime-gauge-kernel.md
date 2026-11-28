# B3-122 — Nonlinear prime-gauge Weil kernel collapses to one scalar copy

Date: 2026-11-28. Status: exact test of a nonstationary local matrix kernel;
positive under the scalar Weil positivity hypothesis, but only a scalar
pullback. No novelty claim.

## Candidate

Fix a local interval `(-a,a)` on which the scalar closed Weil form
`Q_W^a` is nonnegative. Let `p` be prime and define

    U_p f(x) = exp(i x^2 log p) f(x),
    L_p(f_1,f_2) = U_p f_1 + f_2,
    q_p(f,g) = Q_W^a(L_p f, L_p g).

The phase is smooth and unimodular, and preserves both support in `(-a,a)`
and `C_c^infinity(-a,a)`. Expanding `q_p` gives a Hermitian two-variable
matrix kernel with entries weighted by `exp(±i x^2 log p)` and `W(x-y)`;
the off-diagonal entries depend on `x` and `y` separately. Thus this is a
nonstationary, prime-labelled local kernel.

## Positivity, closure, and exact quotient

If `Q_W^a` is nonnegative, then

    q_p(f,f) = Q_W^a(U_p f_1+f_2) >= 0.

The pullback is closed on
`Dom(q_p)={f in L^2(-a,a)^2 : L_p f in Dom(Q_W^a)}`. Indeed, the form norm
controls both `f` in `L^2(-a,a)^2` and `L_p f` in the closed scalar form
norm; convergence in the first norm gives convergence of `L_p f` in scalar
`L^2`, so scalar closedness identifies the limit. Moreover,
`C_c^infinity(-a,a)^2` is a form core: approximate a given `f_1` in `L^2`
by smooth compactly supported `f_{1,n}`, and approximate `L_p f` in the
scalar form norm by smooth compactly supported `g_n`; set
`f_{2,n}=g_n-U_p f_{1,n}`. Then `f_{2,n}` is smooth and compactly supported,
`(f_{1,n},f_{2,n})->(f_1,f_2)` in `L^2^2`, and
`L_p(f_{1,n},f_{2,n})=g_n` converges in the scalar form norm.

The linear map `L_p` is onto the scalar test core, since
`L_p(0,g)=g`. The null space of `q_p` is the preimage under `L_p` of the
scalar form radical (and equals `ker L_p` when the scalar form is strictly
positive). Thus quotienting by the null space and completing in `q_p` gives
an isometric copy of the scalar Weil-form Hilbert space, or its scalar form
quotient in the semidefinite case. Any operator transported through this
quotient is the existing scalar realization; its fiber multiplicity is
one, even though the kernel was written with two nonstationary channels.

## Disposition and limits

This verifies positivity, closedness and the form core for the candidate,
conditional on the cited scalar form being nonnegative and closed. It is a
nonstationary kernel but a surjective scalar compression, so it supplies no
independent matrix spectral rank and no multiplicity-sensitive operator.
This is not a no-go for positive kernels that do not factor through a
surjective scalar map, or for a new generator with a separately proved
spectral correspondence. No numerical, Lean, or external human verification
was performed.

Prior art: the general quotient-fiber and metric criteria are B3-116 and
B3-117. Source form: Suzuki, arXiv:2611.33001v1, equations (1.2)–(1.3),
Theorem 1.1, §2.1, and Proposition 2.2. The source states that under RH
`Q_W^a>0` for every `a>0`; its Proposition 2.2 gives the Fourier isometry
onto the local atomic spectral space and the RH-conditional formula with
weights `m_gamma`. The closure and core argument above is derived for this
candidate; Suzuki's scalar closure and spectral theorems are imported, not
independently audited here.
