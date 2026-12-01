# HP-03.62.62 — Exact transform-step topology and a zero-free division contour

Date: 2026-12-01. Status: exact Fourier-line description of each `T_a`
transform image and two-sided asymptotic on fixed zero-free lines; no
general quotient synthesis follows.

## Question

Can the topology on the bilateral Laplace image of `T_a` be written
explicitly in Fourier variables, and are there contours on which division
by the theta transform `L_w` has a quantitative lower bound?

## Exact transform-space description

Use the convention

    L_phi(lambda)=integral_R phi(x) exp(lambda*x) dx,
    F(i*tau)=L_phi(i*tau),
    phi(x)=(1/(2*pi)) integral_R F(i*tau) exp(-i*tau*x) d tau.

Let `F` be entire with `tau -> F(i*tau)` in the Schwartz space, and define
its inverse Fourier transform `phi_F` by the last display. Set

    q_(a,k)(F)=sup_x exp(a exp(2|x|)) |phi_F^(k)(x)|.

Then `L` maps `T_a` bijectively onto

    F_a={F entire: F(i .) in S(R), q_(a,k)(F)<infinity for every k},

and `q_(a,k)(L_phi)=p_(a,k)(phi)`. Indeed, for `phi in T_a`, double-
exponential decay makes `phi` Schwartz, Fourier inversion gives the stated
inverse, and the bilateral transform is its unique entire continuation.
Conversely, for `F in F_a`, `phi_F in T_a`; its bilateral Laplace transform
is entire and agrees with `F` on the imaginary axis, so the identity theorem
gives equality everywhere. Thus this is a topological description of the
step image, not just the growth upper bound in .61. For `T_theta`, take the
union over its defining step coefficients with the corresponding locally
convex inductive-limit topology.

Equivalently, the actual seminorms read directly from the transform as

    q_(a,k)(F)=sup_x exp(a exp(2|x|))
       |(1/(2*pi)) integral_R (-i*tau)^k F(i*tau) exp(-i*tau*x)d tau|.

This explicitly exhibits the tail-sensitive topology that compact-open
convergence misses.

## Zero-free contour and lower bound

The established Mellin identity is

    L_w(lambda)=Xi(i*lambda)/sqrt(2*pi),
    Xi(t)=xi(1/2+i*t).

Fix real `c>3/2` and put `sigma=1/2+c>2`. For `lambda=c+i*tau`, the
functional equation gives

    Xi(i*lambda)=xi(1/2-c-i*tau)=xi(sigma+i*tau).

The Euler product bounds `|zeta(sigma+i*tau)|` above and below by positive
constants depending only on `sigma`: `1/zeta(sigma) <= |zeta(sigma+i*tau)|
<= zeta(sigma)`. Stirling's formula, uniformly on this fixed vertical line,
therefore yields

    |L_w(c+i*tau)| ~=_c
       (1+|tau|)^(7/4+c/2) exp(-pi |tau|/4).

The same estimate holds on `Re(lambda)=-c` by evenness. In particular these
two lines contain no zeros, unconditionally. The exponent follows from
`|s(s-1)| ~ |tau|^2` and
`|Gamma(s/2)| ~= |tau|^(sigma/2-1/2) exp(-pi|tau|/4)`.

If `F=L_phi` and `Q=F/L_w` is entire, its values on either contour obey
only the resulting estimate

    |Q(+-c+i*tau)| <= C_c exp(pi|tau|/4)
       (1+|tau|)^(-7/4-c/2) |F(+-c+i*tau)|.

For each fixed `phi in T_a`, the vertical restrictions of `F` are Schwartz,
because they are Fourier transforms of `exp(+-c*x)phi(x)`. This does not
cancel the exponential loss in general and is not enough to show that `Q`
is the transform of a compactly supported distribution or a multiplier
which yields translate approximation. No RH assumption enters this
zero-free-line estimate.

## Literature and scope

The gamma asymptotic is Stirling's formula [NIST DLMF §5.11](https://dlmf.nist.gov/5.11);
the Euler product and its absolutely convergent inverse Dirichlet series in
`Re(s)>1` are recorded in [NIST DLMF §27.4](https://dlmf.nist.gov/27.4).
The completed-zeta functional equation and definition are given in
[NIST DLMF §25.4](https://dlmf.nist.gov/25.4). The Mellin normalization is
cross-referenced at `research/operators/HP03-62-exponential-growth-strong-synthesis.md`.

This gives an exact step-image description and useful division contours,
but no estimate on the quotient in the inverse-Fourier seminorms `q_(a,k)`.
The remaining work is to control the contour quotient and its inverse
Fourier transform uniformly in `x`, or construct a zero-jet transform for
which that control fails. No general spectral synthesis, Hilbert-Pólya
operator, or RH conclusion is established.
