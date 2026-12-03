# HP-95.109 — Generic deficiency index is exactly one

Date: 2026-12-04. Status: conditional only on the generic density theorem
HP-95.104 and the established analytic bounds recorded below. The upper
deficiency space is at most one-dimensional by a weighted distribution
argument; HP-95.90 gives nonzero deficiency, so both indices equal one.
Together with HP-95.106 this yields compact resolvent for the parity
extension at generic scales. No zeta-zero spectral correspondence follows.

## Theorem

For every `a` outside the at-most-countable exceptional set in HP-95.104,
let

    S_0 = A_0|_(Dom(A_0) intersect P_a),
    N_+ = ker(S_0^*-i),       N_- = ker(S_0^*+i).

Then

    dim N_+ = dim N_- = 1.                                    (1)

More generally, every eigenspace of `S_0^*` at any complex parameter has
dimension at most one. Consequently, the parity-coupled extension from
HP-95.105 has compact resolvent and simple eigenvalues. Its spectrum is
discrete, real, and symmetric under `lambda -> -lambda`, with no finite
accumulation point. Any identification with zeta zero ordinates remains
unknown.

## Source-coordinate weak equation

Let `D_a` be HP-95.14's weighted Paley–Wiener source Hilbert space on
`I=(-L,L)`, with norm

    ||h||_w^2 = (1/(2 pi)) integral_R w(tau)|Fh(tau)|^2 d tau,
    w(tau)=|zeta(1/2+i tau)|^2.

HP-95.108 gives the source domain

    Dom(S_0)  <->  {h in D_a : h' in D_a},
    S_0 h = -i h',

where `h'` is the derivative of the zero extension and every such domain
source lies in `H^1_0(I)`. Fix `k in N_+` and let

    g = F^(-1)(w Fk)

as a distribution on the real source line. For every
`h in C_c^infinity(I)`, both `h` and `h'` lie in `D_a`, so the adjoint
identity `S_0^*k=i k` gives

    <-i h',k>_w = <h,i k>_w = -i<h,k>_w,
    hence <h',k>_w=<h,k>_w.                                  (2)

Fourier-Plancherel identifies these pairings with distributional pairings
against `g`. Integration by parts in (2) yields

    g'=-g   on the open interval I.                            (3)

Every distributional solution of this constant-coefficient ODE on the
connected interval `I` is `g(x)=c(k)e^{-x}` there. Thus the map

    c:N_+ -> C,       k |-> c(k),

is linear.

## Why the coefficient map is injective

The unconditional bound `|zeta(1/2+i tau)| <<
(1+|tau|)^(1/6) log(2+|tau|)` implies
`w(tau) << (1+|tau|)^(1/3) log^2(2+|tau|)`. Since `k in D_a`,

    integral (1+tau^2)^(-s) |w(tau) Fk(tau)|^2 d tau
      = integral [(1+tau^2)^(-s) w(tau)]
                 [w(tau)|Fk(tau)|^2] d tau < infinity

for any fixed `s` with `1/6 < s < 1/2`, for example `s=1/4`.
Consequently `g in H^(-s)(R)`.

Suppose `c(k)=0`. Then `g` vanishes distributionally on `I`. For any
`h in Dom(S_0)`, HP-95.106/108 gives `h in H^1_0(I)`. Approximate its zero
extension in `H^1(R)` by functions in `C_c^infinity(I)`. The approximation
also converges in `H^s(R)`, and pairing against `g in H^(-s)` is continuous.
Each smooth approximant pairs to zero because `g|_I=0`; hence

    <h,k>_w = <h,g> = 0       for every h in Dom(S_0).          (4)

HP-95.104 says `Dom(S_0)` is dense in `P_a`, equivalently the source
domain is dense in `D_a`, for the scale under consideration. Equation (4)
therefore forces `k=0`. The kernel of `c` is trivial, proving
`dim N_+ <= 1`.

This step is why the proof uses both endpoint regularity and generic
density. Testing only on `C_c^infinity(I)` would not suffice: weighted
graph-core density is not being assumed. Instead the negative Sobolev
regularity extends the vanishing pairing to all `H^1_0(I)` domain sources.

The same argument applies to any `k in ker(S_0^*-lambda)`. The adjoint
identity gives `<h',k>_w=i conjugate(lambda)<h,k>_w`, hence the local
distribution equation `g'=i lambda g`. Its solution space is again
one-dimensional, and a zero coefficient forces `k=0` by the same density
argument. Thus every adjoint eigenspace has dimension at most one. Every
eigenvector of a self-adjoint extension belongs to such an adjoint
eigenspace, so the extension's eigenvalues are simple.

## Nonzero deficiency and compact resolvent

HP-95.90 supplies a nonzero vector in `ker(S_0^*-i/2)` under the same
density hypothesis. For a closed densely defined symmetric operator, the
dimension of `ker(S_0^*-z)` is constant as `z` varies in either open
half-plane. Thus `dim N_+ >= 1`, and the upper bound proves
`dim N_+=1`. Cosine maps `N_+` unitarily onto `N_-`, giving (1).

The boundary summand in the von Neumann domain of the HP-95.105 extension
is now one-dimensional. HP-95.106 proves the base graph embedding is
compact; adjoining a finite-dimensional graph summand preserves
compactness. Hence the self-adjoint parity extension has compact
resolvent. This is an actual discrete-spectrum result for the generic
co-Poisson restriction, not merely a criterion.

## Falsification and source audit

- **Signs:** with the linear-first inner product and source action
  `S_0=-i d/dx`, the `+i` adjoint equation yields `g'=-g`. Replacing
  `+i` by `-i` gives `g'=+g`, consistent with cosine exchanging the two
  deficiency spaces. At spectral parameter `+i/2`, the same calculation
  gives `g'=-(1/2)g`, matching the HP-95.90 boundary evaluation at
  `s=1/2+i tau`.
- **Regularity:** `s=1/4` lies strictly between the growth threshold
  `1/6` and the point-mass threshold `1/2`; no RH assumption or lower bound
  on zeta is used. Zeros of zeta cause no problem in this upper Sobolev
  estimate.
- **Core issue:** `C_c^infinity(I)` is used only to derive the local
  distribution equation. Extension to the full operator domain uses
  `H^1_0` approximation and `g in H^-1/4`, not a claimed weighted graph
  core theorem.
- **Genericity:** density is only known outside an at-most-countable set
  of scales. This theorem does not identify a specific scale.
- **Literature:** Burnol, “On Fourier and Zeta(s),” Theorems 6.19 and 6.24,
  establishes the weighted type space and weighted-to-unweighted
  integrability used in HP-95.106/108. The critical-line upper bound is
  the classical `t^(1/6) log t` exponent; a 2026 preprint by Revers claims
  an improved explicit constant but the same exponent, which is not used
  here. Sources: Burnol, <https://arxiv.org/abs/math/0112254>;
  Hiary–Patel–Yang, <https://arxiv.org/abs/2207.02366>;
  Revers (preprint), <https://arxiv.org/abs/2602.05614>. No external
  numerical result enters.
- **Limits:** no spectrum is computed, no eigenvalue is matched with a
  zeta zero, and no novelty claim is made. The argument is a manual proof,
  not a Lean development or independent human review.

## Backlog

- **Question:** can the scalar coefficient `c(k)` be computed in the
  weighted source model, and can the resulting simple-deficiency
  extension's eigenvalue condition be related to Burnol's zero evaluators?
- **Hypothesis:** the discrete spectrum may encode some evaluator data;
  no correspondence is established.
- **Prerequisites:** HP-95.14, .90, .104–.109; exact extension domain;
  source representation of the cosine involution.
- **Information gain:** an exact eigenvalue condition would either supply
  the missing spectral correspondence or expose a concrete mismatch.
- **Design/falsification:** compute the scalar boundary coefficient and
  solve the extension eigencondition using the weighted source ODE plus
  nonlocal norm; compare with evaluator zeros only after proving both
  directions and multiplicity.
- **Acceptance:** a two-way spectral theorem with multiplicities, or a
  rigorous obstruction. A discrete spectrum alone is not acceptance.
- **Verification:** independently audit the Sobolev duality, signs,
  generic density use, extension boundary condition, and both directions
  of any proposed zero/eigenvalue correspondence.
