# HP-03.62.32 — Exponential-growth theta nullspace is synthesized by Xi modes

Date: 2026-12-01. Status: application of a published spectral-synthesis
theorem to the theta convolution, with its function-space hypotheses checked.
This does not extend the theorem to faster-than-exponential growth and does
not give Hilbert-norm or operator conclusions.

## Question

For features of at most exponential growth, can the full equation
`integral w(x) Psi(t+x) dx=0` have solutions beyond limits of
Xi-zero exponential-polynomial modes?

## Function space and convolution operator

Use the standard translation-invariant function space of exponential
growth

    F = union_(nu>0) C_nu,
    ||f||_(C_nu)=sup_x |f(x)| exp(-nu |x|),

with its locally convex inductive-limit topology (Platonov's
`C_*^(0)(R)`). Each member is a continuous function of some fixed
exponential type. It need not define a classical tempered distribution;
Platonov's theorem covers this larger exponential-growth setting directly.
Translations act continuously in this space.

Define

    (A Psi)(t)=integral_R w(x) Psi(t+x) dx.

Because `w` is Schwartz, for `Psi in C_nu`

    |(A Psi)(t)| <= ||Psi||_(C_nu) exp(nu|t|)
                         integral_R |w(x)| exp(nu|x|) dx.

Thus `A:C_nu -> C_nu` is bounded for every `nu`, so `A:F->F` is continuous.
Its kernel `N=ker A` is closed and translation-invariant. The convolution
is well-defined absolutely, and HP-03.62.31 shows its flat moments are the
derivatives of the analytic convolution.

## Spectral synthesis theorem and exact spectrum

Platonov's Theorem 1.1 in *Spectral synthesis in some topological vector
spaces of functions* (St. Petersburg Math. J. 22 (2011), 813–833; DOI
10.1090/S1061-0022-2011-01170-7) states that every function space of
exponential growth has the spectral-synthesis property. Its framework
requires a complete translation-invariant locally convex space between the
smooth exponential-growth functions and the dual of its
super-exponentially-decaying test space (not the classical tempered
distributions); the paper lists `C_*^(m)` spaces, including `m=0`, as
examples. The operator check
above makes `N` a closed invariant subspace, so the theorem applies.

An exponential monomial `x^k exp(lambda x)` belongs to `N` exactly when

    L^(j)(lambda)=0 for j=0,...,k,
    L(lambda)=integral_R w(x) exp(lambda x)dx
            = Xi(i lambda)/sqrt(2 pi).

Indeed, its convolution is

    (A[x^k exp(lambda .)])(t)
      = exp(lambda t) sum_(j=0)^k binom(k,j) t^(k-j) L^(j)(lambda).

Therefore, if `alpha` is a zero of `Xi` of multiplicity `m_alpha`, the
annihilating exponential monomials are exactly

    x^k exp(-i alpha x),       0 <= k < m_alpha.

Spectral synthesis now gives the precise result

    N = closure_F span { x^k exp(-i alpha x) :
                         Xi(alpha)=0, 0<=k<m_alpha }.

So every at-most-exponential-growth flat-moment feature is an `F`-limit of
features built from the Xi divisor. Conversely, every listed mode and every
such limit lies in `N`.

## Checks, limitations, and falsification

- **Topology check:** The conclusion is closure in Platonov's exponential-
  growth function-space topology, not merely compact-open convergence. The
  result uses Platonov's theorem, not the distinct compact-open version of
  Schwartz's theorem.
- **Convolution check:** `w` has all exponential moments because it is
  Schwartz. The displayed estimate proves the convolution operator is
  continuous and maps each exponential-growth step to itself.
- **Multiplicity check:** Expanding `(t+x)^k` gives the displayed formula;
  vanishing of that polynomial is equivalent to the first `k+1` derivatives
  of the bilateral Laplace transform vanishing, hence to the stated zero
  multiplicity condition.
- **Counterexample attempt:** A nonzero exponential mode away from the Xi
  divisor has `L(lambda)!=0` and is not in the nullspace. The published
  synthesis theorem rules out an additional component in this function
  space, since its exponential monomials are exactly the divisor modes.
- **Boundary:** HP-03.62.31 covers the larger class
  `log|Psi(x)|=o(exp(2|x|))`, but Platonov's theorem here only handles the
  exponential-growth space. Spectral synthesis for the remaining
  faster-than-exponential sub-double-exponential features is open.
- Synthesis in `F` does not imply convergence in a proposed feature-Hilbert
  norm, positivity, faithfulness, density, closability or an operator
  correspondence. The result is a classification of an obstruction class,
  not a Hilbert–Pólya construction. No Lean proof, numerical evidence,
  external human review or novelty claim is made.

Sources: S. S. Platonov, [*Spectral synthesis in some topological vector
spaces of functions*](https://doi.org/10.1090/S1061-0022-2011-01170-7),
Theorem 1.1 and §1 examples; Hedenmalm,
[*Spectral interpretation of Riemann zeta zeros*](https://arxiv.org/abs/2606.17494),
Eqs. (1.2.2)–(1.2.3) for `w` and `Xi`.
