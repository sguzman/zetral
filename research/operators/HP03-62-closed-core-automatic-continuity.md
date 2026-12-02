# HP-03.62.130 — A closable compact-test intertwiner extends continuously to the full theta quotient

Date: 2026-12-01. Status: conditional automatic-continuity theorem closing
the stated proper-domain escape; no Hilbert–Pólya map is constructed.

## Question

Can a faithful self-adjoint realization evade the continuous
translation-invariant form classification by defining its intertwiner only
on the dense compact-test core
`D_Q=pi(C_c^infinity)` of `Q=T_theta/S`?

## Theorem

Let `E=T_theta` be the complete weighted LF space from HP-03.62.34, let
`S=closure_E span{w(.-t):t in R}`, and let `Q=E/S`. Suppose:

1. `U_t` is a strongly continuous unitary group on a Hilbert space `H`;
2. `J:D_Q->H` is linear, has dense range, and
   `J pi(tau_t phi)=U_t J pi(phi)` for every `phi in C_c^infinity`;
3. `J` is closable as an operator from `Q` to `H`.

Then the closure of `J` is defined on all of `Q` and is continuous. In
particular, this is not a genuinely proper-domain realization. Its pulled
back form on `E` is a continuous, translation-invariant, positive form and
therefore falls under Bochner–Schwartz and HP-03.62.96.

## Proof

For a fixed compact interval `K`, let `C_K^infinity` be the Fréchet space
of smooth functions supported in `K`. The composite

    J_K:C_K^infinity -> H,   J_K(phi)=J(pi(phi))

has closed graph. Indeed, if `phi_n->phi` in `C_K^infinity` and
`J_K(phi_n)->h`, then `pi(phi_n)->pi(phi)` in `Q` by continuity of the
inclusion and quotient map. Since `J` is closable, its closed extension
contains `(pi(phi),h)`; as `pi(phi)` lies in the original core,
`h=J_K(phi)`. The closed graph theorem for Fréchet-to-Banach maps makes
`J_K` continuous.

The standard test-function space `C_c^infinity(R)` is the strict LF limit
of these fixed-support Fréchet spaces. A linear map out of this LF space is
continuous when its restrictions to all `C_K^infinity` are continuous.
Thus `J o pi` is continuous on `C_c^infinity(R)`. The form

    B(phi,psi)=<J(pi(phi)),J(pi(psi))>_H

is consequently a continuous positive sesquilinear form there. The
intertwining relation and unitarity make it translation invariant. The
Bochner–Schwartz theorem supplies a positive tempered measure `nu` such
that, up to the fixed Fourier normalization,

    B(phi,psi)=integral_R widehat(phi)(xi)
                         overline(widehat(psi)(xi)) d nu(xi).

Since `E` embeds continuously into the Schwartz space `S(R)`—each weighted
step controls every Schwartz seminorm—and `C_c^infinity` is dense in `E`
(HP-03.62.39), this form has a continuous extension to `E`. More
explicitly, polynomial growth of `nu` bounds its norm by finitely many
Schwartz seminorms, all continuous on `E`. Because `H` is complete, the map
`J o pi` extends from the dense subspace `C_c^infinity` to a continuous map
`J_E:E->H`.

The intertwining identity extends from compact tests to all of `E` by
density and continuity of translations. It remains to justify that `J_E`
kills the noncompact generators of `S`; this does not follow just from their
zero classes, since they were not in the original domain. By HP-03.62.120,
closability and dense range give `Xi(A)=0` on `H`. Thus every spectral
measure of the unitary group is supported on the real zero set of `Xi`.
The Bochner–Schwartz measure `nu` for `B` has the same spectral support:
`B` is the translation spectral form on the dense image of the compact-test
core, and the spectral theorem places that form on the support of `A`.
Hence `supp(nu) subset Z_R(Xi)`. For each translate `w_t=w(.-t)`, which
belongs to `E`, its Fourier transform is a phase times `Xi`; therefore

    ||J_E(w_t)||^2 = B(w_t,w_t)
                   = integral |Xi(xi)|^2 d nu(xi) = 0.

Continuity now gives `S subset ker J_E`, so the map factors through a
continuous `J_Q:Q->H`. For any `q=pi(phi) in Q`, choose compact
tests `phi_n->phi` in `E`. Then `pi(phi_n)->q` and
`J(pi(phi_n))->J_Q(q)`. Thus every point `(q,J_Q(q))` lies in the graph
closure of `J`. Conversely, continuity and Hausdorffness make the graph of
`J_Q` closed, so the graph closure of `J` is contained in it. The closure
is exactly `J_Q` on all of `Q`.

If the closed extension is injective, `J_Q` is a faithful continuous
translation intertwiner. Its positive form on `E` is therefore subject to
the classification HP-03.62.96: the spectral measure is supported on the
real Xi divisor, and faithfulness requires RH, simple zeros and the exact
weighted zero-set synthesis identity. RH is externally certified in the
current project; simplicity and synthesis remain separate open conditions.

## Audit and limits

- The local closed-graph step uses the actual domain `pi(C_c^infinity)`;
  it would not follow for an arbitrary smaller dense core that omits some
  compact tests.
- The strict LF final-topology property is needed to pass from fixed supports
  to continuity on all `C_c^infinity`.
- Bochner–Schwartz is applied only after that continuity is proved; no
  continuity is inferred merely from algebraic intertwining.
- The proof that `J_E` kills `S` uses the spectral-support conclusion of
  HP-03.62.120 before factoring through `Q`; it does not assume the
  extension already descends to the quotient.
- Extension to `E` uses its continuous Schwartz inclusion and the recorded
  density of `C_c^infinity`; it does not require the completion to be
  normable.
- If injectivity is omitted, the theorem still gives a continuous
  translation-invariant form, but it may be nonfaithful and does not produce
  the desired correspondence.
- This blocks only the proposed compact-test-core escape within the fixed
  quotient topology. Other source spaces, nonunitary groups, or maps whose
  domain is smaller than the whole compact-test core are not covered.

The proof is an application of closed graph, strict LF topology,
Bochner–Schwartz and HP-03.62.39/.96. It is a manual deduction; independent
human review and Lean formalization remain open. No construction, RH proof,
or novelty claim is made.
