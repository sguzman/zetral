# HP-95.98 — The rank-two minor forces a finite-type quotient by xi

Date: 2026-12-03. Status: rigorous conditional reduction from Burnol's
published support/zero-set theorems; the quotient operator is not decided.

## Question

Can Burnol's finite-exponential-type quotient theorem be applied to the
HP-95.39 determinant after constructing a genuine Sonine-space reference
function with exactly the zeta zeros outside the selected triple?

## A reference function in `K_1`

Assume the essential-self-adjointness premise, so by HP-95.22 the
nontrivial zeta zeros are simple. Fix three distinct positive zeros
`S={rho_1,rho_2,rho_3}`, let `S±=S union conjugate(S)`, and set

    P_S±(s)=product_(rho in S±) (s-rho),
    xi(s)=1/2 s(s-1) pi^(-s/2) Gamma(s/2) zeta(s),
    G_S±(s)=2 xi(s)/P_S±(s).

The bare Mellin transform underlying `G_S±` is

    ghat_S±(s)=s(s-1) zeta(s)/P_S±(s).

Since `s(s-1)/P_S±(s)` is proper rational, it has the partial fraction
expansion

    s(s-1)/P_S±(s) = sum_(rho in S±) c_rho/(s-rho),
    c_rho = rho(rho-1)/product_(eta in S±,eta!=rho)(rho-eta).

Burnol 2004 Theorem 3.3 places each `zeta(s)/(s-rho)` in the bare Mellin
image of `L_1`; hence `ghat_S±` is the Mellin transform of an `L_1` vector.
The completed transform `G_S±` has no residues at `s=0` or `s=1`: the
factor `s` cancels the Gamma pole at zero and `s-1` cancels the zeta pole
at one. Burnol's residue-coordinate description (Proposition 2.2 and
Proposition 4.5; also HP-95.25) identifies these two residues with the
two coordinates of `L_1/K_1`. Their vanishing puts the vector in `K_1`.

The nontrivial zero multiset of `G_S±` is exactly the zeta zero multiset
with `S±` removed. Burnol's Theorem 7.2 says finite removal does not
change the completeness radius `a(Z)`, and the zeta zero set has
`a(Z)=1`. Theorem 7.8 therefore gives `a(G_S±)=1`.

## Consequence of the rank-two condition

Assume essential self-adjointness and fix the positive column triple `S`.
By HP-95.39 every `3 x 3` minor using three distinct zeta-zero row
parameters outside `S±` vanishes. With the corrected Hermitian orientation,
the infinite matrix

    (K_Ea(conjugate(rho),sigma))_(rho notin S±, sigma in S)

has rank at most two. There is a nonzero coefficient vector
`c=(c_sigma)_(sigma in S)` in its nullspace. Burnol's Theorem 3.2 makes
the three `K_a` evaluation vectors linearly independent for `a<1`, so

    D_S(s)=sum_(sigma in S) c_sigma K_Ea(s,sigma)

is a nonzero completed Mellin transform of a `K_a` Sonine function. It
satisfies `D_S(conjugate(rho))=0` for every nontrivial zero `rho` outside
`S±`. Since `S±` is conjugation-invariant,
`Z_(G_S±) subset Z_(D_S)`.

Burnol's Proposition 7.9 now applies to two actual Sonine functions. It
implies

    Theta_S(s)=D_S(s)/G_S±(s)
             =P_S±(s)D_S(s)/(2 xi(s))

extends to an entire function of finite exponential type, and
`a(D_S)<=a(G_S±)=1`. In particular, the zeros of `D_S` outside the zeta
zero set (and the selected finite set) are zeros of a finite-exponential-
type function, so there are only `O(T)` such zeros up to height `T`.
This is stronger than the failed density-only argument in HP-95.97: it
uses the actual cofinite zeta divisor and the correct quotient theorem.

## Exact support bookkeeping for the quotient type

Let `lambda_D` and `mu_D` be the lower support endpoints of the source for
`D_S` and its cosine transform. Let `lambda_G,mu_G` be those for `G_S±`.
Since `G_S±` belongs to `K_1`, both endpoints are at least `1`; and since
`a(G_S±)=sqrt(lambda_G mu_G)=1`, they are both exactly `1`.

Burnol's mean-type formula for a right Mellin transform gives
`h_+(D_S/G_S±)=log(lambda_G/lambda_D)=log(1/lambda_D)`. Applying the
functional equation to the quotient gives the opposite-half-plane mean
type `h_-(D_S/G_S±)=log(mu_G/mu_D)=log(1/mu_D)`. The quotient is of finite
exponential type by Proposition 7.9; Krein's formula identifies that type
with

    tau_S = max(h_+,h_-).

Therefore

    log(1/a(D_S)) <= tau_S <= log(1/a),

where `a(D_S)=sqrt(lambda_D mu_D)` and the upper bound follows from
`D_S in K_a`, so `lambda_D,mu_D >= a`. The lower bound is the elementary
maximum-at-least-average inequality. This is compatible with every
`a(D_S) in [a,1]`; it is not a contradiction. If one proves the sharper
boundary-support statement `a(D_S)=a`, then the quotient type is forced to
be exactly `log(1/a)` and both half-plane mean types must equal that value.
Whether finite combinations of these kernel sections have exact parameter
`a` remains unproved here.

## Limits and next test

The support inequality is compatible with `D_S in K_a` for `a<1`; it is
not a contradiction. The resulting factor `Theta_S` may carry the support
change from scale `1` to scale `a`, and no bound on its type or indicator
has been proved. The exact kernel-section span condition is still open.

Next prove or refute `a(D_S)=a` for finite combinations of kernel sections,
then compare the resulting exact mean types with the Cauchy-kernel formula
for `D_S`. Alternatively, a rigorous nonzero minor directly refutes
essential self-adjointness of this quotient candidate. No such minor, RH
proof, or operator construction is supplied here.

## Verification and prior art

- Burnol 2004 Theorem 3.3: `zeta(s)/(s-rho)` belongs to `L_1`'s Mellin
  image. The partial fractions above are exact algebra.
- Burnol 2004 Propositions 2.2 and 4.5: the completed Mellin residues at
  `0,1` are the two coordinates of `L_1/K_1`; their vanishing places the
  vector in `K_1`.
- Burnol 2004 Theorems 7.2 and 7.8: finite zero-set deletion preserves
  `a(Z)`, and `a(g)=a(Z_g)` for each nonzero Sonine function.
- Burnol 2004 Proposition 7.9: if `Z_g subset Z_f`, then `F/G` is entire
  of finite exponential type and `a(f)<=a(g)`.
- Burnol 2004 §7's mean-type formula for supported Mellin transforms and
  Krein's formula for the type of an entire function in two half-plane
  Nevanlinna classes give the two endpoint identities above.
- The rank-at-most-two step is HP-95.39. No computation, Lean proof,
  independent human review, or novelty claim is made.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *Journal de Théorie des
Nombres de Bordeaux* 16 (2004), 65–94,
<https://www.emis.de/journals/JTNB/2004-1/Burnol.pdf>.
