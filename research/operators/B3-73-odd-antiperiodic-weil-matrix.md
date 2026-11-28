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
functions. For `0<=y<=L`, define the raw correlation

    R_jk(y) = integral_R psi_j(t) psi_k(t-y) dt.

Because both functions are odd, this correlation is even in `y` and symmetric
in `j,k`. The even test function passed to ACG's one-sided functional is
`q(psi_j,psi_k)=2 R_jk`; this factor two is important. Direct integration over
`y-a <= t <= a` gives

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

    QW_odd[j,k] = -2 c_j c_k - W_R^sharp[2 R_jk]
                  - sum_(p^m <= lambda^2)
                      (log p)/p^(m/2) 2 R_jk(m log p),

where the sum is over primes `p` and integers `m>=1`, and

    W_R^sharp[2 R_jk] = (log(4 pi)+gamma_E) * delta_jk
       + integral_0^L (2 exp(y/2) R_jk(y)-2 delta_jk)/(2 sinh y) dy
       + delta_jk * log(tanh(L/2)).

The last term is the exact tail from `y>L`, where `R_jk(y)=0` but the
subtraction by `2 R_jk(0)` remains in the archimedean functional. The
integrand at zero has a removable singularity. The finite prime-power cutoff
follows from `exp(L)=lambda^2`. Thus every finite matrix entry is reduced to an
elementary pole coefficient, a finite prime-power sum, and one explicit
one-dimensional integral. This is an exact identity, not a numerical
quadrature or interval enclosure.

## Checks and limits

Direct checks: at `y=0`, orthonormality gives `R_jk(0)=delta_jk`; the diagonal
formula has right derivative `-2/L`, matching the endpoint-overlap loss;
and all correlations vanish at the support endpoint `y=L`. The exact tail
term in `W_R^sharp` is negative for diagonal entries, since
`0<tanh(L/2)<1`, consistent with the negative integrand beyond `L`.

The subsequent PWPB-03.86 derivation in B3-74 proves that the nested
antiperiodic odd subspaces are a form core at each fixed window. This does not
show that they retain the special real-zero theorem for ACG's canonical
truncations. The matrix identity supplies no operator-norm remainder, no
sign, and no bound on the Schur coupling in B3-71. The prime sum has a finite
but growing number of terms, while the archimedean integral and matrix
conditioning still need certified evaluation for computational use.

Next compare these entries with the source periodic-basis matrices on common
finite test functions and derive a form-core or operator-norm convergence
criterion. Any positivity experiment must include rigorous prime/log and
archimedean quadrature enclosures and must not be interpreted as RH from a
finite cutoff.

## Primary sources

R. Andrews, A. Connes, A. La Gatta, *The uncertainty operator, the Weil
ground state and the zeros of zeta: a numerical study and conditional
positivity of the Weil quadratic form*, arXiv:2611.13129v1, §8.2, Theorem
8.1, equations (6)–(8), and Appendix D:
https://arxiv.org/html/2611.13129

A. Connes, C. Consani, H. Moscovici, *Zeta Spectral Triples*,
arXiv:2511.22755v1, Lemma 2.3, Proposition 3.2, and equations (3.13)–(3.20),
which pin the symmetrized correlation convention and the prime/archimedean
normalizations:
https://arxiv.org/html/2511.22755
