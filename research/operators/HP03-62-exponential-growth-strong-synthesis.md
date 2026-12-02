# HP-03.62.40 — Exponential-growth null features are strongly synthesized

Date: 2026-12-01. Status: theorem transfer proved for the continuous
exponential-growth subspace of `T_theta'`; synthesis for general
sub-double-exponential features remains open.

## Question

Does Platonov's exponential-growth synthesis result from HP-03.62.32 also
give approximation in the stronger strong-dual topology inherited from
`T_theta'`, rather than only in its exponential-growth space?

## Result

Yes, for every continuous feature of at most exponential growth that lies in
the theta-convolution kernel. More precisely, if

    |Psi(x)| <= C exp(nu |x|),   A Psi(t)=integral w(x) Psi(t+x) dx = 0,

then

    Psi is in closure_(beta(T_theta',T_theta)) span
       {x^k exp(-i alpha x): Xi(alpha)=0, 0<=k<m_alpha}.

This strengthens the previous `C_*^(0)` synthesis statement to the strong
dual topology on this growth subclass. It says nothing about features with
faster-than-every-exponential growth, and does not provide Hilbert positivity
or a self-adjoint operator.

## Proof and topology upgrade

Let `D_exp` be Platonov's space of smooth functions whose derivatives all
have at most some exponential growth, with its locally convex inductive-limit
topology. Platonov's primary theorem defines a function space of exponential
growth by `D_exp subset F subset S'` and states synthesis for every such
translation-invariant function space. In particular it applies to `D_exp`
itself. The convolution `A` is continuous on `D_exp`: for each fixed growth
rate `nu` and derivative order `j`,

    sup_t exp(-nu|t|)|(A Psi)^(j)(t)|
      <= [integral |w(x)| exp(nu|x|) dx]
         sup_t exp(-nu|t|)|Psi^(j)(t)|.

Thus its kernel in `D_exp` is closed and translation invariant. Expanding
`(t+x)^k` in `A[x^k exp(lambda .)]` shows that its exponential monomials
are exactly `x^k exp(-i alpha x)` for Xi zeros, through orders
`k<m_alpha`. Platonov synthesis supplies approximation in `D_exp` by finite
linear combinations of these modes.

We verify directly that this convergence is strong in `T_theta'`. Let `B`
be bounded in `T_theta`. By HP-03.62.38, this complete LF-space is regular;
therefore `B` is bounded in some step `T_a`, so
`sup_(phi in B) p_(a,0)(phi)=M_B<infinity`. A sequence converging in
`D_exp` is bounded there; completeness of this LF-space implies regularity,
so the sequence and its limit have a common exponential envelope
`C exp(nu|x|)`. Convergence in `D_exp` implies local uniform convergence.
For a difference `g_n` of an approximant and its limit, split

    |integral g_n(x) phi(x) dx|

into `|x|<=R` and `|x|>R`. On the compact part it is bounded by
`2 R M_B sup_(|x|<=R)|g_n(x)|`. On the tails it is bounded uniformly in
`n` and `phi in B` by

    C M_B integral_(|x|>R) exp(nu|x|-a exp(2|x|)) dx,

which tends to zero as `R -> infinity`. First choose `R`, then use local
uniform convergence. This is exactly convergence in every strong-dual
seminorm `sup_(phi in B)|<g_n,phi>|`.

It remains to include continuous, not necessarily smooth, exponential-growth
features. Choose a compactly supported smooth approximate identity
`eta_epsilon` and set `Psi_epsilon=Psi*eta_epsilon`. Fubini is justified by
the exponential bound and the rapid decay of `w`; hence
`A Psi_epsilon=(A Psi)*eta_epsilon=0`. Each `Psi_epsilon` lies in
`D_exp`, so it is strongly approximable by the divisor modes above.
Also `Psi_epsilon -> Psi` strongly on bounded subsets of `T_theta`: for
`phi in B subset T_a`, the mean-value theorem gives

    |(eta_epsilon*phi)(x)-phi(x)|
      <= epsilon sup_(|y-x|<=epsilon)|phi'(y)|,

and, for `epsilon<=1`, the weighted integral against `C exp(nu|x|)` is at
most

    C epsilon M_B integral exp(nu|x|-a exp(-2) exp(2|x|)) dx.

The right side tends to zero uniformly over `phi in B`. The nullspace's
strong-dual closure is closed, so the limit `Psi` is also in it.

## Falsification and limits

- A mode off the Xi divisor fails `A Psi=0`; at a divisor point of order
  `m_alpha`, the binomial expansion gives exactly the first `m_alpha`
  vanishing derivatives. This checks both inclusion directions and
  multiplicity normalization.
- The strong convergence argument uses bounded-set regularity of
  `T_theta` from HP-03.62.38 and local uniform convergence plus a common
  exponential envelope in `D_exp`; compact-open convergence alone would not
  suffice.
- No step upgrades arbitrary `T_theta'` features to exponential growth.
  Features with `log|Psi(x)|=o(exp(2|x|))` but super-exponential growth
  remain outside this theorem transfer; HP-03.62.37's scope obstruction
  remains in force.
- This is a manual theorem transfer with explicit estimates, not a new
  abstract spectral-synthesis theorem or a novelty claim. Independent
  human review and formalization remain pending.

## Literature

S. S. Platonov, “Spectral synthesis in some topological vector spaces of
functions,” *St. Petersburg Mathematical Journal* 22 (2011), 813–833,
Theorem 1.1 and §1 examples; DOI
[10.1090/S1061-0022-2011-01170-7](https://doi.org/10.1090/S1061-0022-2011-01170-7).
The paper explicitly defines `D_exp`, its inductive-limit topology, and
includes it among the function spaces covered by the theorem. The theta
kernel and transform normalization are as in Hedenmalm, *Spectral
interpretation of Riemann zeta zeros*, arXiv:2606.17494v1, Eqs.
(1.2.2)–(1.2.3).

The regularity implication used above is the standard theorem that a
sequentially complete inductive limit of Fréchet spaces is regular; see
Kučera, “Regularity of Conservative Inductive Limits,” *International
Journal of Mathematics and Mathematical Sciences* 22 (1999), 705–707,
[doi:10.1155/S0161171299227056](https://doi.org/10.1155/S0161171299227056).
