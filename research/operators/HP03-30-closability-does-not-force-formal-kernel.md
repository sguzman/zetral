# HP-03.30 — Closability alone does not imply a formal kernel equation

Date: 2026-11-30. Status: rigorous abstract counterexample to an automatic
extension principle; application to Hedenmalm's actual root family remains
conditional and unresolved.

## Question

Could positivity and closability of a pair metric on a dense root-vector span
force its form to extend continuously to compactly supported tests, and hence
force the distribution-kernel equation classified in HP-03.9? This note
tests that implication before attempting a theta-specific extension theorem.

## A closable orthogonalizing form for a complete minimal family

Let `H` be a Hilbert space and let `(f_n)` be a complete minimal sequence in
`H`. Minimality supplies a biorthogonal sequence `(g_n)` in `H`, with
`<f_n,g_m>=delta_nm`. Fix arbitrary weights `a_n>0`. On the algebraic span
`V=span{f_n}`, define

    T_0(sum_n c_n f_n) = (sqrt(a_n) c_n)_n in ell^2.

The coefficients are unique because a minimal sequence is linearly
independent. For every finitely supported `y=(y_n)`,

    <T_0 x,y>_(ell^2) = <x, sum_n sqrt(a_n) y_n g_n>_H,  x in V.

Thus `c_00` lies in `dom(T_0*)`; it is dense in `ell^2`, so `T_0*` is densely
defined and `T_0` is closable. Consequently

    q_0(x,z)=<T_0 x,T_0 z>_(ell^2)

is a densely defined positive closable form on `H`, with
`q_0(f_n,f_m)=a_n delta_nm`. If a linear operator satisfies
`A f_n=lambda_n f_n` for real `lambda_n`, then `A` is symmetric on `V` in
this form. In the Hilbert completion of `(V,q_0)`, the normalized `f_n` form
an orthonormal basis; the diagonal operator has the usual self-adjoint
closure with domain determined by `(lambda_n sqrt(a_n)c_n) in ell^2`.

This is a genuine abstract counterexample to the implication

    positive + closable on a dense eigenvector span
        => extends to a prescribed compact-test kernel class.

The form is defined through the zero/eigenvector-dependent biorthogonal
sequence. Nothing in closability gives a value on `C_c^infinity` that is
continuous in its test-function topology, or a distribution kernel there.
Therefore no distributional PDE such as HP-03.9's follows from these
hypotheses alone.

## What this does and does not say about the theta pencil

Under the conditional hypotheses that all Xi zeros are simple and real and
that Hedenmalm's root vectors form a complete minimal system in `H_comp`, the
lemma applies to the diagonal action `A u_alpha=-alpha u_alpha` from HP-03.27.
It gives a positive closable form on the root span for which the pair identity
holds there. That form depends on the root vectors through their biorthogonal
family, so it is not a zero-independent Hilbert–Pólya construction and does
not evade the divisor-dependence objection in HP-03.29.

The actual application is not established. HP-03.26 transfers completeness
of Burnol's minimal system through multiplication by the bounded gamma
factor `c(s)`, but explicitly does not transfer minimality: `c` is not bounded
below, and minimality of a system is not preserved by an arbitrary bounded
injective map. No biorthogonal family in `H_comp` has been constructed here.
If a nonreal zero occurs, or a multiple root chain must be preserved
faithfully, positive symmetry already fails by HP-03.27. No statement about
RH or simplicity is inferred.

There is an exact criterion for the missing minimality transfer. Let `H_S`
be Burnol's Sonine space, `T:H_S -> H_comp` the multiplier map from HP-03.26,
and `h_n^*` the biorthogonal vector to the original minimal system `h_n`.
The image family `T h_n` is minimal exactly when

    h_n^* in Ran(T*) for every n.

Indeed, a biorthogonal vector `g_n` for `T h_n` satisfies
`T* g_n=h_n^*`, because the `h_m` are complete; conversely any such preimage
is biorthogonal, and it can be projected into `H_comp` without changing its
image under `T*`. Here `T*` is the Sonine-space projection of multiplication
by `conj(c)`; the decay of `c` makes this a genuine range question. The
criterion is exact but has not been verified for Burnol's particular dual
system.

The range criterion has an equivalent positive-operator form. Since `T` is
injective and `H_comp=closure(Ran T)`, its polar decomposition is
`T=U S`, where `U:H_S -> H_comp` is unitary and
`S=(T*T)^(1/2)` is positive and injective. Hence
`Ran(T*)=Ran(S)`, and

    T*T = P_(H_S) M_(|c|^2) |_(H_S),
    h_n^* in Ran(T*)  iff  h_n^* in Dom((T*T)^(-1/2)).

The inverse is the unbounded inverse on the dense range, defined by the
spectral calculus; the equivalence is a domain condition, not a bounded
inverse assertion. This is a sufficient-route test for preservation of
minimality, not the full closability question. We have not established this
membership in either direction.

The need for this specific range test is not technical bookkeeping. On
`H=L^2(0,1)`, let `T` be multiplication by `x` and let `(e_n)` be any
orthonormal basis with `e_0(x)=1`. Then `T` is bounded and injective and has
dense range, so `(T e_n)` is complete. It is not minimal: a biorthogonal
vector to `T e_0` would require `T* g=e_0`, that is `x g(x)=1` almost
everywhere, whose only solution `g=1/x` is not in `L^2(0,1)`. Thus even a
bounded injective map with dense range can preserve completeness while
destroying minimality. This abstract example does not decide the
gamma-multiplier range question; it rules out transferring Burnol's
minimality without checking `Ran(T*)`.

In this same example, however, the diagonal orthogonalizer is still
closable: on `T(c_00)`, the coefficient map `S_0(Tf)=f` is the restriction of
the closed inverse multiplier `T^{-1}`. Its induced form makes the complete
nonminimal family `(T e_n)` orthogonal. Therefore image minimality is a
sufficient route to a closable orthogonalizing form, not a necessary one.

In the only case where a positive symmetric diagonal model is possible
(simple real zeros, as in HP-03.27), the exact closability criterion for the
zeta-root diagonal form is an adjoint-domain density condition. For positive
weights `a_n`, define

    S_a(T(sum_n c_n h_n)) = (sqrt(a_n)c_n)_n,  domain S_a=T(span{h_n}).

This is densely defined because the image root vectors are complete in
`H_comp`. A sequence `y in ell^2` lies in `dom(S_a*)` exactly when there is
`g in H_comp` such that

    <T h_n,g>_(H_comp) = sqrt(a_n) conjugate(y_n)  for every n.

Equivalently, the coefficient functional with these values is bounded in the
weaker norm `||T f||`. The diagonal form is closable exactly when this set of
sequences `y` is dense in `ell^2`. Requiring every original dual vector
`h_n^*` to belong to `Ran(T*)` puts every coordinate vector in this adjoint
domain and is sufficient, but closability only asks for a dense domain. The
zeta-specific next question is whether any positive weights make this
adjoint domain dense; the individual inverse-square-root tests alone do not
settle it.

Even if minimality is proved, the resulting form need not be a distribution
kernel, need not agree with a theta/prime-defined form on compact tests, and
does not identify the source pair's maximal operator domains. Those are
separate requirements for a spectral correspondence.

## Falsification and next exact question

- The key closability check is explicit: `dom(T_0*)` contains all finite
  sequences because each finite linear combination of biorthogonal vectors
  lies in `H`.
- Neither abstract example is a counterexample to HP-03.29: the
  orthogonalizing form is assembled from vectors indexed by eigenvalues and
  neither example supplies a theta-kernel representation.
- These examples rule out only an automatic functional-analytic extension
  theorem based on positivity, density and closability without further
  topology or kernel hypotheses.
- Next determine whether any positive diagonal weights make the adjoint
  domain in the exact criterion dense for the theta-root family. Individual
  dual-vector range membership is a sufficient subtest, not the full
  closability criterion. Then test distribution-kernel representability.

## Prior art and verification status

Burnol's Theorem 3.3 gives a complete minimal system before the multiplier;
HP-03.26 proves completeness after applying the bounded multiplier but makes
no minimality claim. The abstract closability argument above is a direct
adjoint-domain calculation using the standard criterion that a densely
defined operator is closable exactly when its adjoint is densely defined.
No numerical computation, Lean proof, external human review, or novelty
claim was made. The result is a limitation on the proposed inference, not a
theta-specific operator construction.

References: Burnol, arXiv:math/0203120v7, Theorem 3.3;
Hedenmalm, arXiv:2606.17494v1, §§3.3–4.2; Zetral HP-03.26–29.
