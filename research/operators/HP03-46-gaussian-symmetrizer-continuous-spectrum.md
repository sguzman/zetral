# HP-03.46 — Gaussian theta symmetrizer closes to continuous spectrum

Date: 2026-11-30. Status: exact self-adjoint closure for one formal
symmetrizer; it is not a Hedenmalm pair realization because it fails the
required factor-through-`L` condition at the constant gauge mode.

## Question

Does a concrete positive, theta-dependent kernel in the HP-03.9 formal
symmetrizer class yield a genuine self-adjoint operator? If so, do the Xi
zeros become its eigenvalues, or do they enter in another way?

## Construction and closure

Use the gauge data and Fourier convention of HP-03.9:

    w(x)=exp(-phi(x))=Theta_00(i exp(2x)) > 0,
    D=-i d/dx,
    A_0 = w^(-1) D w = D+i phi'(x).

Choose the strictly positive Gaussian spectral density
`rho(xi)=exp(-xi^2)`. For `g,h in C_c^infinity(R)`, define

    q(g,h)=integral_R rho(xi) F(wg)(xi) conjugate(F(wh)(xi)) dxi,

where `F` is the unitary Fourier transform with `F(Df)=-xi Ff`. This is a
positive definite inner product: `w>0`, and a function with zero Fourier
transform is zero. Let `Jg=F(wg)`. Since multiplication by `w` maps
`C_c^infinity` bijectively to itself, `J(C_c^infinity)=F(C_c^infinity)`.
That range is dense in `H_rho=L^2(R,rho dxi)`: a vector orthogonal to it
would give an L1 function `rho h` whose inverse Fourier transform vanishes
after multiplication by the strictly positive `w`, hence `h=0`.

On the test domain,

    J(A_0 g)=F(D(wg))=-xi Jg.

The same annihilator argument in the graph space
`L^2(R,(1+xi^2)rho dxi)` shows `J(C_c^infinity)` is a core for
multiplication by `-xi`. (For an alleged orthogonal vector `h`,
`(1+xi^2)rho h` is L1 by Cauchy–Schwarz and Gaussian moments; its inverse
Fourier transform vanishes as a distribution.) Therefore `A_0` is closable
in the `q` completion and its closure is unitarily equivalent to the
self-adjoint multiplication operator

    (M z)(xi)=-xi z(xi),
    Dom(M)={z in H_rho : xi z in H_rho}.

Its spectrum is all of `R`, is purely absolutely continuous, and has no
eigenvalues: `rho` is positive with respect to Lebesgue measure, so every
singleton spectral set has measure zero.

## How Xi enters

The constant gauge mode `g=1` belongs to this completion, since
`J1=F(w)=Xi/sqrt(2 pi)` and `Xi` is Schwartz. It is also in `Dom(M)`.
The gauge form of Hedenmalm's boundary equation is

    (A+alpha)g = C,       u=w g,

for a scalar `C`; equivalently, `(D+alpha)u=Cw`. Fourier transformation
gives

    (alpha-xi) F(u)(xi) = C F(w)(xi)
                         = C Xi(xi)/sqrt(2 pi).

For real `alpha` and `C != 0`, the formal solution belongs to the Gaussian
Hilbert completion exactly when `Xi(alpha)=0`. If `Xi(alpha) != 0`, its
Fourier transform has a non-square-integrable simple pole at `xi=alpha`.
If `Xi(alpha)=0`, analyticity cancels the denominator and the quotient is
locally bounded; the Gaussian controls the tails. Thus real Xi zeros mark
the real parameters at which this forcing-vector equation has a solution
in the chosen Hilbert space. They are not eigenvalues of `A`: the operator
has spectrum `R` and no point spectrum.

## Why this does not realize the source pair

Hedenmalm's pair metric must be induced through `L`; the gauge kernel of `L`
is the constant `g=1`. Our candidate instead has

    q(1,1)=integral_R exp(-xi^2) |Xi(xi)|^2/(2 pi) dxi > 0.

It therefore cannot be the required pullback metric on any domain that
contains the constant gauge mode. Although the formal differential
expression `A_0` closes self-adjointly, this does not supply the required
pair realization, and its continuous spectrum does not identify the Xi
zeros as eigenvalues. The construction is a concrete obstruction to
equating formal symmetrizability or self-adjoint closure with the desired
spectral correspondence.

## Checks and limits

- The kernel is `K(x,y)=w(x)w(y) kappa(x-y)`, where `kappa` is the inverse
  Fourier transform of the positive Gaussian density. It is exactly within
  HP-03.9's already classified distribution-kernel family; no novelty claim
  is made.
- Density and graph-core claims reduce to injectivity of Fourier transform
  on tempered distributions, positivity of `w`, and finiteness of Gaussian
  moments. No numerical computation or RH assumption is used.
- This analysis does not construct a new Hilbert–Pólya operator. Independent
  human review and Lean formalization remain outstanding.

## Sources

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1, §§3.2–3.3 and 4.2:
  https://arxiv.org/abs/2606.17494.
- Zetral HP-03.9, HP-03.26, and HP-03.41.
