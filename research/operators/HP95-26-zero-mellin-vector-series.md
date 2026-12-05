# HP-95.26 — Mellin value vectors from convergent Fredholm series

Date: 2026-12-02. Status: obtained exact formulas for the two residue-evaluator
values `m(rho)` in the HP-95.24 Gram identity, valid for every nontrivial
zero. The Fredholm expansions converge with explicit geometric tails after
Mellin evaluation. No zero pair or off-diagonal Gram entry has been
evaluated.

## Supported-source Mellin transforms

Keep the notation of HP-95.25. For a function `h` on `(0,a)`, extended by
zero outside that interval, set

    M_a(h;s)=pi^(-s/2) Gamma(s/2) integral_0^a h(t)t^(-s)dt.

The functions `e`, `r`, `x=(I-C^2)^(-1)r`, and `Cx` are analytic on the
closed interval `[0,a]`: `e` is constant there, `r(t)=q(t)-d e(t)` is a
removable-singuarity sinc function minus a constant, and `C` maps `L2(0,a)`
to restrictions of entire cosine transforms minus a constant. Therefore
`M_a(h;s)` is defined by an absolutely convergent integral for `Re(s)<1`.

If such an `h` is piecewise `C^1` on `[0,a]`, its cosine transform is bounded
near zero and is `O(1/t)` at infinity by integration by parts. Its Mellin
integral is therefore absolutely convergent for `0<Re(s)<1`. Abel
regularization of the cosine Mellin integral, followed by the gamma
reflection and duplication formulas, gives

    M(F_+h;s)=M_a(h;1-s),        0<Re(s)<1.                (1)

This applies to `e`, `x`, and `Cx`; all have the regularity just stated.
For the elementary vector,

    M_a(e;s)=pi^(-s/2)Gamma(s/2) a^(1/2-s)/(1-s).

## Exact value-vector identities

HP-95.25 gives

    b_0 = a^(-1/2)(q - x + F_+ Cx),
    b_1 = -a^(-1/2)(e + Cx - F_+ x),

where `q=F_+e` and `x=(I-C^2)^(-1)r`. Apply (1) termwise to obtain,
for every nontrivial zero `rho`,

    m_0(rho)=M(b_0;rho)
      =a^(-1/2)[M_a(e;1-rho)-M_a(x;rho)+M_a(Cx;1-rho)],

    m_1(rho)=M(b_1;rho)
      =-a^(-1/2)[M_a(e;rho)+M_a(Cx;rho)-M_a(x;1-rho)].     (2)

Since `0<Re(rho)<1`, every integral in (2) lies in its absolute
convergence strip. This removes the need to interpret a Mellin value of an
arbitrary `L2` function at a single boundary frequency: the specific
Fredholm vectors have analytic representatives and the cosine transforms
have integrable Mellin tails.

## Norm-convergent evaluable series

As `||C||=q_0<1`,

    x = r + sum_(n>=1) C^(2n)r,
    Cx = sum_(n>=0) C^(2n+1)r.

Although Mellin evaluation is not bounded on all of `L2(0,a)` when
`Re(s)>=1/2`, it is bounded after one application of `C`. In fact, for
`h in H_0`,

    ||Ch||_infinity <= (2 sqrt(a)+a^(-1/2)) ||h||_2,

so for `0<Re(s)<1`,

    |M_a(Ch;s)| <= K_(a,s)||h||_2,
    K_(a,s)=|pi^(-s/2)Gamma(s/2)|
       (2 sqrt(a)+a^(-1/2)) a^(1-Re(s))/(1-Re(s)).

Consequently the Mellin series in (2) converge absolutely. Truncating `x`
after terms `n=0,...,N-1` has Mellin error at `s` bounded, for `N>=1`, by

    K_(a,s)||r||_2 q_0^(2N-1)/(1-q_0^2),

and truncating `Cx` after `n=0,...,N-1` has error bounded by

    K_(a,s)||r||_2 q_0^(2N)/(1-q_0^2).                    (3)

These are analytic truncation bounds, not evaluated numerical enclosures.

## Consequence for the orthogonality test

Substituting the exact `m(rho)` from (2) and the Fredholm Gram matrix from
HP-95.25 into HP-95.24 makes each individual Gram entry reducible to the
explicit de Branges kernel plus convergent finite-interval Fredholm series.
The essential-self-adjointness condition would require

    K_Ea(conjugate(rho),sigma)
      + conjugate(m(rho))^T G^(-1)m(sigma) = 0

for every pair of distinct zeros. No analytic proof or counterexample for
this infinite family is obtained here.

## Verification and sources

The residue signs and cosine/Mellin functional equation are Burnol 2004,
Proposition 2.2 and equations (6)–(8). The constant-window Riesz
representatives and Fredholm resolvent are derived in HP-95.25 from Burnol's
2004 Proposition 4.5 and 2002 finite cosine-transform formula. The
absolute-convergence extension in (1), the smoothing bound, and the
geometric Mellin tail bounds are direct estimates recorded here.

No Lean proof, numerical evaluation, independent human review,
nonorthogonality theorem, novelty claim, or RH conclusion is supplied.

## Next step

Use (2) and (3) to get a rigorous bound for one off-diagonal Gram entry at
a convenient fixed `a`, if the Sonine kernel `E_a` can be enclosed with
matching error bounds. A nonzero certified entry would falsify essential
self-adjointness of this quotient candidate. If that is not tractable,
derive an analytic identity or asymptotic for the full off-diagonal matrix
that rules out rank-two cancellation without using numerical zero data as
proof.
