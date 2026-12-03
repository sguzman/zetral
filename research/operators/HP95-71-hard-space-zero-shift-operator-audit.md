# HP-95.71 — Audit of the new Hardy-space zero-shift operator

Date: 2026-12-02. Status: scoped independent operator audit and spectral
realization; recent prior art, not a zeta-zero spectral correspondence.

## Source and result being audited

Manzur and Noor (arXiv:2610.03568v1, 2 October 2026) construct, on the
coefficient Hardy space `H^2 ~= ell^2(N_0)`, a bounded group `T_tau` with

    Delta T_tau = D_tau Delta,
    Delta = I-S^*,
    D_tau e_j = (j+1)^(i tau)e_j.

Their theorem relates invariance of the Nyman–Beurling/Báez-Duarte span
under a nonzero `T_tau` to RH. The operator's adjoint translates zeta
evaluation kernels vertically, and an off-line zero would generate an
impossible arithmetic progression of zeros. This is an operator-theoretic
RH criterion, not a self-adjoint operator whose spectrum is the zeta-zero
ordinates.

## Independent boundedness and group check

Let `C` be the Copson operator

    (Ca)_k = sum_(j>k) a_j/j,

and let

    Q_tau e_0=0,
    Q_tau e_j=j((j+1)^(i tau)-j^(i tau))e_j  (j>=1),
    T_tau=D_tau+C Q_tau.

The discrete Hardy inequality gives `||C||<=2`. Since

    |(j+1)^(i tau)-j^(i tau)|
      <= |tau| log(1+1/j) <= |tau|/j,

we have `||Q_tau||<=|tau|` and `||T_tau||<=1+2|tau|`. The coefficient
formula gives `Delta T_tau=D_tau Delta`. The map `Delta` is injective; hence
the intertwining identity and `D_tau D_sigma=D_(tau+sigma)` imply
`T_tau T_sigma=T_(tau+sigma)` and `T_tau^(-1)=T_(-tau)`. Strong continuity
follows because `D_tau` is strongly continuous and
`||T_tau-D_tau||<=2|tau|`.

The zero-progression argument is sound at its key step: kernel translation
and invariance would force zeros `rho-in tau` for every integer `n>=0`.
Their real parts remain strictly greater than `1/2`; after conjugation if
needed, this gives linearly many zeros up to height `T`, contradicting
Ingham's `o(T)` zero-density bound in each fixed half-plane
`Re(s)>=sigma>1/2`. This audit checks the displayed argument structure and
operator estimates; it is not a source-by-source reproof of Ingham's
theorem or the Hardy-space RH criterion.

## Self-adjoint completion and its spectrum

Although `T_tau` is not unitary in the usual `H^2` norm, define a new norm
on `H^2` by

    ||f||_Delta = ||Delta f||_(H^2).

This is a norm because `Delta` is injective. Its range is dense because
`ker(Delta^*)=ker(I-S)=0`. The completion `H^2_Delta` is therefore carried
unitarily onto ordinary `H^2` by the extension of `Delta`. The intertwining
identity shows that `T_tau` extends to the unitary group corresponding to
`D_tau` on this completion. Its self-adjoint Stone generator is unitarily
equivalent to

    A e_j = log(j+1)e_j,    j>=0.

The new norm is genuinely weaker, not an equivalent renorming of the
original Hardy space. For
`f_N(z)=N^(-1/2) sum_(j=0)^(N-1) z^j`, one has `||f_N||_(H^2)=1` but
`||Delta f_N||_(H^2)=N^(-1/2) -> 0`.

Thus this completion produces a legitimate self-adjoint operator with
pure-point spectrum `{log n : n=1,2,...}` and compact resolvent. Its
spectrum is determined by the coefficient shift model, not by zeta zeros.
Moreover, the RH criterion in the paper concerns invariance of
`closure(N)` in the **original** Hardy norm; the completion changes the norm,
so that invariant-subspace criterion does not automatically transfer.

## Consequence for Zetral

This is useful bounded-operator/Hardy-space prior art and a clean example of
turning zero evaluations into an invariant-subspace condition. The
self-adjoint group completion does not solve Hilbert–Pólya: it has spectrum
`log n`, and the zero-progression criterion is not an eigenvalue/spectral
measure correspondence. A Zetral adaptation would need a new Hilbert norm
and operator whose self-adjoint generator has zero ordinates with proved
multiplicities and domains; the displayed `Delta` completion does not
provide that.

## Source and verification record

- J. Manzur and W. Noor, “A Hardy-space operator acting on `zeta`-zeros,”
  arXiv:2610.03568v1, §§2–5:
  <https://arxiv.org/html/2610.03568>.

The norm estimate, group law, strong continuity, dense-range completion,
and spectrum of the completion were independently derived from the
displayed formulas. The theorem is recorded as prior art, with no novelty
claim. No Lean or numerical verification, independent human review, RH
proof, or zeta-zero spectral correspondence is claimed.

## Next question

Test whether the new Hardy invariant-subspace criterion transfers to the
co-Poisson/Burnol source completion under an explicit bounded intertwiner.
Acceptance would require equality of domains and inner products plus proof
that the translated zero-evaluation kernels remain the relevant adjoint
vectors; a formal similarity or boundary norm comparison alone is
insufficient. If this gate fails, retain the operator as prior art and
continue the independent weighted-source or de Branges route.
