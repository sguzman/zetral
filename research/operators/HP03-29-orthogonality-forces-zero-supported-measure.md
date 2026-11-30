# HP-03.29 — Orthogonality forces zero support in the formal-kernel class

Date: 2026-11-30. Status: conditional analytic classification for positive
theta-weighted convolution symmetrizers. It does not classify arbitrary
variable-coefficient kernels on a non-core domain.

## Question

HP-03.9 classifies positive formal symmetrizers as theta-weighted convolution
kernels. Its zero-support conclusion assumed that the form factors through
`D` on a domain containing the constant gauge mode. The source root-chain
span excludes that constant. Does pair symmetry on the root span alone still
force the positive spectral measure to live on the real Xi-zero set?

## Pair symmetry is an orthogonality requirement

In gauge coordinates, let

    w(x)=exp(-phi(x)),  D=-i d/dx,  A=D+i phi'(x),
    g_alpha(x)=u_alpha(x)/w(x),  D A g_alpha=-alpha D g_alpha.

HP-03.27 proves `D` is injective on the finite root-chain span `V`. Thus a
positive form `Q` on `V` induces a well-defined metric on the actual data
`D V` by `<Dg,Dh>_2=Q(g,h)`. On simple real roots, the pair identity gives

    -alpha Q(g_alpha,g_beta) = -beta Q(g_alpha,g_beta),

so `Q(g_alpha,g_beta)=0` whenever `alpha != beta`. This follows from the
pair-data identity, independently of whether `Q` formally symmetrizes `A`.

Now restrict to the formal positive-kernel class of HP-03.9:

    K(x,y)=w(x)w(y) kappa(x-y),
    kappa(r)=integral_R exp(i xi r) d nu(xi),

where `nu` is a positive tempered measure. For source vectors,
`w g_alpha=u_alpha` and
`F u_alpha(xi)=i Xi(xi)/(sqrt(2 pi)(xi-alpha))`. Therefore

    Q(g_alpha,g_beta) = (1/(2 pi)) integral_R
        Xi(xi)^2/((xi-alpha)(xi-beta)) d nu(xi).

The quotients are smooth at real zeros. Put
`d lambda(xi)=Xi(xi)^2 d nu(xi)` and

    C(z)=integral_R d lambda(xi)/(xi-z).

Since `Xi` is Schwartz and `nu` is tempered, `lambda` is a finite positive
measure with all polynomial moments. At every real Xi zero the displayed
Cauchy integral is finite: the numerator vanishes at least quadratically,
and `nu` is locally finite. Partial fractions give

    Q(g_alpha,g_beta)
      = (C(alpha)-C(beta))/(2 pi (alpha-beta)).

Hence pair symmetry on all distinct real zeros forces `C(alpha)` to be one
constant on the real zero set.

## Asymptotics at large real zeros

Let `M=lambda(R)`. Along positive real zeros `alpha -> infinity`,

    C(alpha) = -M/alpha + O(alpha^-2).

Here is the tail estimate. On `|xi|<=alpha/2`, expand
`1/(xi-alpha)=-1/alpha-xi/alpha^2+O(xi^2/alpha^3)`; finiteness of the first
two moments gives `-M/alpha+O(alpha^-2)`, since the omitted tail mass is
rapidly decreasing. On `|xi|>alpha/2` and `|xi-alpha|>=1`, the Schwartz
factor `Xi^2` and polynomial growth of `nu` make the contribution
`O(alpha^-N)` for every fixed `N`. In the remaining unit interval around
`alpha`, use `Xi(alpha)=0` and
`|Xi(xi)|<=|xi-alpha| sup_{|s-alpha|<=1}|Xi'(s)|`. The supremum decays
faster than every power, while `nu([alpha-1,alpha+1])` grows at most
polynomially. This contribution is also `O(alpha^-N)` for every fixed `N`.

If all Xi zeros are real, the Riemann–von Mangoldt theorem supplies an
unbounded positive sequence. Constancy of `C` on that sequence first forces
the constant to be zero. If `M>0`, the asymptotic then makes `C(alpha)`
nonzero for every sufficiently large such zero, a contradiction. Thus
`M=0`. Since `lambda` is positive, `lambda=0`, which implies

    supp(nu) subset {xi in R : Xi(xi)=0}.

This also covers a measure with both zero atoms and continuous or singular
mass away from the zero set: any off-zero mass makes `M>0` and is impossible.

## Consequences and scope

- Within the HP-03.9 positive formal-symmetrizer class, pair symmetry on the
  source eigenfunction span forces the same real-zero support that HP-03.9
  obtained by assuming the constant gauge mode belonged to the domain. This
  closes that domain loophole for this kernel class.
- A measure supported on real zeros can make distinct simple-zero vectors
  orthogonal. It is explicitly divisor-supported; if a zero is multiple,
  the corresponding parameter-derivative chain has rank-one sampling in
  HP-03.14 and the metric is not faithful on that chain.
- If an off-line zero exists, a positive symmetric pair already fails on
  that vector by the usual nonreal-eigenvalue argument. The support
  classification is therefore stated in the only remaining case, where all
  zeros are real.
- This does not classify positive kernels that satisfy symmetry only on the
  source span and do not satisfy the formal compact-core kernel PDE. Such a
  kernel need not have the form `w(x)w(y)kappa(x-y)`.
- No RH or simplicity conclusion follows. The result says the formal-kernel
  route either imports the real zero divisor or fails pair orthogonality;
  support on the divisor is not a zero-independent Hilbert–Pólya operator.

## Verification and prior art

The formal kernel classification is imported from Zetral HP-03.9 and the
Bochner–Schwartz theorem. The orthogonality-to-Cauchy-transform reduction and
the weighted tail asymptotic were derived here and checked against HP-03.28's
Lebesgue-measure special case. The measure-growth step uses positivity and
temperedness; no numerical data, Lean proof, or external human review was
used. No novelty claim is made.

References: Hedenmalm, arXiv:2606.17494v1, §§3.3–4.2; Burnol,
arXiv:math/0203120v7, Theorem 3.3; Bochner–Schwartz theorem; Zetral
HP-03.9, HP-03.14, HP-03.26–28.
