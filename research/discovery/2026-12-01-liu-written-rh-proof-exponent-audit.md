# Liu's written RH proof: twist-selection exponent audit

Date checked: 2026-12-01. Status: one final counting step independently
checked; the dyadic mean-square estimate is derived from
Pólya–Vinogradov; and the strip-interpolation step and its boundary estimates
are checked conditional on the stated Dirichlet theta functional equation.
The full RH proof remains unaudited.

## Literature update

Baiying Liu's arXiv:2611.38136v1, submitted 2026-11-27, is a 603-page
written proof of RH following Luke Sernau's shorter arrangement of the
Alpöge construction. The abstract says the account relies on existing
mathematical literature and does not use the Lean formalization. Its
Theorem 1.1 is the RH statement; Sections 46–47 give a one-sided
prime-remainder criterion, a quadratic-twist selection result, and the
remainder bound. This supersedes the earlier status in which Rubinstein's
outline was the only human-readable source tracked here. The existence of a
long written account is not independent verification of its lemmas.

The Lean FRO and Mathlib Initiative's 2026-11-21 statement separately
reports formal verification of Alpöge's RH proof. Schiller's 2026-11-27
dependency audit reports a successful source build and standard axiom list,
but explicitly does not certify the proof or identify its mathematical
mechanism. These are attributed external reports, not Zetral reproductions.

## Precise audited claim

In Proposition 46.2, fix `1/2 < beta < 1` and `H0>0`. For each prime
`d` in the prescribed arithmetic progression, a zero in the fixed box for
a twist indexed by a character `xi mod q0` forces a lower bound on the
corresponding `J_(d,xi)`:

    J_(d,xi)(T) > T^kappa,
    kappa=(beta-1/2)/8,
    T=(q0 X)^(1/2),

provided `d<=X` and `T` is sufficiently large. The source then states, for
each character and hence after summing over the fixed finite character set,
the averaging estimate

    sum_(xi mod q0) sum_(d<=X, d in P) J_(d,xi)(T)
      <<_(q0,beta,H0) T^(2+eta)

and takes `eta=kappa/2`. The exponent audit checks the resulting bad-prime
count; a separate derivation checks the mean-square estimate used in this
average.

## Independent exponent check

Let `B` be the fixed set of primes in `P` for which at least one prescribed
twist has a zero in the box. For each `d in B` with `d<=X`, choose one
witnessing character `xi_d`; the zero-forces-large-`J_(d,xi_d)` estimate
applies at the common cutoff `T=(q0X)^(1/2)`. Since all `J_(d,xi)>=0`,
summing over the finite character set and all primes gives

    # {d in B : d<=X}
      <= T^(-kappa) sum_(xi mod q0) sum_(d<=X,d in P) J_(d,xi)(T)
      << T^(2+eta-kappa)
      <<_(q0,beta,H0) X^(1+(eta-kappa)/2).

With `eta=kappa/2`, this is `O(X^(1-kappa/4))`. Partial summation then
shows `sum_(d in B) 1/d` converges, since

    integral_2^infinity O(t^(1-kappa/4)) t^(-2) dt < infinity.

The sum of reciprocals of all primes in the prescribed reduced class
diverges. Removing the finite-reciprocal-sum bad set therefore leaves at
least one prime in the class whose twists avoid the box. The exponent and
counting implication are consistent.

## Independent dyadic mean-square derivation

The source's estimate is
`sum_(h<=X)|Theta_b(h,y)|^2 << X log(2/y)+_eta y^(-2-2eta)` for
`0<y<=1`. The following derives that estimate from the cited
Pólya–Vinogradov bound and the square-pair count.

For `b(n)=xi*(n)` or `mu(n)xi*(n)`, the coefficients have magnitude at most
one. Expand the square of

    Theta_b(h,y)=y^(1/2) sum_(n>=1) b(n)(-h/n_odd)(ny)^j exp(-pi(ny)^2),
    j in {0,1}.

In a pair of dyadic blocks `n<2A`, `m<2B`, the quadratic-symbol product is,
up to a unit sign, the real character `(-h/(nm)_odd)`. Put
`u=(nm)_odd`.

If `u` is a square, write
`n=2^r k v^2`, `m=2^s k w^2` with `k` odd squarefree. Summing the bounds
`v<=sqrt(A/(2^r k))`, `w<=sqrt(B/(2^s k))` over `r,s,k` gives

    #{n<2A,m<2B : (nm)_odd is a square}
      << sqrt(AB) log(2 min(A,B)).

For each such pair the sum of the character in `h<=X` is at most `X`.
If `u` is not a square, the character is nonprincipal (possibly
imprimitive), and Pólya–Vinogradov bounds its partial sum by
`O(sqrt(u) log(2u)) <= O(sqrt(AB) log(2AB))`. There are `O(AB)` pairs in
the block.

Now take dyadic blocks with `A=2^r`, `B=2^s`, and set
`U=2^r y`, `V=2^s y`. The Gaussian weights and the factor `(ny)^j` give
rapidly summable weights `U^j V^j exp(-c(U^2+V^2))`. The square-pair bound
contributes at most

    C X sum_(r,s) (UV)^(j+1/2) exp(-c(U^2+V^2))(1+min(r,s))
      << X log(2/y).

The nonsquare bound contributes at most

    C y^(-2) sum_(r,s) (UV)^(j+3/2) exp(-c(U^2+V^2))(1+r+s)
      << y^(-2) log(2/y).

These dyadic sums follow by splitting at `U,V=1`: below one the positive
powers form geometric sums, while above one the Gaussian gives uniform
decay; the number of dyadic scales below one is `O(log(2/y))`. Since
`log(2/y) <<_eta y^(-2eta)` for `0<y<=1`, this proves

    sum_(1<=h<=X) |Theta_b(h,y)|^2
      << X log(2/y) +_eta y^(-2-2eta),    0<y<=1.

The argument uses Pólya–Vinogradov for nonprincipal real characters and
the explicit squarefree decomposition above; no zero data are inputs.

To recover the average of `J_(d,xi)`, extend the prime sum to integers
`h<=X` and apply Cauchy–Schwarz pointwise in `y`:

    sum_(d<=X,d in P) |Theta_b(d,y)|
      <= sqrt(X) (sum_(h<=X)|Theta_b(h,y)|^2)^(1/2).

Integrating over `1/T<=y<=1` with measure `dy/y` gives
`O(X(log T)^(3/2) + sqrt(X)T^(1+eta))`, which is
`O_eta(T^(2+eta))` for `T=(q0X)^(1/2)`. For `y>=1`, direct Gaussian decay
gives an `O(X)` contribution, absorbed by the same bound. The finite sum
over `xi mod q0` only changes the implied constant. Thus the stated average
follows from this dyadic estimate.

## Three-lines check and boundary estimates for the zero trigger

The paper defines an analytic function `K(s)` from the product of the
twisted L-function, a truncated reciprocal-theta Mellin integral, and gamma
factors. Its source-established boundary bounds are

    |K(1/2+it)| << 1 + J_(d,xi)(T)^2,
    |K(2+it)|    << T^(-1),

uniformly in `t` (and in the indicated conductor range), and it states that
`K` is bounded on the closed strip `1/2<=Re(s)<=2`. Assume these three
analytic facts. If `J_(d,xi)(T)<=T^kappa`, then the left boundary is
`O(T^(2kappa))`. For `d_beta=beta-1/2` and `kappa=d_beta/8`, the three-lines
parameter at `Re(s)=beta` is

    lambda=(beta-1/2)/(2-1/2)=2 d_beta/3.

The interpolated power of `T` is

    2 kappa (1-lambda) - lambda
      = -5 d_beta/12 - d_beta^2/6 < 0.

Thus `K(s)=o(1)` uniformly on the fixed compact box
`beta<=Re(s)<=1`, `|Im(s)|<=H0`. At a zero of the twisted L-function in
that box, the defining product instead gives
`K(s)=-Gamma_j(s)^2`. The gamma factor is continuous and nonzero on the
compact box, so this value has a positive lower bound depending on
`beta,H0` and parity. For sufficiently large `T` this contradicts `K=o(1)`.
Therefore a zero forces `J_(d,xi)(T)>T^kappa`, as used in the preceding
bad-prime count.

The boundary estimates and truncation identity can be checked directly from
the definitions, conditional on the standard theta functional equation for
the Dirichlet character `chi` used by the source. For the reciprocal theta,
the coefficient bound `|mu(n)chi(n)|<=1` gives

    |theta_(mu chi)(y)|
      <= y^(1/2) sum_(n>=1) (ny)^j exp(-pi(ny)^2)
      << y^(-1/2),                 0<y<=1, j in {0,1}.

At `Re(s)=2`, the full Mellin integral is absolutely convergent and
termwise integration gives

    integral_0^infinity theta_(mu chi)(y)y^(s-1/2)dy/y
      = Gamma_j(s) sum_(n>=1) mu(n)chi(n)n^(-s)
      = Gamma_j(s)/L(s,chi).

The removed segment `(0,1/T)` is `O(T^(-1))`: its integrand is
`O(y^(3/2)y^(-1/2)dy/y)=O(dy)`. Also
`|Gamma_j(2+it)L(2+it,chi)|` is uniformly bounded by the gamma integral and
`|L(2+it,chi)|<=zeta(2)`. Therefore the truncated product differs from
`Gamma_j(s)^2` by `O(T^(-1))`, yielding the right boundary bound. This also
confirms that the subtracted term is the square `Gamma_j(s)^2`, with no
factor `1/2`.

On `Re(s)=1/2`, the truncated reciprocal integral has absolute value at
most `J_(d,xi)(T)`. The source's theta functional equation and the change
`y -> 1/(Qy)` bound the completed twist by
`|Gamma_j(s)L(s,chi)|<=2J_(d,xi)(T)` because `1/T<=Q^(-1/2)` when
`Q<=T^2`. The gamma square is uniformly bounded on this line, giving the
left boundary estimate. Absolute convergence after theta reflection bounds
the completed twist on the closed strip; the truncated reciprocal integral
is also bounded there for fixed `T`, so the three-lines theorem applies.

Thus the boundary estimates, reciprocal truncation and interpolation are
verified conditional on the cited theta functional equation and the usual
Euler product / gamma Mellin identities. The character-sum mean-square input
is separately conditional on Pólya–Vinogradov. These checks do not audit the
Mellin zero criterion or the 603-page automorphic prime-remainder argument.

**Normalization check.** The PDF text extraction separates the superscript
in `Gamma_j(s)^2`, which can be misread as a factor `1/2`. Both the PDF
definition of `K` and the full reciprocal Mellin identity confirm the
subtracted term is the square. At a zero, `K=-Gamma_j(s)^2`.

## Scope and remaining verification

- This checks the threshold-counting and reciprocal-sum step, derives the
  theta mean-square estimate from Pólya–Vinogradov, and derives the
  zero-trigger boundary estimates conditional on the cited theta functional
  equation and standard Mellin identities.
- The Mellin zero criterion and the automorphic estimates for the
  prime-remainder bound remain unaudited.
- It does not reproduce the Lean build or proof checkers and is not a Zetral
  proof of RH.
- The local Weil operator literature remains logically separate. Suzuki's
  arXiv:2611.33001v1 constructs local self-adjoint differentiation
  extensions when the localized Weil form is strictly positive; its
  all-scale spectral recovery is stated under RH. This does not remove the
  need for a zero-independent global Hilbert--Pólya construction.

## Next bounded question

Audit the Section 46.1 Mellin zero criterion and the automorphic
prime-remainder estimate feeding Proposition 47.1. The twist-selection
argument in Section 46.2 is checked within the imported classical inputs
explicitly listed above.

## Primary sources

- Baiying Liu, *On a complete written proof of the Riemann Hypothesis*,
  arXiv:2611.38136v1 (2026-11-27), abstract, Theorem 1.1, Sections 46–47.
- Lean FRO and Mathlib Initiative, *Lean verification of the Riemann
  Hypothesis* (2026-11-21).
- Eryk Schiller, *Does a Trivially True Predicate Invalidate a Kernel-Checked
  Proof?* arXiv:2611.37492 (2026-11-27).
