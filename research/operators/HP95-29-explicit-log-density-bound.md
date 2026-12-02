# HP-95.29 — Explicit ordinate-only lower bound for bad-scale density

Date: 2026-12-02. Status: quantitative refinement of HP-95.28. The
logarithmic-density constant is bounded below by an explicit expression in
six zero ordinates; no numerical evaluation of the Gamma factors or zeros
is needed to prove positivity.

## Statement

In the RH/simple-zero case, choose disjoint triples of distinct positive
ordinates `gamma_1,gamma_2,gamma_3` and `delta_1,delta_2,delta_3`, and set

    x_ij = gamma_i + delta_j,
    C_ij = 1/x_ij,
    Delta = |det C|,
    S = sum_(pi in S_3) product_(i=1..3) 1/x_(i,pi(i)).

Both `Delta` and `S` are positive. For the lower logarithmic density of
scales `L=log(1/a)` where the quotient candidate is not essentially
self-adjoint, HP-95.28's bound can be chosen at least

    c_6 = Delta^2 / (256 S^2) > 0.                           (1)

The Cauchy determinant gives the explicit ordinate expression

    Delta =
      product_(i<k)|gamma_k-gamma_i| * product_(j<l)|delta_l-delta_j|
      ------------------------------------------------------------------ .
                      product_(i,j)(gamma_i+delta_j)

This may be extremely small if ordinates nearly collide, but it is strictly
positive for distinct ordinates.

## Proof

Use the leading kernel matrix `Q_ij(L)` from HP-95.28 and write
`c_i=g(1/2+i gamma_i)`, `d_j=g(1/2+i delta_j)`,
`P=product_i |c_i| product_j |d_j|`. The determinant `D(L)=det Q(L)` is a
finite exponential polynomial. Expand its determinant by permutations, and
each of its three factors into its two exponential terms. There are at most
`3! * 2^3=48` ungrouped terms. For a permutation `pi`, every sign choice
has coefficient magnitude

    P * product_i 1/x_(i,pi(i)),

because each row and each column is used once. If equal frequencies are
grouped as `D(L)=sum_nu A_nu exp(i nu L)`, the triangle inequality therefore
gives

    B := sum_nu |A_nu| <= 8 P S.                            (2)

The unique minimum frequency is obtained by taking the negative exponential
from every factor. Its coefficient is

    i^(-3) (product_i c_i)(product_j d_j) det C,

so its magnitude is `P Delta`. Positivity of every `x_ij` makes this
frequency unique; the Cauchy determinant is nonzero because the ordinates
are distinct within each triple. Consequently the Cesaro mean-square
coefficient sum from HP-95.28 satisfies

    m := sum_nu |A_nu|^2 >= P^2 Delta^2.                     (3)

Substituting (2) and (3) into the HP-95.28 estimate `m/(4B^2)` yields

    m/(4B^2) >= P^2 Delta^2 / (4 * 64 P^2 S^2)
             = Delta^2/(256 S^2),

which proves (1). The factors `P` cancel exactly. No floating-point
approximation or empirical zero list is used.

## Audit and limits

This calculation separately expands the determinant before grouping
frequencies, so possible additive collisions cannot enlarge `B` beyond the
triangle bound or remove the unique extreme coefficient. It independently
checks the denominator power and the factor `256` in (1). The transferred
exact-kernel error remains `O(exp(-L))` for the selected fixed six zeros;
therefore it does not alter the asymptotic lower-density constant. The
statement is conditional on RH with simple zeros for the kernel construction;
if RH fails or zeros are multiple, HP-95.22 already excludes all scales.

No specific zero tuple, numerical value of `c_6`, effective scale, Lean
proof, independent human review, novelty claim, or RH conclusion is
provided. This only quantifies the scale obstruction for the particular
quotient operator family.

## Next investigation

Use rigorously isolated zero intervals to make `c_6` explicit if this
constant is useful; otherwise prioritize the actual fixed-scale symmetry
defect in HP-95.20. The key unresolved question is whether the defect
vanishes identically for any selected `a`, or can be shown nonzero on a
specific pair from the natural domain.
