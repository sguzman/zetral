# HP-95.104 — Generic co-Poisson generator-domain density

Date: 2026-12-04. Status: exact generic-parameter theorem derived from
Burnol's published co-Poisson space identifications. The restriction domain
is dense in `P_a` for every `a` outside an at-most-countable exceptional
set. The exceptional set is not identified, so this does not settle density
at any prescribed parameter.

## Question

For which `0<a<1` is

    Dom(A_0) intersect P_a

dense in `P_a`, where `A_0=-i(t d/dt+1/2)` on `L^2((0,infinity),dt)`?
This is the density hypothesis (D) used in HP-95.90 and HP-95.102.

## Literature identification

Use Burnol's parameter `lambda=a`, `Lambda=1/a`, and right Mellin
transform `g_hat(s)=integral g(t)t^(-s)dt`.

- In *On Fourier and Zeta(s)*, Definition 6.11 defines `W_a` as the
  `L^2(dt)` closure of smooth co-Poisson sums from sources supported in
  `[a,1/a]` with `g_hat(0)=g_hat(1)=0`. Definition 6.12 defines `W'_a`
  by the same zero-moment condition for integrable sources whose sums are
  square-integrable.
- Theorem 6.14 (also restated as Theorem 6.28) proves `W_a subset W'_a`
  and that strict inclusion occurs for at most countably many `a`.
- Burnol's 2004 paper identifies `W'_a=P_a intersect K_a`, where `P_a`
  is the co-Poisson subspace of `L_a` and `K_a` is the Sonine space.
  Its note after Definition 4 says that an integrable source whose
  co-Poisson sum belongs to `L_a` is supported in `[a,1/a]` and is itself
  `L^2`.
- For a smooth compactly supported source away from zero, the co-Poisson
  intertwining formula gives a Schwartz output. Such an output belongs to
  `Dom(A_0)`.

These are Burnol's results and identifications; the generic-domain
consequence below is their application to Zetral's density gate.

## Theorem

There is a countable set `E subset (0,1)` such that for each `a notin E`,

    closure_(L_a)(Dom(A_0) intersect P_a) = P_a.             (1)

In particular (1) holds for uncountably many parameters, and for all
parameters except possibly the same at-most-countable set where `W_a`
differs from `W'_a`.

### Proof

Fix `a notin E` and `p in P_a`. By the source characterization in HP-95.14
and Burnol's note after Definition 4, represent `p` as the co-Poisson sum
of an `L^2` source `g` supported in `[a,1/a]`.

The two linear moment functionals

    g -> integral_a^(1/a) g(t) dt,
    g -> integral_a^(1/a) g(t)/t dt

are independent on `C_c^infinity((a,1/a))`. For example, take nonnegative
unit-integral bumps concentrated near two distinct interior points; the
ratios of their second moments to their first moments approach the
reciprocals of those points. Thus there is a smooth interior source `g_0`
whose two moments agree with those of `g`.

Let `p_0` be its co-Poisson sum. It is Schwartz, hence is in
`Dom(A_0) intersect P_a`. The source `g-g_0` has both moments zero. Its
co-Poisson sum `p-p_0` lies in `P_a intersect K_a=W'_a`; the constants of
the sum and its cosine transform on `(0,a)` are precisely the two moment
channels, so both vanish. Since `a notin E`, Burnol's theorem gives
`W'_a=W_a`. By the definition of `W_a`, there are smooth zero-moment
sources `g_n` supported in `[a,1/a]` whose co-Poisson sums converge in
`L^2(dt)` to `p-p_0`. Their outputs are Schwartz and lie in
`Dom(A_0) intersect P_a`. Adding `p_0` proves (1).

The argument controls the Hilbert norm of `P_a`; it does not assert
convergence in the graph norm of `A_0`. It also does not identify `E` or
prove (1) at any specified parameter that might belong to `E`.

## Consequence for the operator campaign

For every `a notin E`, the density hypothesis in HP-95.90/.102 is now
verified, so the stated nonreal adjoint pair and boundary-plane exclusion
apply to the densely defined restriction `A_0|_(Dom(A_0) intersect P_a)`.
In particular this restriction is not self-adjoint. This is compatible
with possible self-adjoint extensions and says nothing yet about the
quotient defect in HP-95.20 or a zero/eigenvalue correspondence. The
generic parameter conclusion cannot be silently specialized to a fixed
`a` without showing that it is outside `E`.

## Attempt to falsify / scope

- The two moments are exactly `g_hat(0)` and `g_hat(1)`; no RH assumption
  or critical-line zero information enters the decomposition.
- The use of `W'_a=P_a intersect K_a` is essential. The smooth closure is
  not known equal to the full zero-moment space at every parameter; Burnol
  explicitly leaves open a possible strict inclusion on a countable set.
- This closes the generic Hilbert-norm domain-density gate, not the
  stronger weighted graph-core question in HP-95.76/.77 or the quotient
  symmetry defect.
- The proof is a manual transfer of prior theorems. No Lean formalization,
  numerical computation, independent human review, or novelty claim.

## Sources

- J.-F. Burnol, “On Fourier and Zeta(s),” *Forum Mathematicum* 16 (2004),
  789–840, especially Definitions 6.11–6.12, Theorems 6.14, 6.23, 6.25,
  and 6.28; arXiv:math/0112254v6,
  <https://arxiv.org/abs/math/0112254>.
- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *Journal de Théorie des Nombres de
  Bordeaux* 16 (2004), 65–94, Definition 4 and the note following it,
  <https://doi.org/10.5802/jtnb.434>.
- HP-95.14 supplies the exact Mellin source representation and transform
  normalization used here.

## Backlog

- **Hypothesis:** the exceptional set `E` is empty, or has an independently
  describable structure permitting density decisions at prescribed `a`.
- **Prerequisites:** Burnol's `W_a/W'_a` scale theorem and the source
  representation in HP-95.14; both were checked against the primary texts.
- **Information gain:** identifying `E` settles the density assumption for
  the whole one-parameter operator family; a counterexample parameter
  would isolate the exact failure.
- **Design/falsification:** relate strict inclusion to the Krein/de Branges
  space of entire functions at the critical exponential type; search for
  an explicit nonzero vector in `W'_a orthogonal W_a`, and verify moment,
  support, and co-Poisson conditions. Do not use countability as proof
  that a named parameter is regular.
- **Dependencies:** HP-95.14, .20, .90, .102; Burnol Theorems 6.14/.23/.25.
- **Acceptance:** prove `E` empty, identify a member of `E`, or prove
  (1) for the parameter(s) required by a subsequent operator construction.
- **Verification:** audit the `P_a intersect K_a=W'_a` identification,
  moment cancellation, smooth-source Schwartz property, and the norm in
  Burnol's closure theorem. Keep graph-norm density separate.
