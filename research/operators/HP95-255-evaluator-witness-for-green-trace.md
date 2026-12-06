# HP-95.255 — Zero-evaluator witness criterion for the Green-trace defect

Date: 2026-12-06. Status: exact equivalence; HP-95.257 proves that a
nonzero indexed witness exists on the common generic set, but no particular
zero jet or value has yet been identified.

## Question

Can HP-95.254's complementary projection test be expressed as a zero-jet
evaluation of its one-dimensional defect vector?

## Exact criterion

Fix a common generic scale from HP-95.254, and retain

    E0=K0 orthogonal-sum C,
    phi_a=1_(a,infinity)t^(-3/2),
    p_a=P_(E0)phi_a=q_a+r_a,
    q_a=P_(K0)phi_a,   r_a=P_C phi_a.

Let `Y_a` denote Burnol's closed span of the Riesz vectors of all completed
Mellin zero jets at nontrivial zeta zeros, including derivative jets for
multiplicities. For each indexed jet `(rho,k)`, write its continuous
functional on `L_a` as

    ell_(rho,k)(f) = (1/k!) (d/ds)^k M(f;s)|_(s=rho),

with the corresponding linear-first Riesz vector `y_(rho,k)` chosen so
that `ell_(rho,k)(f)=<f,y_(rho,k)>`. Burnol's theorem recorded in HP-95.12
identifies `P_a=Y_a^perp`.

Because `q_a in K0 subset P_a`, every such jet annihilates `q_a`. Hence

    ell_(rho,k)(p_a) = <r_a,y_(rho,k)>.

It follows that

    r_a=0
      iff ell_(rho,k)(p_a)=0 for every indexed zero jet `(rho,k)`,

and therefore, by HP-95.254,

    the generic Green trace is nonzero
      iff ell_(rho,k)(p_a) != 0 for at least one indexed zero jet.

For the forward implication, if `r_a!=0`, then `r_a in C subset P_a^perp
= closure(span{y_(rho,k)})`; a vector orthogonal to every generator would
be orthogonal to this closed span and thus be zero. Conversely, any
nonzero jet value rules out `r_a=0`. This uses the full evaluator family;
vanishing at a finite set of zeros does not imply trace vanishing.

## What this changes

This replaces a vector-valued projection decision by a target-specific
scalar witness search. HP-95.257 establishes that the search has a positive
answer on the common generic set, but does not make it effective: the
witness zero may depend on scale and is not identified here. Nor does it
bypass the projection problem, since `p_a` itself remains unevaluated. The criterion
does show that proving all zero-jet values of `p_a` vanish is exactly the
same as proving the Green trace vanishes; checking only one selected zero
can certify nonvanishing but cannot certify vanishing.

## Verification and limits

- The orthogonal splitting and identity `p_a=q_a+r_a` are HP-95.172/.241.
- `q_a in P_a` follows from `K0=K_a intersect P_a`.
- `P_a=Y_a^perp` and the Riesz conversion for Burnol's bilinear
  evaluators are recorded with source conventions in HP-95.12/.187.
- Primary-source check: Burnol 2004, Definition 3 and Theorem 3.1, defines
  `Y_a` as the closed span of the zero evaluators and states that for
  `a<1` its perpendicular complement is the co-Poisson subspace `P_a`.
  The bilinear-to-Hermitian Riesz conversion is the convention audit in
  HP-95.187.
- `r_a=0` iff the Green trace vanishes is HP-95.254; no new operator or
  spectral conclusion is inferred here.
- This is a direct Hilbert-space deduction, manually checked, not Lean
  checked or independently human-reviewed. No zero values were computed,
  and no numerical or RH claim is made.

## Source

J.-F. Burnol, “Two complete and minimal systems associated with the zeros
of the Riemann zeta function,” *Journal de Théorie des Nombres de
Bordeaux* 16 (2004), Definition 3 and Theorem 3.1,
[publisher PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf#page=6).

## Backlog

- **Question:** Find a specific indexed zero jet with a rigorous enclosure
  or analytic proof that `ell_(rho,k)(p_a)!=0` at a common generic scale;
  alternatively prove all such values vanish.
- **Prerequisites:** HP-95.12/.172/.182/.187/.241/.254, exact Riesz and
  completed-Mellin conventions, and a controlled evaluation of `p_a`.
- **Information gain:** One nonzero value settles the generic trace branch
  at that scale; a proof of universal vanishing settles the opposite
  branch. A finite block with no witness has no negative force.
- **Design:** Start from `p_a=P_(E0)phi_a`, use the exact two-stage
  projection formula, separate its finite residue component, then derive
  the jet pairing with a remainder bound for every omitted component.
  Attempt cancellation identities as a falsification route.
- **Acceptance:** A single rigorously nonzero indexed jet value, or a
  proof that the full indexed family annihilates `p_a`; record scale,
  zero/jet, normalization and all projection errors.
