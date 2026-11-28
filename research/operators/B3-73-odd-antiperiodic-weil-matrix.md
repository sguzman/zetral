# B3-73 — Exact odd Weil-form entries in an antiperiodic basis

Date: 2026-11-28. Campaign XCVII, PWPB-03.85. Exact analytic derivation
from the pinned explicit formula; no numerical run, formalization, independent
review, novelty claim, or positivity result.

## Question

Can the odd antiperiodic basis from B3-72 support explicit matrix assembly
for the complete windowed Weil form, rather than only its pole rank-one part?

## Basis and correlation

Set `L=2 log(lambda)`, `a=L/2`, `nu_j=(2j+1)pi/L`, and

    psi_j(t)=(-1)^j sqrt(2/L) sin(nu_j t),   |t|<=a,

extended by zero outside the log-window. These are real, odd, orthonormal
functions. For `0<=y<=L`, define the symmetric correlation

    R_jk(y) = integral_R psi_j(t) psi_k(t-y) dt.

Because both functions are odd, this correlation is even in `y` and symmetric
in `j,k`. Direct integration over `y-a <= t <= a` gives

    R_jk(y) = 2[nu_k sin(nu_k y)-nu_j sin(nu_j y)]
              / (L (nu_j^2-nu_k^2)),             j != k,

    R_jj(y) = [(L-y) cos(nu_j y)-sin(nu_j y)/nu_j]/L.

The diagonal formula is the equal-frequency case evaluated separately. The
formulas are for `0<=y<=L`; extend them evenly by setting
`R_jk(-y)=R_jk(y)`. They give `R_jk(0)=delta_jk`, `R_jk(L)=0`, and zero
outside `[-L,L]`.

## Exact Weil-form matrix entry

Let

    c_j = M psi_j(1/2)
        = sqrt(2/L) cosh(L/4)/(1/4+nu_j^2),

as derived in B3-72. Polarization of the explicit formula yields

    QW_odd[j,k] = -2 c_j c_k - W_R^sharp[R_jk]
                  - sum_(p^m <= lambda^2)
                      (log p)/p^(m/2) R_jk(m log p),

where the sum is over primes `p` and integers `m>=1`, and

    W_R^sharp[R_jk] = (log(4 pi)+gamma_E)/2 * delta_jk
       + integral_0^L (exp(y/2) R_jk(y)-delta_jk)/(2 sinh y) dy
       + delta_jk/2 * log(tanh(L/2)).

The last term is the exact tail from `y>L`, where `R_jk(y)=0` but the
subtraction by `R_jk(0)` remains in the archimedean functional. The integrand
at zero has a removable singularity. The finite prime-power cutoff follows
from `exp(L)=lambda^2`. Thus every finite matrix entry is reduced to an
elementary pole coefficient, a finite prime-power sum, and one explicit
one-dimensional integral. This is an exact identity, not a numerical
quadrature or interval enclosure.

## Checks and limits

Direct checks: at `y=0`, orthonormality gives `R_jk(0)=delta_jk`; the diagonal
formula has right derivative `-2/L`, matching the endpoint-overlap loss;
and all correlations vanish at the support endpoint `y=L`. The exact tail
term in `W_R^sharp` is negative for diagonal entries, since
`0<tanh(L/2)<1`, consistent with the negative integrand beyond `L`.

This formula does not establish that the union of the alternative finite
subspaces is a core in the closed Weil-form norm, nor that these Galerkin
spaces retain the special real-zero theorem for ACG's canonical truncations.
It supplies no operator-norm remainder, no sign for the matrix, and no bound
on the Schur coupling in B3-71. The prime sum has a finite but growing number
of terms, while the archimedean integral and matrix conditioning still need
certified evaluation for computational use.

Next compare these entries with the source periodic-basis matrices on common
finite test functions and derive a form-core or operator-norm convergence
criterion. Any positivity experiment must include rigorous prime/log and
archimedean quadrature enclosures and must not be interpreted as RH from a
finite cutoff.

## Primary source

R. Andrews, A. Connes, A. La Gatta, *The uncertainty operator, the Weil
ground state and the zeros of zeta: a numerical study and conditional
positivity of the Weil quadratic form*, arXiv:2611.13129v1, Theorem 8.1,
equations (6)–(8), and Appendix D:
https://arxiv.org/html/2611.13129
