# B3-74 — Antiperiodic odd modes form a fixed-window Weil-form core

Date: 2026-11-28. Campaign XCVII, PWPB-03.86. Functional-analytic
consequence of source-pinned form structure; no numerical run, formalization,
independent source-proof audit, or novelty claim.

## Claim

For each fixed `lambda>1`, the nested spans

    F_N^odd = span{ psi_j : 0<=j<=N },
    psi_j(t)=(-1)^j sqrt(2/L) sin((2j+1) pi t/L),
    L=2 log(lambda),  -L/2<=t<=L/2,

are a form core for the odd (`t -> -t`) part of the closed restricted Weil
form. Consequently the lowest Rayleigh values on `F_N^odd` decrease to the
bottom of the full odd-sector form. The constants in the norm equivalence
below depend on the fixed window; no joint `N,lambda -> infinity` rate is
proved.

## Proof

For fixed `lambda`, the exact archimedean multiplier is `2 theta'(xi)` and

    2 theta'(xi) - ell(xi) is bounded,
    ell(xi)=1 for |xi|<=e and log|xi| otherwise.

The finite prime and pole terms are bounded on the fixed window. After a
sufficient lower-bound shift, the closed form norm is therefore equivalent
to

    ||f||_2^2 + integral_R ell(xi) |f_hat(xi)|^2 dxi.

This is the logarithmic Fourier norm audited in B3-28. Let
`kappa=pi/L` and let `M_kappa f(t)=exp(i kappa t)f(t)` on the interval,
with zero extension outside. It preserves support and shifts the Fourier
transform by `kappa`. For fixed `kappa`,

    ell(xi+kappa) <= C_kappa (1+ell(xi)),
    ell(xi) <= C_kappa (1+ell(xi+kappa)),

so `M_kappa` is a bounded isomorphism of the logarithmic form space. The
source periodic exponentials `L^(-1/2)exp(2 pi i n t/L)` span a form core
(CCM Proposition 3.4; centering `[0,L]` only changes their phases). Their
images under `M_kappa` therefore also span a form core, with frequencies
`(2n+1)pi/L`.

Reflection `Jf(t)=f(-t)` is an isometry for the form norm: the multiplier
weight is even and the full Weil form is inversion-invariant. Thus the odd
projection `(I-J)/2` is bounded. Applying it to the shifted core produces
finite linear combinations of
`sin((2n+1)pi t/L)`. Conversely each such sine is the odd part of a shifted
exponential. Hence the union of the `F_N^odd` is dense in the odd form domain.

The spaces are nested. By Rayleigh–Ritz for a lower-bounded closed form, the
lowest Rayleigh value on `F_N^odd` decreases to the odd-sector form bottom.
Compact resolvent of the full fixed-window operator also gives compact
resolvent on this reducing parity sector, but is not needed for convergence
of the bottom itself.

## Scope and limitations

This proves fixed-window form-core convergence and validates the basis as a
Galerkin scheme for the odd-sector bottom. It does not provide a convergence
rate, uniformity in `lambda`, a certified matrix computation, positivity,
or a sign for the ACG transition-and-pole Schur block. It also does not
transfer ACG's special finite-transform real-zero theorem to these different
finite subspaces. The form-core property is a consequence of CCM's imported
Proposition 3.4 and the source multiplier decomposition; that source proof
has not been independently audited here.

## Primary sources and internal dependencies

CCM, *Zeta Spectral Triples*, arXiv:2511.22755v1, Proposition 3.4 and
Theorem 3.6 (periodic Fourier form core and logarithmic archimedean
multiplier): https://arxiv.org/html/2511.22755

Exact normalization and logarithmic weight comparison: B3-28. The fixed-
window boundedness of pole and prime terms is also recorded in B3-25.
