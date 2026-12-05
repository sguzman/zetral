# HP-95.234 — A bounded-correction criterion for exact paired range membership

Date: 2026-12-05. Status: exact functional-analytic criterion for the
HP-95.217 target; the boundedness condition has not been decided for the
actual target.

## Question

HP-95.219 proves that the paired target `y_L` is in the norm closure of
`Ran(A_L)`. Can exact range membership be distinguished from approximate
solvability by a quantitative property of corrections in the prescribed
domain `H0^1(0,infinity)`?

## Correction cost

Equip `H0^1(0,infinity)` with its Hilbert norm
`||u||_1^2=||u||_2^2+||u'||_2^2`, and the target space
`Y_L=L2(0,2L) direct-sum H2_+` with its direct-sum norm. For `epsilon>0`
define

    kappa_L(epsilon) = inf { ||u||_1 : u in H0^1,
                              ||A_L u-y_L||_(Y_L) <= epsilon }.

HP-95.219 ensures this feasible set is nonempty for every positive
epsilon. Since the feasible sets shrink as epsilon decreases,
`kappa_L(epsilon)` is nondecreasing as `epsilon -> 0`.

## Theorem

For every fixed `L>0`,

    y_L in Ran(A_L)  iff  sup_(0<epsilon<1) kappa_L(epsilon) < infinity.

If `y_L=A_Lu_*`, then `kappa_L(epsilon)<=||u_*||_1` for every epsilon.
Conversely, suppose the costs stay bounded as epsilon tends to zero. Choose
`epsilon_n -> 0` and feasible `u_n` with `||u_n||_1 <= kappa_L(epsilon_n)
+ 1/n`. A bounded sequence in the Hilbert space `H0^1` has a weakly
convergent subsequence, say `u_(n_j) ⇀ u`. The map `A_L` is bounded from
`H0^1` to `Y_L`, so it preserves weak convergence. Feasibility gives
`A_Lu_(n_j) -> y_L` strongly; uniqueness of weak limits yields `A_Lu=y_L`.
Thus the target has an exact preimage. In particular, if it has no exact
preimage, then `kappa_L(epsilon) -> infinity` as epsilon decreases to zero.

When an exact preimage exists, its minimum-`H0^1`-norm representative is
unique and orthogonal to `ker(A_L)`: the solution set is the closed affine
space `u_*+ker(A_L)` in the Hilbert domain. HP-95.232 shows that at the
common generic scales its homogeneous direction is infinite-dimensional;
this criterion therefore separates a canonical minimum-norm correction
from the nonuniqueness of all exact corrections.

## Consequence for the Zetral target

The earlier approximation sequence proves only that `kappa_L(epsilon)` is
finite at each fixed positive tolerance. It gives no uniform bound as the
tolerance shrinks. The unresolved exact-range problem is now equivalently
the dichotomy: does this correction cost remain bounded, or diverge? A
numerical or discretized cost curve can inform experiments but cannot
establish either limiting alternative without certified uniform bounds.

The same sequence gives a cost/error envelope. Take a nonnegative unit-mass
`rho in C_c^infinity(-1,1)`, `epsilon>delta>0`, and
`w_(epsilon,delta)=rho_delta*v0(.-epsilon)`. Then `w` is in `H0^1`, and
Young's inequality gives

    ||w||_1 <= ||v0||_2 (1 + delta^(-1)||rho'||_1).

Write `q0=G0`, `q1=conjugate(Z) G0`, `m1=int |x|rho(x)dx`, and
`tail_q(R)=||1_(|tau|>R)q||_2`. The Fourier error multiplier is
`D_(epsilon,delta)(tau)=exp(-i tau epsilon) rhohat(delta tau)-1`.
For every `R>0`,

    ||D_(epsilon,delta) q||_2
      <= (epsilon + m1 delta) R ||q||_2 + 2 tail_q(R),  q=q0,q1.

On `|tau|<=R`, this follows from `|exp(-i tau epsilon)-1|<=epsilon|tau|`
and `|rhohat(delta tau)-1|<=m1 delta|tau|`; on the complement use
`|D|<=2`. By the component definitions of `A_L`, the output error for
correction `-w` is bounded by a fixed Fourier-normalization constant times
`||D q0||_2+||D q1||_2`. The tail terms tend to zero, recovering
approximate solvability. The following classical moment estimates quantify
them, producing an explicit but one-sided cost envelope.

For this particular baseline, the classical second and fourth moment bounds
do quantify the tails. HP-95.213's formula implies, for `|t|>=1`,

    |G0(t)| <= C (|Z(t)|/|t| + |t|^(-2)),
    |conjugate(Z(t))G0(t)| <= C (|Z(t)|^2/|t| + |Z(t)|/|t|^2).

The bounds `integral_0^X |Z(t)|^2 dt << X log(2X)` and
`integral_0^X |Z(t)|^4 dt << X log^4(2X)` yield by summing dyadic blocks,
for `R>=2`,

    tail_q0(R) << sqrt(log(2R)/R),
    tail_q1(R) << log^2(2R)/sqrt(R).

For example, on a block `[T,2T]`, the principal contributions to the
squared tails are bounded by `T^(-2) integral_T^(2T)|Z|^2 << log(2T)/T`
and `T^(-2) integral_T^(2T)|Z|^4 << log^4(2T)/T`, respectively. The
remaining denominator terms have faster decay. Negative ordinates have the
same bounds by `|Z(-t)|=|Z(t)|`. These moment estimates are classical; the
fourth-moment source used in HP-95.215 is Ivić, [*Topics in Recent
Zeta-Function Theory*, Chapter 5, Theorem 5.1](https://bibliotheque.imo.universite-paris-saclay.fr/media/filer_public/86/6d/866d1cf0-a942-4f8a-9d30-7cb3b03e1b1c/i_ivic-66.pdf#page=92).

Substitute these tails into the envelope above and choose
`R` of order `eta^(-2) log^6(2/eta)`, then choose `epsilon=2delta` with
`delta` a sufficiently small constant times `eta/R`. For all sufficiently
small `eta>0`, this gives a feasible correction with error at most eta and
Sobolev norm

    kappa_L(eta) <= C_(L,alpha,beta) eta^(-3) log^6(2/eta).

The implicit constant can depend on the fixed nonzero endpoint data and on
the chosen mollifier. This is an explicit approximate-range cost upper
bound, not a lower bound: its divergence as a displayed upper estimate says
nothing about whether the true `kappa_L` is bounded. It therefore does not
decide exact range membership.

This statement is independent of the generic-scale annihilator equivalence;
that equivalence and the other HP-95.174 gates are still required to turn an
exact paired preimage into the proposed Green-trace witness.

## Verification and limits

The argument uses only the boundedness of `A_L` already established in
HP-95.217 and weak sequential compactness in a Hilbert space. It is a manual
functional-analysis proof, not Lean-checked or independently human
reviewed. It establishes no bound or divergence for `kappa_L`, no exact
preimage, no operator, no spectral correspondence, and no RH conclusion.
No novelty claim is made.

## Next investigation

Improve the `eta^(-3) log^6(2/eta)` approximate-cost upper bound using the
coupled output channels, and seek an independent lower bound for
`kappa_L(eta)`. Only bounded cost proves exact membership; only a divergent
lower bound proves nonmembership. Retain all source, Sonine, parity, and
domain conditions in either case.
