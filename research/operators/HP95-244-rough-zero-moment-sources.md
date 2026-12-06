# HP-95.244 — Exact rough zero-moment sources exist

Date: 2026-12-06. Status: negative control on the source-only regularity
route; it does not construct the complementary-channel cancellation needed
for an actual Green-trace witness.

## Question

Do the weighted source condition `h in D_a` and the two zero-moment
conditions alone force `h in H0^1(I)`? If so, the regularity part of
HP-95.174 might be automatic before imposing the evaluator-channel
constraints. This note tests that implication at any fixed `L>0`.

## Result

For every fixed interval `I=(-L,L)`, the zero-moment weighted source space

    D_a^0={h in D_a: Fh(-i/2)=Fh(i/2)=0}

is not contained in `H^1(I)`. In particular there are exact sources in
`D_a^0` outside `H0^1(I)`. Their co-Poisson images are in `K0` but outside
`Dom(S0)` by HP-95.108. This proves that `D_a` plus the zero moments cannot
by themselves force the source regularity in HP-95.242.

## Explicit exact rough source at every scale

Take the even step source

    h0(x)=1_(-L/2,L/2)(x).

Its Fourier transform is `2 sin(tau L/2)/tau`, with the continuous value
`L` at zero, so `|Fh0(tau)|<=min(L,2/|tau|)`. The convexity bound from
HP-95.215 gives `|Z(tau)|^2<< (1+|tau|)^(3/4)`. Hence

    integral_R |Z(tau) Fh0(tau)|^2 d tau < infinity,

because the tail is bounded by a constant times
`integral_1^infinity tau^(-5/4)dtau`. Thus `h0 in D_a` for every `L>0`.

Choose a nonzero, nonnegative, even
`psi in C_c^infinity((-L/4,L/4))`. Its two moments coincide and are
positive, as do those of `h0`:

    m_+(h0)=m_-(h0)=4 sinh(L/4),
    m_+(psi)=m_-(psi)>0.

Set

    h=h0 - [4 sinh(L/4)/m_+(psi)] psi.

Then `h` is even, both moments vanish exactly, and `h in D_a` because the
smooth correction has Schwartz Fourier transform. Its jumps at `x=+-L/2`
are unchanged, so `h notin H^1(I)`. This gives an explicit exact
parity-pure element of `D_a^0\H0^1(I)` at every scale. By HP-95.108 its
co-Poisson image is in `K0` but outside `Dom(S0)`.

## Independent high-frequency obstruction to a regularity estimate

Choose nonzero `phi in C_c^infinity(I)` and let

    h_T(x)=phi(x) exp(i T x),   T>=1.

Then `Fh_T(tau)=Fphi(tau-T)`. The critical-line convexity bound cited in
HP-95.215 is `|Z(tau)|<=C(1+|tau|)^(3/8)`, which gives

    ||h||_(D_a^sharp):=||h||_2+||Z Fh||_2,
    ||h_T||_(D_a^sharp) << T^(3/8),

because `Fphi` is Schwartz and
`1+|u+T| <= (1+T)(1+|u|)`. In contrast,

    ||h_T||_(H^1(I)) >= ||h_T'||_2
       >= T||phi||_2-||phi'||_2  ~ T.

The two moments of `h_T` are rapidly decreasing in `T`, by repeated
integration by parts in

    Fh_T(+-i/2)=integral_I phi(x) exp(i T x) exp(+-x/2)dx.

Choose fixed `psi_1,psi_2 in C_c^infinity(I)` whose two-moment matrix is
invertible. Such a pair exists because the functions `exp(x/2)` and
`exp(-x/2)` are linearly independent; narrow bumps at two distinct interior
points already give a nonsingular matrix. Solve for coefficients
`d_1(T),d_2(T)` so that

    h_T^0=h_T+d_1(T)psi_1+d_2(T)psi_2

has both moments exactly zero. The coefficients are `O_N(T^(-N))` for every
`N`, and each fixed smooth correction is in `D_a` because `Z` has
polynomial growth and its Fourier transform is Schwartz. Consequently

    ||h_T^0||_(D_a^sharp) << T^(3/8),
    ||h_T^0||_(H^1(I)) >> T.

There can therefore be no uniform estimate
`||h||_(H^1)<=C||h||_(D_a^sharp)` on `D_a^0`.

The modulated sequence gives the additional quantitative conclusion that
no uniform estimate `||h||_(H^1)<=C||h||_(D_a^sharp)` can hold on `D_a^0`.

## What this does not settle

- The source is not paired with `c in C=K_a intersect P_a^perp` satisfying
  the exact annihilator condition (HP-95.174(3)).
- It gives no `c` for which
  `tau(Z Fh+C_c)` lies in `L2`, so it is not a vector in the actual
  zero-residue operator domain. HP-95.245 subsequently rules out this
  particular finite-jump affine candidate at almost every scale.
- It is not a counterexample to HP-95.242's universal graph estimate on
  the *coupled* domain. It only proves that the estimate cannot follow
  from the `D_a^sharp` norm and zero moments alone; the evaluator constraint
  and generator-domain cancellation are essential additional hypotheses.
- The construction uses only the unconditional critical-line convexity
  bound, not RH. It is manually checked, not Lean-checked or independently
  human-reviewed. No novelty claim is made.

## Next question

Determine whether the annihilator condition `q_c|_I=0` and the exact
generator-domain cancellation can exclude all rough sources just
constructed, or can match at least one such source with a complementary
channel. Acceptance requires the exact pair, not a sequence of approximate
solutions.
