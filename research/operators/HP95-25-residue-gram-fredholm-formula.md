# HP-95.25 — Fredholm formula for the residue-evaluator correction

Date: 2026-12-02. Status: derived an exact compact-operator formula for
the 2x2 Gram matrix in HP-95.24, with norm-convergent series and explicit
tails. This does not yet evaluate the Mellin value vectors at zeta zeros
or decide the Gram orthogonality test.

## Residue functionals as constant-window coordinates

Let `F=F_+` be Burnol's unitary involutive cosine transform, and use the
linear-first inner product on `H=L2((0,infinity),dt)`. For `f in L_a`,
write `c_f` for its constant value on `(0,a)` and `c_(Ff)` for the constant
value of its cosine transform there. The Mellin expansion of the constant
piece gives

    Res_(s=1) M(f)(s) = -c_f.

The functional equation `M(Ff)(s)=M(f)(1-s)` gives

    Res_(s=0) M(f)(s) = c_(Ff).

Thus the two residue-evaluator Riesz vectors `b_1,b_0` from HP-95.24
represent `-c_f` and `c_(Ff)`, respectively.

Normalize the constant window by

    e(t)=a^(-1/2) 1_(0,a)(t),   q=F e,
    H_0=L2(0,a) orthogonal-complement span{e},
    P_0=orthogonal projection onto H_0.

Then `c_f=a^(-1/2)<f,e>` and
`c_(Ff)=a^(-1/2)<f,q>`. The Riesz vectors in `L_a` are therefore

    b_1 = -a^(-1/2) P_(L_a)e,
    b_0 =  a^(-1/2) P_(L_a)q.                              (1)

## Projection onto `L_a`

Burnol's description of `L_a` gives

    L_a = (H_0 + F H_0)^perp.

Define the compact self-adjoint compression `C=P_0 F|_(H_0)`. It is a
compression of Burnol's finite cosine-transform operator, whose norm is
strictly less than one; hence `||C||<1`. On `H_0 direct-sum H_0`, define

    A(x,y)=x+F y.

Then `A*A` has block matrix `[[I,C],[C,I]]`, and

    P_(H_0+F H_0) = A (A*A)^(-1) A*.

Let

    r=P_0 q,   x=(I-C^2)^(-1) r.

Since `A*q=(r,0)` and `A*e=(0,r)`, block inversion yields

    P_(L_a)q = q - x + F Cx,
    P_(L_a)e = e + Cx - F x.                              (2)

Substitution of (2) into (1) gives explicit representatives of the two
residue evaluators. This also gives an exact route to
`m(rho)_j=M(b_j)(rho)` in the HP-95.24 Gram identity.

## Exact 2x2 Gram matrix

Put

    d=<e,q>,
    alpha=<r,(I-C^2)^(-1)r>,
    kappa=<r,C(I-C^2)^(-1)r>.

The projection identity and block inverse give

    G_00=G_11 = (1-alpha)/a,
    G_01=G_10 = -(d+kappa)/a.                              (3)

The scalar `d` is elementary. Since
`q(t)=sin(2 pi a t)/(pi sqrt(a) t)`,

    d = Si(2 pi a^2)/(pi a).

The remaining terms have the norm-convergent expansions

    alpha = sum_(n>=0) ||C^n r||^2,
    kappa = sum_(n>=0) <C^n r,C^(n+1) r>.

For `q0=||C||<1`, truncating each series after `n=N-1` gives absolute
tails bounded by

    |alpha-alpha_N| <= ||r||^2 q0^(2N)/(1-q0^2),
    |kappa-kappa_N| <= ||r||^2 q0^(2N+1)/(1-q0^2).

These are exact analytic error bounds for a future deterministic
approximation; no computed values are asserted here. Since the residue
functionals are independent, `G` is positive definite, which supplies the
consistency inequality `1-alpha > |d+kappa|`.

## Verification and scope

The facts that `L_a` is the orthogonal complement of the two mean-zero
window spaces, that `dim(L_a/K_a)=2`, and that the two residue evaluators
span the complement are Burnol 2004, Proposition 4.5 and its proof. The
finite cosine compression and its norm bound are Burnol 2002, Lemma 2 and
the block-operator discussion in §3. The residue signs follow from the
constant-piece Mellin pole and Burnol's Mellin/Fourier functional equation.
The projection and Gram identities above are direct block-operator
calculations.

No Lean proof, numerical computation, independent human review, exact
off-diagonal zero-evaluator Gram entry, novelty claim or RH conclusion is
supplied. In particular, `m(rho)` and `E_a` in HP-95.24 remain to be
evaluated before the orthogonality test can be applied.

Primary sources:

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004),
  [PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
- J.-F. Burnol, “On the Sonine spaces associated by de Branges to the Fourier
  transform,” arXiv:math/0208121 (2002),
  [PDF](https://arxiv.org/pdf/math/0208121).

## Next step

Use the convergent Fredholm series to compute or bound `G` with certified
arithmetic if a numerical diagnostic is justified. In parallel insert (2)
into the completed Mellin transform to obtain exact formulas for
`m(rho)`. Then combine with Burnol's explicit `E_a` in HP-95.24 and test
whether a rank-two correction can cancel all off-diagonal zero-evaluator
kernel values.
