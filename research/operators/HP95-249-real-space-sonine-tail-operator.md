# HP-95.249 — Real-space Hankel form of the Sonine defect

Date: 2026-12-06. Status: exact real-space representation and norm control
for the second Hardy target; no exact range result.

## Question

Can the upper-Hardy projection in HP-95.248 be represented directly in
physical space so that its dependence on the source measure is transparent?

## Kernels

Use the Fourier convention

    Ff(tau)=integral f(x) exp(-i tau x) dx,
    F^(-1)Ff=f.

Set

    A(tau)=chi(1/2-i tau) zeta(1/2-i tau)/(i(tau+i)),
    K0(tau)=chi(1/2-i tau)/((tau+i)(i/2-tau)),

and define their inverse Fourier transforms
`k=F^(-1)A` and `ell=F^(-1)K0` in the Plancherel convention. On the real
axis `|chi(1/2-i tau)|=1`. Hence

    integral |A(tau)|^2 d tau
       = integral |zeta(1/2-i tau)|^2/(1+tau^2) d tau < infinity,

by the classical second moment and local boundedness. Thus `k in L2(R)`.
Also `K0` and `tau K0(tau)` belong to `L2(R)`: its rational denominator
is `O(|tau|^(-2))`, while `tau K0(tau)=O(|tau|^(-1))`. Fourier
differentiation therefore gives `ell in H1(R)`.

For the reflected finite measure `mu_L^sharp`, defined by pushforward under
`lambda -> L(2-lambda)`,

    Q_L^sharp(tau)=F(mu_L^sharp)(tau).

The inverse transform of `A Q_L^sharp` is `k*mu_L^sharp`. The inverse
transform of `c_L exp(-2iLtau)K0(tau)` is
`c_L ell(x-2L)`. The identity of HP-95.248 therefore gives

    F^(-1)(J_LG0)(x)
      = (k*mu_L^sharp)(x) + c_L ell(x-2L).

Since `J_L` is unitary and `G0 in H2(C_-)`, the full right side belongs to
`L2(R)`. More directly, Young's inequality for a finite measure gives
`||k*mu_L^sharp||_2 <= ||k||_2 ||mu||_TV`, and the pole term is in `L2`.

## Upper-Hardy projection as a tail equation

Under HP-95.217's convention, `Pi_+` is inverse-Fourier support on the
negative half-line. Consequently

    Pi_+ J_LG0
       <-> 1_(-infinity,0)(x)
             [(k*mu_L^sharp)(x)+c_L ell(x-2L)].

Equivalently, for `x<0`,

    (k*mu_L^sharp)(x)
       = integral k(x-y) dmu_L^sharp(y),  y in (0,2L).

This is a Hankel-type tail map: it samples the negative tail of `k` against
the reflected source profile in the Sonine interval. The correction equation
is exactly

    Pi_+ J_L Fourier(u)
      = -Pi_+ J_LG0,       u in H0^1(0,infinity),

and must still be solved together with `T_Lu=-r0`.

## Operator bounds and scope

For an `L2(0,2L)` source density `f`, the map

    f -> 1_(-infinity,0)(k*f)

is Hilbert-Schmidt. Its kernel is `1_(x<0) k(x-y)` on
`(-infinity,0) x (0,2L)`, and

    integral_(-infinity)^0 integral_0^(2L) |k(x-y)|^2 dy dx
       <= 2L ||k||_2^2.

This bound does not put singular measures in the `L2` source domain. For
finite measures the map is instead bounded from total variation to `L2` by
Young's inequality. Neither bound gives exact compatibility with the
correction range, and the Hilbert-Schmidt observation concerns only the
second component, not the combined map or its target.

The result is a representation, not a solution: the Cantor-measure target
from HP-95.247 may or may not lie in the range of this tail map when coupled
to `T_L`. No Sonine channel, operator, spectral correspondence, or RH
consequence is established. Manual Fourier analysis only; no Lean or
independent human review and no novelty claim.

## Next question

Use the explicit negative-tail kernel to characterize the adjoint of the
second component and test whether its joint adjoint with `T_L` yields an
exact range obstruction or a construction for the finite-energy atomless
source. Preserve all source, parity, and generator-domain gates.
