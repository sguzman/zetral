# B3-123 — Nonstationary unitary gauge of two local Weil channels

Date: 2026-11-28. Status: exact local two-channel construction under
Suzuki's scalar local-form hypotheses; it is a gauge-equivalent direct sum,
not a new zero operator or a novelty claim.

## Construction

Fix `a>0` with `Q_W^a>0`, and let

    U(x) = 1/sqrt(2) [ exp(i x^2 log 2)   exp(i x^2 log 3) ]
                     [ exp(i x^2 log 2)  -exp(i x^2 log 3) ].

The columns are orthonormal, so multiplication by `U` is unitary on
`L^2(-a,a; C^2)`. It and its inverse are smooth multipliers preserving
`H^log(-a,a; C^2)` and `C_c^infinity(-a,a; C^2)`. Define

    q_U(f,g) = Q_W^a((Uf)_1,(Ug)_1) + Q_W^a((Uf)_2,(Ug)_2).

The two-variable matrix kernel is
`U(x)^* diag(W(x-y),W(x-y)) U(y)`. It is Hermitian, prime-labelled, and
nonstationary because the phases depend on `x` and `y` separately.

## Form and operator correspondence

Since `U` is unitary on the underlying `L^2` space and is a bounded
isomorphism of the form domain, `q_U` is closed and its smooth compactly
supported pair core is carried bijectively to the scalar direct-sum core.
For the form-domain claim, extend each smooth matrix entry from `[-a,a]` to
a compactly supported smooth function on `R`. Its Fourier transform is
rapidly decreasing; convolution is bounded on the weighted space with norm
`integral |fhat(t)|^2 log(2+|t|) dt`, using
`log(2+|s+t|) <= log(2+|s|)+log(2+|t|)`. The inverse multiplier has the
same property.
Its associated positive operator is

    A_U = U^(-1) (A_a direct_sum A_a) U,

so it is self-adjoint with compact resolvent. The canonical differentiation
extensions on the completed Weil-form spaces transport in the same way:

    D_U,theta = U^(-1) (D_a,theta direct_sum D_a,theta) U.

They are self-adjoint and have exactly twice the scalar eigenspace
multiplicity at every local spectral value. Their differential expression
contains a nonconstant Hermitian matrix potential from `i U^* U'`, but this
potential is entirely a unitary gauge term.

Under RH, Suzuki's local spectral theorem gives the local discrete spectra
and convergence of their weighted atoms to the global zero data as `a`
grows. The two-channel direct sum duplicates each local branch and doubles
the corresponding measure weights. This is not a proof of an operator limit
with geometric eigenspace dimension two at each limiting ordinate. It does
show that this gauge construction retains constant double local
multiplicity, so it supplies no mechanism that selects the varying analytic
multiplicities.

## Scope and verification

This is a positive, closed, nonstationary local matrix kernel with a proved
operator correspondence, conditional on the cited scalar local-form and
differentiation-extension results. The unitary conjugations, smooth-domain
invariance, and exact multiplicity doubling are derived here. The local
spectral theorem and convergence to zero ordinates are imported, not
independently audited. The construction does not prove RH or provide a
genuinely new Hilbert–Pólya operator. No numerical or Lean verification and
no external human review were performed.

Source: Suzuki, arXiv:2611.33001v1, Theorem 1.1, Proposition 2.2, and §2.1.
Prior art: unitary/gauge multiplicity invariance in B3-114 and B3-116.
