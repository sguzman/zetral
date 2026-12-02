# HP-03.62.185 — Spectral growth order controls theta-null mollifier scale

Date: 2026-12-02. Status: conditional theorem for positive zero-supported
measures with polynomial-logarithmic mass growth; no full-nullspace
classification.

## Question

How does spectral mass growth relate to a finite derivative order certifying
continuity of its theta-null functional, and to its mollifier scale norm?

## Theorem

Assume RH and let

    nu = sum_(gamma in Gamma) a_gamma delta_gamma,  a_gamma >= 0,

be a nonzero measure on the distinct signed Xi ordinates. Suppose for some
`rho>0`, `ell>=0`, and constants `c,C,T0>0`,

    c T^rho (log T)^ell <= A(T) <= C T^rho (log T)^ell,
    A(T)=nu([-T,T]),                           T>=T0.

Define `Psi_nu(phi)=integral phihat(t) d nu(t)`. Then:

1. `Psi_nu` is continuous on each weighted test step with a bound using
   derivatives through any integer order `N>rho`, hence belongs to
   `T_theta'`.
2. `Psi_nu` is theta-null, since every spectral atom is at a zero of `Xi`.
3. For the even positive-definite compact mollifier
   `eta=rho0*tilde(rho0)` constructed in HP-03.62.183, and each fixed
   derivative order `k>=0`,

       sup_x exp(-B exp(2|x|))
            |(eta_epsilon*Psi_nu)^(k)(x)|
         <= C_(B,k,eta) epsilon^(-(rho+k))
                            (log(2/epsilon))^ell.

   For `k=0`, this has matching lower order:

       sup_x exp(-B exp(2|x|)) |(eta_epsilon*Psi_nu)(x)|
         asymp epsilon^(-rho) (log(1/epsilon))^ell.

   The lower estimate is attained at `x=0` and uses positivity of
   `hat(eta)` near zero.

## Proof

For integer `N>rho`, integration by parts gives
`|phihat(gamma)|<=|gamma|^(-N)||phi^(N)||_L1` for `|gamma|>=1`. The dyadic
mass upper bound implies

    sum_(|gamma|>=1) a_gamma |gamma|^(-N)
      <= C sum_(j>=0) 2^(j(rho-N))(j+1)^ell < infinity.

Also `||phi^(N)||_L1<=C_b p_(b,N)(phi)` on every step `T_b`; finitely many
small ordinates are controlled by `p_(b,0)`. This proves stepwise
continuity. Translation multiplies each Fourier evaluation by
`exp(-i gamma s)`, while `Xi(gamma)=0`, proving the null identity termwise.
The functional is nonzero because the Fourier transform is injective on
tempered distributions and the representing measure `nu` is nonzero.

Write `M(u)=hat(eta)(u)`. The positive-definite construction gives `M>=0`,
`M(0)=1`, and Schwartz decay. Direct evaluation gives

    (eta_epsilon*Psi_nu)^(k)(x)
      = sum_gamma a_gamma (-i gamma)^k exp(-i gamma x) M(epsilon gamma).

For the upper bound, choose `L>rho+k` with
`|M(u)|<=C_L(1+|u|)^(-L)`. Dyadic shells below `1/epsilon` contribute at
most
`C sum_(2^j<=1/epsilon) 2^(j(rho+k))(j+1)^ell`, which is bounded by
`C epsilon^(-(rho+k))(log(2/epsilon))^ell`. Above `1/epsilon`, put
`2^j=2^r/epsilon`; the tail is bounded by

    C epsilon^(-(rho+k))
      sum_(r>=0) 2^(r(rho+k-L))(log(2/epsilon)+r)^ell,

which has the same order. The spatial weight is at most `e^(-B)`.

For the lower bound choose `delta,c0>0` with `M(u)>=c0` on `|u|<=delta`.
At `x=0`, every summand is nonnegative, so

    (eta_epsilon*Psi_nu)(0)
       >= c0 A(delta/epsilon)
       >= c1 epsilon^(-rho)(log(1/epsilon))^ell.

Together with the upper bound this proves the two-sided order. The series
and its derivatives converge absolutely for each fixed epsilon by Schwartz
decay and the polynomial upper bound on `A(T)`.

## Dual-order interpretation and limits

The theorem gives a sufficient derivative order `N>rho` for this
measure-defined functional. It does not prove that `N>rho` is necessary in
the `T_theta` topology, nor that every theta-null functional has a positive
zero-supported measure representation. For the smallest integer certificate
`N=floor(rho)+1`, the generic bound in HP-03.62.178 has exponent
`N+k+1`; the actual spectral-family upper exponent is `rho+k`, with the
displayed logarithmic factor. Thus the gap is `N+1-rho`, between one and two,
and equals two when `rho` is an integer. This compares with a continuity
certificate; it is not an intrinsic classification of the dual.

Theorem 9.4 of Titchmarsh's second edition supplies the Riemann–von Mangoldt
input for `nu=w_d mu`, where `rho=d+1`, `ell=1`. HP-03.62.184 is a special
case. No novelty claim, general synthesis result, zero-independent operator,
or RH proof follows. Manual dyadic proof; no computation, Lean
formalization, or independent human review.

Next direction: pivot from scale estimates to the independent HP-95
zeta-weighted source-density/graph-core gate, using HP-95.36's failed global
moderation test and HP-95.35's finite-zero benchmark. Keep the missing
boundary-coupling condition from HP-95.34 explicit.
