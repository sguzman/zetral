# HP-03.62.34 — A theta-adapted test space for sub-double-exponential features

Date: 2026-12-01. Status: candidate functional framework with verified
weight, translation and pairing estimates. Completeness of the inductive
limit and spectral synthesis are not established.

## Question

Can the sub-double-exponential feature class be placed in a translation-
stable dual space where theta convolution is well-defined and continuous,
without using compact-open or ordinary exponential-growth topology?

## Weighted test steps

For `a>0`, define

    T_a={phi in C^infinity(R):
           p_(a,k)(phi):=sup_x exp(a exp(2|x|)) |phi^(k)(x)| < infinity
           for every k>=0}.

The countable seminorm family makes `T_a` a complete Frechet space. Set
`a_n=pi/2^(n+2)` and form the locally convex inductive limit

    T_theta = indlim_(n->infinity) T_(a_n),

where `a_n` decreases to zero and the inclusions run from stronger to
weaker tail decay. This space contains `C_c^infinity(R)`.

The theta asymptotic

    w(x)=Theta_00(i exp(2x))
         = exp(-pi exp(2|x|)+O(|x|))

and its differentiated versions imply `w in T_a` for every `a<pi`. For
complex `z` in a compact subset of `|Im z|<pi/4`, the explicit series and
theta inversion give a positive uniform decay coefficient for
`w(.-z)`. Choosing `a_n` below that coefficient shows that the translate
belongs to a single step locally in `z` and depends holomorphically there.

## Translation and feature-pairing checks

If `b > a exp(2|h|)`, then

    p_(a,k)(phi(.-h)) <= p_(b,k)(phi)

for each `k`, since `exp(2|x|)<=exp(2|h|)exp(2|x-h|)`. Thus translations
map a stronger-decay step continuously into a weaker-decay step. The
inductive-limit union is translation invariant. A fixed `T_a` step is not
translation invariant in general: a smooth function with tails
`exp(-(a+epsilon)exp(2|x|))`, smoothed near zero, belongs to `T_a`, but a
positive shift reduces its positive-tail decay coefficient below `a`.
Retaining all levels is essential.

Every locally integrable feature satisfying

    |Psi(x)| <= C exp(omega(|x|)),
    omega(r)=o(exp(2r)),

defines a continuous functional on each `T_a` by

    |integral Psi(x) phi(x)dx|
       <= p_(a,0)(phi) integral exp(omega(|x|)-a exp(2|x|))dx < infinity.

It therefore belongs to the continuous dual `T_theta'`. For any
`Psi in T_theta'`, the convolution

    G(z)=<Psi,w(.-z)>

is well-defined and holomorphic in `|Im z|<pi/4`, by the local
weighted estimates above. With the strong-dual topology, `A` is continuous
into the compact-open topology of holomorphic functions: translates over a
compact parameter set form a bounded subset of `T_theta`. The nullspace of
`A` is consequently closed and translation invariant in `T_theta'`. Its
flat moments give `G=0` by the identity theorem, recovering the real
theta-convolution nullspace inside this dual framework.

## What this does and does not establish

- The test steps are complete Frechet spaces and the stated estimates prove
  translation maps between levels and continuity of each feature pairing.
- Completeness of the chosen inductive limit `T_theta` itself is established
  in HP-03.62.38 by the Fréchet–Montel `(wQ)` criterion. HP-03.62.36
  separately establishes completeness of its strong dual from bornologicity.
  Neither completeness result provides spectral synthesis.
- Platonov's exponential-growth synthesis theorem does not cover this dual
  automatically. His free-growth theorem requires an ambient space
  containing all smooth functions, while `T_theta'` does not: functions with
  growth faster than `exp(a exp(2|x|))` fail to pair with its test functions.
  HP-03.62.37 makes this obstruction explicit with a smooth function equal to
  `exp(exp(3x))` on the positive tail and a bounded test sequence in every
  fixed step.
- It remains open whether the theta-nullspace in a completed, translation-
  invariant version of this dual is synthesized by the Xi-zero exponential
  monomials, or whether a non-divisor solution survives.
- No Hilbert norm, positive feature kernel, root-pair orthogonality,
  closability or self-adjoint operator has been constructed. No Lean proof,
  independent human review or novelty claim is made.

Inputs: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494), Eqs. (1.2.2)–(1.2.3);
HP-03.62.30–.33. The weight estimates use the displayed theta series and
inversion, not numerical fitting.
