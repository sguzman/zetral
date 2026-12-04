# HP-95.188 — Burnol witnesses give a quantitative Gram-conditioning route

Date: 2026-12-04. Status: exact simple-zero biorthogonal construction and a
finite-block eigenvalue criterion. The witness norms have not been
uniformly bounded, and no conditioning estimate is claimed.

## Question

Can Burnol's proof that the projected zeta evaluators are minimal provide
more than finite invertibility—specifically, a route to quantitative lower
bounds for finite Gram blocks?

## Source construction for a simple zero

Fix `0<a<1`, put `A=1/a`, and let `rho` be a simple nontrivial zero of
`zeta`. Burnol's proof of Theorem 6.7 chooses
`theta in C_c^infinity((a,A))` with `theta_hat(rho) != 0`, where
`theta_hat(s)=integral theta(t)t^(-s)dt`, and considers

    G(s)=s(s-1) theta_hat(s) zeta(s).

The paper verifies that `G` is the right Mellin transform of an element of
`K_a`; after division by `(s-rho)`,

    H_rho(s)=pi^(-s/2) Gamma(s/2)
              s(s-1) theta_hat(s) zeta(s)/(s-rho)              (1)

is the completed Mellin transform of an element `h_rho in K_a`. For every
other nontrivial zero `sigma`, `H_rho(sigma)=0`, while

    H_rho(rho)=pi^(-rho/2) Gamma(rho/2)
                rho(rho-1) theta_hat(rho) zeta'(rho) != 0.    (2)

Thus `b_rho=h_rho/H_rho(rho)` has completed Mellin values `1` at `rho`
and `0` at every other distinct nontrivial zero. With the repository's
Hermitian convention, this says

    <b_rho,z_sigma>=delta_(rho,sigma),

for the Hermitian Riesz evaluators `z_sigma` corresponding to the simple
zeros. This converts Burnol's bilinear construction to the repository's
linear-first convention. The source proof is explicitly presented first
for simple zeros; the multiple-zero jet case requires a jet-adapted family
of witnesses and is not derived here.

The completed Mellin transform is not itself the unitary Mellin
coordinate: the unitary map is the right Mellin transform, and completion
multiplies it by `kappa(s)=pi^(-s/2)Gamma(s/2)`. Therefore the witness norm
is exactly

    ||b_rho||^2 = [2 pi |H_rho(rho)|^2]^(-1)
         integral_R |H_rho(1/2+it)/kappa(1/2+it)|^2 dt       (3)
       = [2 pi |kappa(rho)rho(rho-1)theta_hat(rho)zeta'(rho)|^2]^(-1)
         integral_R |(1/2+it)(-1/2+it)theta_hat(1/2+it)
                    zeta(1/2+it)/(1/2+it-rho)|^2 dt.

This follows from Mellin-Plancherel applied to the uncompleted transform.
Smooth compact support makes the vertical-strip decay needed for
finiteness. Formula (3) depends on the chosen `theta`; no optimized choice
or zero-uniform estimate is known.

## A rigorous finite-block criterion

Let `J` be any finite subset of the simple-zero indices, let `z_j` be the
corresponding projected evaluators, and let `b_j` be global biorthogonal
witnesses with `<z_i,b_j>=delta_(i,j)`. For coefficients `c_j`,

    |c_j|=|<sum_i c_i z_i,b_j>|
         <= ||sum_i c_i z_i|| ||b_j||.

Summing the squares gives

    lambda_min(Gram(z_j : j in J)) >= 1/sum_(j in J)||b_j||^2. (4)

This is an explicit sufficient bound for the unnormalized Gram matrix.
For scale-invariant conditioning, put `d_j=||z_j||`; the normalized
evaluators `z_j/d_j` have biorthogonal witnesses `d_j b_j`, so the
corresponding bound is

    lambda_min(normalized Gram) >= 1/sum_(j in J) d_j^2||b_j||^2.

Substituting (3) reduces the raw-scale bound to weighted vertical
integrals of the selected test functions and zeta values/derivatives, but
stable normalized conditioning also requires control of `d_j`. The
unresolved task is to choose or control `theta_rho` and the evaluator norms
uniformly enough that the scale-invariant bound is useful as `J` grows.
Separate witnesses are allowed by the theorem but may have very large
norms.

## Falsification and limits

- Burnol's construction proves a separating vector for each simple-zero
  evaluator; it does not bound `||b_rho||` uniformly in height.
- Equation (4) is a valid lower bound only when the witnesses are
  biorthogonal to the actual finite evaluator family, as in (1) for the
  simple-zero subfamily. It does not alone control derivative evaluators
  at multiple zeros.
- A bound for this simple-zero subfamily would not automatically imply a
  stable frame for the full family or an error bound for `Pi0 phi_a`.
- This is a quantitative reformulation of Burnol's existing proof, not a
  novelty claim. No computation, RH claim or spectral correspondence is
  established.

## Backlog

- **Question:** Can one choose the test functions `theta_rho` so that the
  sum of the normalized witness norms in (4) is explicitly controlled for
  growing zero blocks? Can a jet-adapted version cover multiple zeros?
- **Prerequisites:** HP-95.186/.187, Burnol 2004 Theorem 6.7, Mellin
  Plancherel, and an explicit evaluator normalization.
- **Expected information gain:** A useful bound would give a certified
  finite-block conditioning estimate; rapid witness-norm growth would
  rule out this route to stable truncation.
- **Experimental design:** Optimize smooth compactly supported `theta`
  against (3) under `theta_hat(rho)=1`; derive analytic upper bounds before
  any interval computation. Test one simple-zero block at a time without
  treating fitted norms as proof.
- **Dependencies:** Quantitative control of `zeta'(rho)`, Gamma factors,
  and the Mellin transform of support-constrained test functions; handle
  multiplicities separately.
- **Acceptance:** A rigorous height-uniform or explicit blockwise bound
  in (4), or a rigorous obstruction for a stated admissible test class.
- **Verification:** Audit all Mellin normalizations, including division
  by the completion factor on the critical line, linear-first
  conjugations, witness vanishing conditions, and Plancherel constants;
  distinguish the simple-zero result from the unresolved jet case.

## Source

J.-F. Burnol, “Two complete and minimal systems associated with the zeros
of the Riemann zeta function,” *Journal de Théorie des Nombres de
Bordeaux* 16 (2004), 65–94, Proposition 2.2, Theorem 3.2, and the proof of
Theorem 6.7, DOI <https://doi.org/10.5802/jtnb.434>. Section 1,
equation (7), states that the uncompleted right Mellin transform is the
unitary map; the norm formula above follows by undoing the completion.
