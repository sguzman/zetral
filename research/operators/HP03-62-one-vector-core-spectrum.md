# HP-03.62.131 — A single compact seed forces real-zero spectral occurrence

Date: 2026-12-01. Status: conditional extension of the compact-core
transfer and theta-tail filter lemmas; no candidate Hilbert-space map is
constructed.

## Question

Does the spectral-support and zero-occurrence argument require an
intertwiner on the entire compact-test quotient core, or can a smaller
translation-invariant dense core force the same spectral set?

## Statement

Let `E=T_theta`, `S=closure_E span{tau_t w:t in R}`, and `Q=E/S`, using
`tau_t phi(x)=phi(x-t)`. Let `D` be a dense translation-invariant linear
subspace of `Q` with `D subset pi(C_c^infinity)`. Suppose `U_t=e^(-itA)` is a
strongly continuous unitary group on `H`, and `J:D->H` is a densely ranged,
closable linear map satisfying `J tau_t=U_t J` on `D`.

Assume there is one compact test `phi` such that `q=pi(phi) in D` and

    widehat(phi)(a) != 0 for every real zero a of Xi.

If the closure `Jbar` is injective on its domain, then:

1. `Xi(A)=0`, so `spec(A)` is contained in the real zero set of `Xi`;
2. every real zero `a` of `Xi` occurs in `spec(A)`;
3. every real zero of `Xi` is simple.

Thus `spec(A)=Z_R(Xi)`. This does not bound eigenspace dimensions above, prove
RH, or construct `J`.

## Proof

For any `q'=pi(psi) in D`, choose a compactly supported representative
`psi`. The weighted theta-tail estimate in HP-03.62.120 shows

    integral_R w(t) tau_t psi dt

converges in `E` to a function in `S`. Riemann sums are finite linear
combinations of translates of `q'`, hence lie in `D`, and converge to zero
in `Q`. Intertwining makes their images converge in `H` to
`WJq'`, where `W=integral w(t)U_t dt=Xi(A)`. Closability at zero implies
`WJq'=0`. Since `J(D)` is dense and `W` is bounded, `W=0` on `H`; the
spectral theorem gives `Xi(A)=0` and support in `Z_R(Xi)`.

Fix a real zero `a` of analytic order `m`. Use HP-03.62.126's inverse
Fourier kernel `k_a` for `K_a(z)=Xi(z)/(z-a)^m`. It is integrable and has
two-sided double-exponential tails. The graph approximants

    q_{a,n}= finite sums approximating integral_R k_a(t) tau_t q dt

belong to `D` by translation invariance. Their source components converge in
`Q` to `q_a=pi(k_a*phi)`, while their images converge by unitarity to
`K_a(A)Jq`. Closability therefore puts `q_a` in `Dom(Jbar)` and gives

    Jbar(q_a)=K_a(A)Jq=K_a(a) E_A({a})Jq.

The Fourier evaluation `ell_a(eta)=widehat(eta)(a)` is continuous on `E`,
annihilates `S`, and
`ell_a(q_a)=K_a(a)widehat(phi)(a) != 0`. Thus `q_a != 0`; injectivity of
`Jbar` implies `E_A({a})Jq != 0`. Every real Xi zero is an eigenvalue.

If `m>=2`, the graph closure of a translation-invariant intertwiner remains
translation invariant on `q_a`: translate a graph-convergent sequence from
`D` and use continuity of translations on `Q`, unitarity on `H`, and
closedness of the graph. Since `Jbar(q_a)` is an `a`-eigenvector,

    Jbar(tau_s q_a - exp(-ias)q_a)=0.

But the first Fourier jet annihilates `S` at a zero of order at least two,
while

    (d/dz)widehat(tau_s q_a-exp(-ias)q_a)|_(z=a)
       = -is exp(-ias)widehat(q_a)(a) != 0

for `s != 0`. The source class is nonzero, contradicting injectivity.
Therefore every real zero is simple.

## Seed existence and limits

The real zero set is countable because `Xi` is a nonzero entire function.
For any fixed compact interval with nonempty interior, each evaluation
`phi -> widehat(phi)(a)` is a nonzero continuous linear functional on its
Fréchet test space. Its nonvanishing set is open dense. Baire's theorem
therefore gives a dense `G_delta` of compact tests whose Fourier transforms
are nonzero at every real Xi zero. This is an existence statement relative
to the zero set, not an explicit zero-independent seed construction.

- The result only replaces the full compact-test core by a dense,
  translation-invariant subspace containing one suitable compact seed; it
  does not show that any specified smaller core is dense in `Q`.
- Dense image, closability, intertwining, and injectivity of the closure
  remain strong assumptions. None is constructed from theta data here.
- The seed condition ensures at least one eigenvector at each real zero;
  unlike the full core, it does not furnish independent test jets and gives
  no eigenspace-dimension lower bound beyond one.
- Off-line zeros are excluded from `spec(A)` by self-adjointness, but the
  theorem alone does not show there are no off-line zeros. The project's
  externally certified RH result is separate evidence.
- The kernel, tail bounds, source topology and graph-limit steps are
  inherited from HP-03.62.120/.126. This is a manual deduction; independent
  human review and Lean formalization remain open.

No RH proof, operator construction, computational evidence, or novelty
claim is made.
