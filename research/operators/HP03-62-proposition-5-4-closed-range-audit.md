# HP-03.62.79 — Audit of Proposition 5.4's closed sampling range

Date: 2026-12-01

## Question and scope

Under the corrected Hermitian Pontryagin pairing and the source's
finite-off-critical-line-zero hypothesis, do Lemmas 5.2–5.3 and the local
form estimate imply the three norm equivalence and closed-range assertions
in Proposition 5.4 of Skelly's November 2026 preprint?

This checks only that implication. It does not repair the source's printed
conjugate-linear fundamental symmetry, establish its global spectral
correspondence, or remove the hypothesis that only finitely many zeros are
off the critical line.

## Independent estimate

Write `h(u)=||Su||_ell2^2`, `q(u)=Q_W(u)`, and
`p(u)=||P_-Su||^2` in the corrected sequence-space fundamental
decomposition. On the compact-test core, the explicit formula gives

    h(u) = q(u) + 2 p(u).

There are finitely many off-line coordinates, and each is bounded on
`L2(-a,a)` by the strip estimate, so `p(u) <= C0 ||u||_2^2`. The lower
sampling lemma gives `h(u) >= c_a ||u||_2^2`, with `c_a>0`. Hence, for any
fixed `C>2C0`,

    h(u) <= q(u) + 2 C0 ||u||_2^2 <= q(u) + C ||u||_2^2,

and

    q(u) + C ||u||_2^2
      = h(u) + C||u||_2^2 - 2p(u)
      <= (1 + C/c_a) h(u).

Thus `h` and `q+C||u||_2^2` are equivalent positive quadratic norms on the
core. The direction of the first inequality uses `p>=0`; the second uses
the lower sampling bound. This avoids requiring `q` itself to be positive.

Because `a` is outside `E`, zero is outside the discrete spectrum of the
self-adjoint `A_a`. Its spectral gap makes the local majorant
`n(u)=<|A_a|u,u>` equivalent to `q(u)+C||u||_2^2` for sufficiently large
fixed `C`: spectrally, `|lambda|` and `lambda+C` are comparable on
`sigma(A_a)`, which is bounded below and separated from zero. This is the
local estimate (11), specialized to `lambda=0`.

The form core is dense in `H(A_a)`. Lemma 5.3 extends `S` continuously in
the logarithmic form norm. The core inequalities therefore extend by
continuity and prove upper and lower bounds for `S` in the majorant norm.
The lower bound makes its range closed. Since `M_a` is defined as the
closure of the core image and the core is dense, this range equals `M_a`.
Injectivity follows already from the lower bound (and separately from
Proposition 5.1).

For `a` outside `E`, the same spectral gap means the form radical is zero:
the map `|A_a|^(1/2)` from the form domain is onto `L2`, and the form is
represented there by the boundedly invertible `sgn(A_a)`. Thus the image
is nondegenerate under the isometry identity. Its negative index is
`kappa(a)` because `S` preserves the form and is an isomorphism onto its
image. In a Pontryagin space the closed nondegenerate subspace has the
asserted orthogonal projection.

## Disposition and limitations

The norm-equivalence and closed-range deductions check out conditionally
under the corrected pairing, Hypothesis 1.5 (finitely many off-line zeros),
the local form-domain estimate, and the cited Beurling lower sampling
bound. No further estimate on high-frequency samples is needed here beyond
Lemma 5.3's upper bound. The exceptional set `E` matters: if zero is an
eigenvalue of `A_a`, the form can be degenerate and the majorant need not
be equivalent to `q+C||u||_2^2` in this way.

This is an audit of a conditional functional-analytic step, not an RH
result. The next dependency to audit is Proposition 5.5's stabilization of
the negative index and boundedness of `E`; after that, Proposition 5.7's
uniform projection and Hilbert–Schmidt convergence argument.
