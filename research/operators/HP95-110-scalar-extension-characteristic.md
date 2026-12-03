# HP-95.110 — Scalar characteristic function for the parity extension

Date: 2026-12-04. Status: exact real-axis eigenvalue criterion at every
generic scale. The criterion is expressed through two weighted
Paley–Wiener Riesz vectors, but has not been identified with Burnol's
zero-evaluator system.

## Riesz family for the adjoint eigenvectors

Fix a generic scale from HP-95.104 and use the source Hilbert space `D_a`
from HP-95.14, with

    <h,k>_w = (1/(2 pi)) integral_R
                w(tau) hhat(tau) overline(khat(tau)) d tau,
    w(tau)=|zeta(1/2+i tau)|^2.

HP-95.106's weighted-to-unweighted estimate implies
`||h||_(L2(I)) <= C_a ||h||_w`. Since `I=(-L,L)` is bounded, every
Fourier–Laplace evaluation `h -> hhat(z)` is continuous on `D_a`. For each
`lambda in C`, let `k_lambda in D_a` be its Riesz representative, with the
linear-first convention

    <h,k_lambda>_w = hhat(conjugate(lambda)).                  (1)

This vector is nonzero: smooth interior sources belong to `D_a`, and their
Fourier–Laplace transforms do not all vanish at a fixed point.

For a domain source `h`, HP-95.108 gives `h in H^1_0(I)` and `S_0h=-i h'`.
Integration by parts, valid for its zero extension, gives

    (S_0 h)hat(z)=z hhat(z).

Thus for every `h in Dom(S_0)`,

    <S_0h,k_lambda>_w
      = (S_0 h)hat(conjugate(lambda))
      = conjugate(lambda) hhat(conjugate(lambda))
      = <h,lambda k_lambda>_w.

It follows that `k_lambda in Dom(S_0^*)` and
`S_0^* k_lambda=lambda k_lambda`. HP-95.109 proves this eigenspace is
one-dimensional, so `k_lambda` spans it.

## Boundary basis and graph projections

Let `e_+=k_i`, a nonzero vector in `N_+`, and `e_-=\mathcal C e_+`, where
`\mathcal C` is the cosine involution on `P_a`; it spans `N_-` by
HP-95.105/.109. The selected extension has domain

    Dom(S_F)=Dom(S_0) direct-sum span{e_+ + e_-}.

Equip `Dom(S_0^*)` with the graph inner product

    G(f,g)=<f,g>_w+<S_0^*f,S_0^*g>_w.

Von Neumann's decomposition is orthogonal for this inner product. Since
`S_0^*e_+=i e_+`, `S_0^*e_-=-i e_-`, and `\mathcal C` is unitary,

    G(e_+,e_+)=G(e_-,e_-)=2||e_+||_w^2.

For real `t`, decompose `k_t=f_0+alpha e_+ + beta e_-`, with
`f_0 in Dom(S_0)`. The projection coefficients are

    alpha=G(k_t,e_+)/G(e_+,e_+),
    beta =G(k_t,e_-)/G(e_-,e_-).

The extension condition is exactly `alpha=beta`. Using
`S_0^*k_t=t k_t` gives

    G(k_t,e_+)=(1-i t)<k_t,e_+>_w,
    G(k_t,e_-)=(1+i t)<k_t,e_->_w.                            (2)

By (1), `<e_+,k_t>_w=ehat_+(t)` and
`<e_-,k_t>_w=ehat_-(t)`. Conjugating the scalar equality in (2) yields
the entire function

    Delta_a(z) = (1-i z) ehat_-(z) - (1+i z) ehat_+(z).       (3)

Because `e_+` and `e_-` are supported in the fixed source interval, both
Fourier transforms in (3) are entire of exponential type at most `L`.

## Exact spectral statement

For every real `t`,

    t is an eigenvalue of S_F   iff   Delta_a(t)=0.            (4)

If `Delta_a(t)=0`, (2) places the nonzero vector `k_t` in the extension
domain, and `S_F k_t=t k_t`. Conversely, an extension eigenvector at `t`
belongs to `ker(S_0^*-t)`, which HP-95.109 proves is spanned by `k_t`; its
von Neumann boundary coefficients must agree, so (2) forces
`Delta_a(t)=0`. HP-95.109 gives compact resolvent and simple eigenspaces,
so the real zero set of `Delta_a` is exactly the simple discrete spectrum.
In particular `Delta_a` is not identically zero. HP-95.111 subsequently
extends the boundary equation to complex parameters and proves all zeros
of `Delta_a` are real. Analytic multiplicities of these zeros remain
undetermined.

## What remains before a Hilbert–Pólya correspondence

Equation (3) is a scalar characteristic equation, but its two functions
`ehat_+(z)` and `ehat_-(z)` are not evaluated. They are determined by
Riesz representation in the zeta-weighted source norm and by the cosine
action on that source space. Burnol's zero-evaluator vectors live in the
separate quotient construction in HP-95.19/.20. No identity between those
systems has been proved. A spectral correspondence would require an exact
two-way identity between (3) and the evaluator zero condition, including
domain membership and multiplicity bookkeeping.

## Sign and domain audit

- The Fourier convention is `hhat(z)=integral h(x)e^(-izx) dx`, so
  `(h')hat(z)=iz hhat(z)` when the zero extension is in `H^1`; hence
  `(S_0h)hat(z)=z hhat(z)`. This fixes the conjugate parameter in (1).
- With a linear-first inner product, scalar multiplication in the second
  slot is conjugated. Thus the adjoint identity yields eigenvalue
  `lambda`, while the graph factors are `1-i t` and `1+i t` as in (2).
- The eigencondition is derived for real `t`, which is the only possible
  spectrum of the self-adjoint extension. The entire continuation (3) is
  a definition; its nonreal zeros are not asserted to be eigenvalues.
- Manual derivation from HP-95.105–.109 and the weighted source isometry.
  No numerical spectrum, Lean proof, independent human review, novelty
  claim, or RH conclusion is supplied.

## Backlog

- **Question:** can the two Riesz transforms in (3) be calculated or
  related rigorously to Burnol's zero-evaluator functions?
- **Hypothesis:** the characteristic function may encode the evaluator
  divisor, but no evidence yet establishes such an identity.
- **Prerequisites:** HP-95.14, .19–.20, .88–.90, .104–.110; explicit
  weighted reproducing kernels and the cosine action in source coordinates.
- **Information gain:** an exact identity proves the sought spectral map;
  a mismatch falsifies this chosen extension as the direct zero-spectrum
  realization.
- **Design/falsification:** compute the two-point weighted reproducing
  kernel from the full admissible source space, derive `ehat_-` from the
  cosine involution, and compare zeros analytically with the evaluator
  system. Numeric zero matching is diagnostic only.
- **Acceptance:** a two-way equality of real zero sets with multiplicities,
  or a rigorous incompatibility theorem.
- **Verification:** check weighted Riesz normalization, cosine signs,
  graph projections, endpoint traces, both implications of (4), and any
  infinite expansion in its claimed topology.
