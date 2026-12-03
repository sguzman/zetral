# HP-95.114 — Operator-domain vectors are dense in the Sonine space

Date: 2026-12-03. Status: for every `0<a<1`,
`Dom(A_0) intersect K_a` is dense in `K_a` in the inherited Hilbert norm.
This fills the density gap noted in HP-95.86, but is not graph-norm density
and does not prove density in `K_a intersect P_a`.

## Inputs

Let `D_L=Dom(A_0) intersect L_a`. HP-95.18 proves `D_L` is dense in `L_a`
for every `a`. HP-95.86 proves that smooth co-Poisson vectors in
`D_L intersect P_a` realize every pair of local constants
`(c_f,c_(F_+f)) in C^2`. Choose and fix two such vectors `p_1,p_2` whose
constant-coordinate vectors form a basis of `C^2`.

The map

    Gamma:L_a -> C^2,  Gamma(f)=(c_f,c_(F_+f)),

is continuous: each coordinate is the value of a constant function on
`(0,a)` and is bounded in absolute value by `a^(-1/2)||f||_2`, using
unitarity of `F_+` for the second coordinate. Its kernel is exactly
`K_a`.

## Proof

Fix `k in K_a`. By HP-95.18, choose `f_n in D_L` with `f_n -> k` in `L_a`.
Continuity gives `Gamma(f_n) -> Gamma(k)=0`. Since `Gamma(p_1),Gamma(p_2)`
are a basis, there are unique scalars `alpha_n,beta_n -> 0` such that

    Gamma(alpha_n p_1+beta_n p_2)=Gamma(f_n).

Set `q_n=alpha_n p_1+beta_n p_2` and `k_n=f_n-q_n`. Then `q_n` is in
`D_L intersect P_a`, `q_n -> 0` in `L_a`, and `k_n` lies in `D_L` with
`Gamma(k_n)=0`; hence `k_n in Dom(A_0) intersect K_a`. Also `k_n -> k`.
Thus

    closure_(L_a)(Dom(A_0) intersect K_a)=K_a.             (1)

The argument does not use a generic-scale hypothesis.

## Limits and operator relevance

- This is Hilbert-norm density only. The approximants `f_n` are not known
  to converge to `k` in the graph norm of `A_0`, so (1) does not provide a
  graph core for the restricted operator.
- The correction vectors `p_j` lie in `P_a`; subtracting them enforces the
  two local-constant constraints. It does not enforce membership in
  `P_a`, so the proof says nothing about density of
  `Dom(A_0) intersect (K_a intersect P_a)` in that intersection.
- The result provides a Hilbert-dense set of valid Sonine representatives
  for the quotient domain reduction HP-95.86. The quotient norm is still
  the original `L_a/P_a` norm, and the defect form contains the residual
  term in HP-95.113.

## Verification

The only inputs are HP-95.18's all-scale density theorem and HP-95.86's
surjectivity of the smooth co-Poisson residue map. The continuity estimate,
finite-dimensional correction, and convergence are proved above. This is
a short manual functional-analytic argument, not a Lean proof or
independent human review. No symmetry, self-adjointness, zero correspondence,
or RH conclusion follows.
