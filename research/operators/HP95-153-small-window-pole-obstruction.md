# HP-95.153 — Small-window pole obstruction to the Sonine route

Date: 2026-12-03. Status: analytic negative result for all sufficiently
small positive scales. The explicit Fredholm formula proves that `H_0`
has a nonzero pole at `s=1` (and hence at `s=0`) as `a -> 0+`. Therefore
`H_0` is not a completed Mellin transform of a Sonine distribution in this
small-scale range, and Burnol's Sonine zero-set quotient theorem cannot be
applied there. This does not decide the divisor condition or operator
invariance.

## Residue criterion

Write `c=1/2`, `G(s)=pi^(-s/2)Gamma(s/2)`, and let

    kappa_j = c_(y_j),   j=0,1,

be the local constants of the center Riesz vectors, with cosine transform
`F_+`. Their parities give `c_(F_+y_0)=kappa_0` and
`c_(F_+y_1)=-kappa_1`. Since for `f in L_a`

    Res_(s=1) M(f;s)=-c_f,

the function `H_0(s)=(s-c)M(y_1;s)+M(y_0;s)` has

    Res_(s=1) H_0 = -(kappa_0+kappa_1/2).                    (1)

Let `b_1` be the Riesz vector representing `-c_f`, as in HP-95.25, and
`m_1(s)=M(b_1;s)`. With the repository's linear-first inner product,

    kappa_0=-overline(m_1(c)),
    kappa_1=-overline(m_1'(c)).

Hence

    Res_(s=1)H_0 = (1/2) overline(m_1'(c)+2m_1(c)).              (2)

The Mellin transforms of `L_a` vectors have no poles other than the
possible simple poles at `0` and `1`; the symmetry of `H_0` under
`s -> 1-s` makes the residue at zero the negative of (1). Thus `H_0` is
entire exactly when the scalar in (2) vanishes.

## Small-window estimate of the scalar

HP-95.26 gives in `0<Re(s)<1`

    m_1(s)=-a^(-1/2)[M_a(e;s)+M_a(Cx;s)-M_a(x;1-s)],
    x=(I-C_a^2)^(-1)r_a.

Here `e(t)=a^(-1/2)` on `(0,a)`, `C_a` is HP-95.25's compression, and
`r=P_0q`, and `x=(I-C_a^2)^(-1)r` in the physical window `(0,a)`. To
avoid confusing the physical compression with its dilation, write
`Ctilde_a=U_a^* C_a U_a`, `r_a=U_a^*r`, and `x_a=U_a^*x` on `(0,1)`.
HP-95.129 proves
`Ctilde_a=O(a^5)` in operator norm and
`r_a=-(4/3)pi^2a^5v+O(a^9)`, `v(u)=u^2-1/3`. The same Taylor expansion
is uniform in `u`, so `||r_a||_infinity=O(a^5)`. The projected cosine
kernel of `Ctilde_a` has uniform size `O(a^5)`, giving

    ||Ctilde_a h||_infinity <= O(a^5)||h||_2.

The Neumann inverse then gives
`||x_a||_2=O(a^5)`, `||x_a||_infinity=O(a^5)`, and
`||Ctilde_a x_a||_infinity=O(a^10)`: indeed
`x_a-r_a=Ctilde_a^2x_a`, whose sup norm is `O(a^15)` by the displayed
`L2 -> L-infinity` estimate and `||Ctilde_a x_a||_2=O(a^10)`.

For a dilated source `h(t)=a^(-1/2)h_a(t/a)`,

    M_a(h;s)=G(s)a^(1/2-s) integral_0^1 h_a(u)u^(-s)du.

If `||h_a||_infinity=O(a^q)`, then at `s=c` its Mellin value is
`O(a^q)` and its first `s`-derivative is
`O(a^q(1+|log(a)|))`. This follows by integrating `u^(-1/2)` and
`u^(-1/2)|log u|`, both integrable on `(0,1)`.

The elementary term is exact:

    E_win(s):=M_a(e;s)=G(s)a^(1/2-s)/(1-s),

    E_win(c)=2G(c),
    E_win'(c)+2E_win(c)
      =2G(c)[G'(c)/G(c)-log(a)+4].

The `x` and `C_a x` terms in `m_1'(c)+2m_1(c)` contribute
`O(a^5(1+|log a|))` inside the square brackets. Therefore

    m_1'(c)+2m_1(c)
      =-2G(c)a^(-1/2)
         [ -log(a)+G'(c)/G(c)+4+O(a^5|log(a)|) ].              (3)

Since `G(c)>0` and `-log(a)->+infinity`, the bracket in (3) is nonzero
for all sufficiently small `a>0`. Equations (2)–(3) prove that `H_0`
has a nonzero simple pole at `s=1` in that range; symmetry gives a pole
at `s=0` as well.

## Consequence for the proposed literature route

Burnol's Sonine Mellin transforms are entire, so the pole excludes `H_0`
from that class for all sufficiently small windows. In particular, the
zero-set quotient criterion in Burnol, Proposition 7.9, cannot be used to
analyze `H_0` at those scales. The conclusion is specific to this route:
a meromorphic function with endpoint poles may still vanish at every
nontrivial zeta zero. No contradiction to HP-95.151's divisor condition
follows.

The argument applies at all sufficiently small scales, hence also at
generic scales in that interval except for HP-95.104's at-most-countable
exceptional set. It says nothing about medium or large scales, where the
residue scalar might vanish.

## Verification and limits

- The sign in (2) uses that `b_1` represents `-c_f`, while
  `Res_(s=1)M(f;s)=-c_f`; replacing either convention reverses the pole
  criterion.
- The error estimates use the fixed-space kernel expansion and sine
  expansion in HP-95.129; they are asymptotic analytic bounds, not a
  numerical or interval computation.
- Burnol's Theorem 7.7 concerns completed Mellin transforms of Sonine
  functions/distributions, which are entire. The exact structure-function
  context is in Burnol 2002, Theorem 8; the zero-set comparison is Burnol
  2004, Proposition 7.9. Sources:
  <https://arxiv.org/abs/math/0208121>,
  <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
- Manual derivation; not Lean-checked or independently human-reviewed.
  It proves no zeta-zero nonvanishing, no common-parameter failure, and
  no operator or RH correspondence.

## Backlog

- **Question:** can `m_1'(1/2)+2m_1(1/2)` vanish at some non-small scale,
  and if so, does the support-gap condition for a Sonine transform hold?
- **Information gain:** nonvanishing at a fixed scale rules out the
  Sonine quotient shortcut there; vanishing is only a necessary first gate,
  not proof of Sonine membership.
- **Design:** continue the analytic parameter expansion beyond the leading
  term, or use certified interval arithmetic at a selected moderate scale
  only after the exact evaluator formula and rigorous tail are implemented.
  Independently test the two physical support windows of the inverse Mellin
  distribution; entireness alone is insufficient.
- **Acceptance:** a scale-uniform nonvanishing theorem, or a rigorously
  verified scale with residue cancellation followed by proof of full
  Sonine support conditions.
