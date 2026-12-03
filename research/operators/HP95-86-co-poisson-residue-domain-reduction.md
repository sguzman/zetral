# HP-95.86 — Co-Poisson residues reduce the quotient domain to the Sonine core

Date: 2026-12-03. Status: exact algebraic domain reduction established from
the stated co-Poisson and residue identities. HP-95.114 further proves
`Dom(A_0) intersect K_a` is Hilbert-dense in `K_a`; neither result evaluates
the quotient symmetry defect or preserves the quotient norm under reduction.

## Question

Can every class in `L_a/P_a` be represented by an operator-domain vector
whose two local constants vanish, i.e. by a vector in `K_a`?

## Residue map on smooth co-Poisson vectors

Fix `0<a<1`, `A=1/a`, and `g in C_c^infinity((a,A))`. Write `C_a g` for its
co-Poisson image and

    g_hat(s)=integral_0^infinity g(u)u^(-s)du,
    M(f)(s)=pi^(-s/2)Gamma(s/2) f_hat(s).

The co-Poisson formula gives `f_hat(s)=zeta(s)g_hat(s)` for `f=C_a g`.
For `t<a`, every summand `g(t/n)` vanishes, so directly

    c_(C_a g)=-g_hat(1).

The completed Mellin transform has residues

    Res_(s=1) M(C_a g)(s)=g_hat(1),
    Res_(s=0) M(C_a g)(s)=-g_hat(0),

using `pi^(-1/2)Gamma(1/2)=1`, `Res_(s=1)zeta(s)=1`, and `zeta(0)=-1/2`.
Burnol's cosine Mellin relation and the local-constant residue identity
then give

    c_(F_+ C_a g)=-g_hat(0).

Thus the map from smooth co-Poisson vectors to the two coordinates of
`L_a/K_a` is

    C_a g |-> (-g_hat(1), -g_hat(0)).

The functionals `g -> g_hat(1)` and `g -> g_hat(0)` are linearly
independent on `C_c^infinity((a,A))`: a linear relation would imply
`alpha/u+beta=0` throughout the nonempty interval `(a,A)`. Hence the map is
onto `C^2`. Since `dim(L_a/K_a)=2`,

    L_a = K_a + P_a.                                         (1)

Here the inclusion of the smooth co-Poisson vectors in `P_a` and in
`Dom(A_0)` is the HP-95.12 input.

## Operator-domain reduction

Let `D_L=Dom(A_0) intersect L_a`. Given any `f in D_L`, surjectivity above
provides a smooth co-Poisson vector `p` with the same two local constants as
`f`. Then `k=f-p` lies in `D_L intersect K_a` and `[k]=[f]` in `L_a/P_a`.
Moreover `A_0p` is again a smooth co-Poisson vector by HP-95.12, so
`A_0p in P_a`. Therefore

    pi(D_L intersect K_a)=pi(D_L),
    T pi(k)=pi(A_0 k) for k in D_L intersect K_a.             (2)

The existing dense quotient domain can consequently be tested using
representatives in the Sonine space `K_a`. This is a domain reduction for
the same quotient operator. HP-95.114 proves that these representatives
form a Hilbert-dense subset of `K_a`.

## Important metric limitation

The algebraic identification in (2) does not identify Hilbert quotient
inner products isometrically with the quotient norm built using only the
`K_a` inner product. For `k in K_a`, its norm as a class in `L_a/P_a` is

    inf_(p in P_a) ||k-p||_(L_a),

whereas the intrinsic norm in `K_a/(K_a intersect P_a)` is

    inf_(r in K_a intersect P_a) ||k-r||_(K_a).

These infima need not agree. Thus symmetry must still be tested with the
original `L_a/P_a` inner product, equivalently with its pulled-back metric
on the representatives in `K_a`. No symmetry, nonsymmetry, self-adjointness
or spectral correspondence follows from (1)–(2).

## Verification and sources

The local constant and residue signs were checked separately: the Mellin
constant-piece convention is `Res_(s=1)M(f)=-c_f`, while the cosine relation
identifies `Res_(s=0)M(f)=c_(F_+f)`. The Gamma factor contributes residue
`2/s` at zero and `zeta(0)=-1/2`, giving the minus sign in
`c_(F_+ C_a g)`. Independence of the two source moments is an elementary
test-function argument. The codimension-two assertion and Mellin/cosine
identities are cited inputs from Burnol; see HP-95.12 and HP-95.25 for exact
source passages. The domain-density corollary is HP-95.114. These are manual
derivations, not machine-checked or independently reviewed.

## Next step

Use the Hilbert-dense `D_L intersect K_a` test domain, but do not infer
graph-core density from HP-95.114. Evaluate the full HP-95.20 defect with
the pulled-back `L_a/P_a` metric, including HP-95.113's `K0` residual; do
not replace it by the intrinsic `K_a/(K_a intersect P_a)` norm. Seek an
exact vanishing proof or one explicit nonzero cross-parity pairing.
