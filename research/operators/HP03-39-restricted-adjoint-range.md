# HP-03.39 — Restricted evaluator range with the Sonine quotient

Date: 2026-11-30. Status: exact Hilbert-space criterion proved; membership
for the zeta evaluator remains unresolved.

## Question

Let `H=\widehat{L_1}` be Burnol's Sonine space, let `K=\widehat{K_1}` be
its closed cosine-Sonine subspace, and let `T:H -> G` be the bounded
injective multiplier from HP-03.26, with `G=H_comp`. For the Riesz vector
`h_w` of completed-Mellin evaluation at a fixed `w`, when is evaluation
bounded on `K` in the weaker norm `||TF||_G`? Does this restricted bound
already establish the full `L_1` evaluator bound?

## Exact criterion

For any Hilbert spaces `H,G`, bounded injective `T:H -> G`, closed subspace
`K <= H`, and `h in H`, define

    ell_h(f) = <f,h>_H,   f in K.

Use the convention that the inner product is linear in its first slot.

Then

    |ell_h(f)| <= C ||Tf||_G  for every f in K

for some finite `C` if and only if

    h in Ran(T*) + K^perp.

Here the sum is algebraic; no closedness of `Ran(T*)` is asserted. To prove
the forward direction, injectivity makes `Tf -> ell_h(f)` a well-defined
bounded functional on `T(K)`. Extend it continuously to
`M=closure(T(K))` and represent it by `g in M` using Riesz. Then for every
`f in K`, `<f,h>_H=<Tf,g>_G=<f,T*g>_H`, so `h-T*g` is in `K^perp`.
Conversely, if `h=T*g+q` with `q in K^perp`, then for `f in K`,
`|<f,h>|=|<Tf,g>|<=||Tf|| ||g||`.

For `T` as in HP-03.26 and `K=\widehat{K_1}`, Burnol's Proposition 4.5
gives `dim(H/K)=2`, hence `dim(K^perp)=2`. Thus the restriction question is
whether one can add a linear combination of two quotient directions to
`h_w` to place it in `Ran(T*)`. This is a precise finite-dimensional
correction to the unrestricted HP-03.34 range test.

The full-space inequality on `H` is stronger and holds exactly when
`h_w in Ran(T*)`, by the same proof with `K=H`. A bound on `K` alone only
gives a representative modulo `K^perp`; it does not determine the actual
evaluation values on the two-dimensional complement. Therefore the
quotient coordinates must still be checked before claiming the full
weighted evaluator inequality or image minimality.

Because HP-03.35 establishes that this `T` is compact and injective, let
`T*T e_n = sigma_n^2 e_n` be its positive spectral decomposition, with
`sigma_n>0`. Then the unrestricted criterion is the exact series test

    h_w in Ran(T*)  iff  sum_n |<h_w,e_n>|^2 / sigma_n^2 < infinity.

The restricted criterion asks whether there are coefficients `a,b` for
which this series converges with `h_w+a q_0+b q_1` in place of `h_w`, where
`q_0,q_1` span `K^perp`. This identifies the remaining task as cancellation
of the singular tail by at most two fixed coefficient sequences; mere
density of `Ran(T*)` is insufficient.

There is an equivalent criterion intrinsic to the restricted space. Define
`S=T|_K:K -> G` and let `P_K` be orthogonal projection. Then
`S*=P_K T*`, and the restricted functional is represented in `K` by
`P_K h`. The range lemma gives

    evaluation bounded on K in ||Tf||  iff  P_K h in Ran(S*).

Since `S` is compact and injective, write `S*S v_n=mu_n^2 v_n` with
`mu_n>0`. Its singular-series form is

    P_K h in Ran(S*)  iff
    sum_n |<P_K h,v_n>|^2 / mu_n^2 < infinity.

This compressed test directly addresses the fixed K_1 bound. It is equivalent
to the two-coordinate correction above, not a third independent condition.
The full L_1 evaluator still requires the separate uncompressed series for
`T` and `h`.

## Burnol crosswalk and prior art

For a zero jet, `h_w` is Burnol's `L_1` evaluator vector `Y^1_{w,k}` (up to
the conjugation convention for the Hermitian Riesz map). Its compression
`P_K h_w` is therefore the corresponding projected evaluator
`Z^1_{w,k}`. Burnol's Theorem 3.2 states that the `Z^1_{rho,k}` family at
`a=1` is not minimal, while deleting an allowed pair of members yields a
complete minimal system in `K_1`. This is established in the original
Sonine norm. HP-03.39 asks a different question: whether each projected
evaluator lies in the adjoint range of the compact map `T|K_1`, which is
equivalent to continuity in the weaker weighted image norm. The completeness
and deletion result supplies no singular-series estimate for this map.

The quotient correction coefficients can be expressed through a finite
Gram system. If `r_0,r_1` are Riesz vectors of Burnol's two residue
functionals and `G_ij=<r_j,r_i>`, then the projection of `h_w` onto
`K_1^perp=span{r_0,r_1}` has coefficient vector `G^{-1}c(w)`, where
`c_i(w)=<h_w,r_i>` is the endpoint-residue functional applied to `h_w`
under the convention above. Thus the abstract correction directions
have explicit source-defined coordinates, although their values and the
singular tails remain to be computed.

These endpoint coordinates have an additional exact symmetry. If `f` and
`F_+f` have respective constant values `c_0,d_0` on `(0,1)`, splitting the
right Mellin integral at 1 gives

    Res_{s=1} M(f)(s) = -c_0,
    Res_{s=0} M(f)(s) = d_0.

The first identity uses `pi^(-1/2) Gamma(1/2)=1`; the second follows from
Burnol's functional equation `M(F_+f)(s)=M(f)(1-s)` and the sign in the
change of variable at the reflected pole. Consequently, with `r_j` the
Hermitian Riesz vectors for these residues and `F_+` the self-adjoint
involutive cosine transform,

    r_0 = -F_+ r_1.

So the 2x2 Gram matrix has the form

    G = [[A,B],[B,A]],    A=||r_0||^2=||r_1||^2,  B in R,  A>|B|.

The strict inequality follows from Burnol's linear independence of the two
residue evaluators. Hence the projection coefficients are explicitly
`(A^2-B^2)^(-1) [[A,-B],[-B,A]] c(w)`. This reduces the finite correction
to the two endpoint residues of the evaluation kernel and two scalar Gram
constants. It still gives no control of the singular series for `T|K_1`.

An abstract example confirms why the quotient correction cannot be dropped.
On `ell^2`, take `T e_n=e_n/n`, choose a unit vector `q` with coordinates
proportional to `1/n`, and let `K=q^perp`, a closed codimension-one space.
Then `q` is not in `Ran(T*)`, since its range test is
`sum_n n^2|q_n|^2=+infinity`, but the functional `<f,q>` vanishes on `K` and
is therefore bounded there in `||Tf||`. This toy example does not model
the zeta evaluator; it falsifies the inference from a restricted bound to
the full-space bound.

## Independent checks and limits

The converse estimate follows directly by annihilation of `K^perp`.
For the forward direction, the functional on `T(K)` is well-defined
because `T` is injective; its extension is made only to the closed image
`M`, so no assumption that `T(K)` is closed or that `Ran(T*)` is closed is
used. The dimensions agree because `K` is closed and the quotient is a
Hilbert quotient. This verifies the criterion independently of any
Sonine-specific evaluator formula.

The result does not determine whether `h_w` or any of its two-dimensional
corrections lies in `Ran(T*)`. It provides neither an evaluator bound nor a
counterexample sequence. It is an abstract functional-analytic reduction,
not a new spectral correspondence, operator construction, or RH result.

## Next investigation

Use the two endpoint residue evaluators from Burnol's proof of Proposition
4.5 as coordinates on `K^perp`. Compute or estimate the singular coefficients
of `P_K h_w` for `T|K_1` and compare with the two-coordinate corrected series
for `T`; determine whether the correction coefficients can cancel the
divergent tail. Separately test critical-line point evaluation, where its
parameter lies on the boundary of the analytic continuation region and
off-line estimates do not apply.

## Sources

- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, arXiv:math/0203120v7, Proposition 2.2
  (evaluator vectors and projections), Theorem 3.2 (minimality after
  deletion of an allowed pair at `a=1`), and Proposition 4.5 (the quotient
  has dimension two and is described by residue evaluators at `0` and `1`):
  https://arxiv.org/abs/math/0203120.
- Zetral HP-03.26 and HP-03.34 for the multiplier `T`, its target
  completion, and the unrestricted adjoint-range criterion.

No numerical work, Lean formalization, external human review, novelty
claim, or RH conclusion was made.
