# HP-03.62.166 — Supercritical horizontal growth excludes the one-sided carrier

Date: 2026-12-02. This audits the candidate from HP-03.62.165 against the
full Fourier-image criterion of HP-03.62.111. Its horizontal `L2` norms grow
at least `exp(c*k^2)` along positive integer heights, so the candidate is
outside every `T_a` despite passing each fixed-line Schwartz check.

## Fourier-line convention and exact formula

Use the classical completed zeta function `xi(s)` and the repository
normalization `Xi(z)=xi(1/2+i*z)`, so `L_w(lambda)=Xi(i*lambda)/sqrt(2*pi)`.
For the .165 candidate

    Q(lambda)=exp(-i*pi*lambda/4) exp(u_0*lambda)
             E(-i*(lambda-2)),

take the Fourier transform

    F(z)=L_w(-i*z) Q(-i*z).

On the horizontal line `z=xi+i*k`, `lambda=-i*z=k-i*xi`, and the functional
equation `xi(s)=xi(1-s)` gives

    L_w(k-i*xi)=xi(1/2-k+i*xi)/sqrt(2*pi)
               =xi(1/2+k-i*xi)/sqrt(2*pi).

Set `xi=-R`. Then the product argument is `E(R-i*(k-2))`, the exponential
carrier has magnitude `exp(u_0*k)`, and the boundary factor has magnitude
`exp(pi*R/4)`.

## Lower bound on moving frequency intervals

For each large integer `j`, set

    R_j=(2*pi/3)^2 * 4^j.

Uniformly for `R` in an interval of fixed small positive length about `R_j`,
and for `j` comparable to `k`, the first `j` product factors have arguments

    sqrt(R-i*(k-2))/2^m
      =(2*pi/3)*2^(j-m) + O(k/(sqrt(R_j)*2^m)),  1<=m<=j.

Their real parts stay a fixed distance from the zeros of sine; each
denominator is at most a constant times `sqrt(R)/2^m`. The product of these
factors is therefore bounded below by `exp(-C*j^2)`. At the first tail
factor the argument has modulus at most `pi/3+o(1)`, and the later arguments
decrease geometrically. The tail product is bounded below by a positive
constant. In particular, for some absolute `C_0`,

    log |E(R-i*(k-2))| >= -C_0*j^2-O(j)

on those intervals. The constants can be chosen uniformly when `j` is a
fixed positive proportion of `k`, because the perturbation
`O(k/sqrt(R_j))` then tends to zero exponentially.

The completed-zeta formula and Stirling, uniformly when `R=R_j` and
`j` is proportional to `k`, give

    log |xi(1/2+k+i*R)| + pi*R/4
       >= (k/2)*log R - O(k+log R).

Here `zeta(1/2+k+i*R)=1+o(1)` by its absolutely convergent Dirichlet series;
the gamma factor's `exp(-pi*R/4)` is canceled by the boundary multiplier.
The polynomial prefactor contributes only `O(log R)`.

Choose `j=floor(k/(2*log 2))`, so `log R_j=k+O(1)`. Combining the bounds
shows, throughout intervals of fixed length on the line,

    ||F(.+i*k)||_2 >= exp(c*k^2)

for some `c>0` and all sufficiently large integers `k`. To check the sign,
directly summing the factor logarithms gives leading product loss
`(log 2)j^2/2+O(j)`, hence `k^2/(8*log 2)+O(k)` after the chosen scaling.
The gamma contribution is `k^2/2+O(k)`, leaving the positive leading
coefficient `1/2-1/(8*log 2)`.

By HP-03.62.111, every `T_a` transform must instead obey

    log ||F(.+i*k)||_2 <= (k/2)log(k/(2*a))-k/2+O_a(log k),

which is `O(k log k)`. Therefore `F` is not in the Fourier image of any
`T_a` and the .165 candidate is outside `T_theta`.

## Scope and audit status

The .165 example remains a valid demonstration that one-sided Schwartz
decay on a distinguished line does not imply tempering of the analytic
carrier. The stronger moving-line estimate rejects it as a `T_theta`
element; it is not a zero-jet synthesis counterexample. This also explains
why checking Schwartz regularity on each fixed line is insufficient.

This is a hand derivation using the completed-zeta functional equation,
Stirling's formula, and the zeta Dirichlet series for real part greater than
one. No Lean proof, numerical computation, independent human review, or
novelty claim is asserted. The dyadic product lower bound and its uniformity
in `j~k` are the key estimates for independent review.
