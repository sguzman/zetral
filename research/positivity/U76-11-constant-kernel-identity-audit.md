# U76-11 — Symbolic audit of the constant-entry kernel identity

Date: 2026-12-04. Status: exact algebraic identity checked; interval program
not independently audited.

For the normalized constant cosine vector, `S_00(t)=2(1-t/h)`. With
`K(t)=e^{-t/2}/(1-e^{-2t})`, expand the denominator for `t>0` and pair
neighboring terms before summing. The paired integrand at index `j` is
`2 e^{-a_j t}(1-t/h-e^{-t/2})`. The parenthesized factor vanishes at zero
and has bounded derivative on `[0,h]`, hence its absolute value is at most
`C_h t`. The L1 norm of the `j`th paired term is therefore at most
`2 C_h/a_j^2`; these bounds are summable. This absolute L1 convergence
justifies termwise integration. The resulting representation is

    D_00 = 2 sum_{j>=0} (J_h(a_j)-E_h(b_j)),
    a_j=2j+1/2, b_j=2j+1,
    J_h(a)=1/a-(1-e^{-ah})/(h a^2),
    E_h(b)=(1-e^{-bh})/b.

Separate the summand into its rational and exponentially decaying parts:

    J_h(a_j)-E_h(b_j)
      = (1/a_j-1/b_j) - 1/(h a_j^2)
        + e^{-a_j h}/(h a_j^2) + e^{-b_j h}/b_j.

For the first sum, write `a_j=2(j+1/4)` and `b_j=2(j+1/2)`. The elementary
integral representation of the reciprocal difference gives

    sum_j (1/a_j-1/b_j)
      = 1/2 integral_0^1 (x^(-3/4)-x^(-1/2))/(1-x) dx
      = pi/4 + (log 2)/2.

For the second, split the odd-square sum into residue classes modulo four.
Since `a_j=2(j+1/4)`,

    sum_j 1/a_j^2
      = (1/4) sum_j 1/(j+1/4)^2
      = 4 sum_j 1/(4j+1)^2
      = (pi^2+8G)/4,

where `G=sum_j (-1)^j/(2j+1)^2` is Catalan's constant. Here
`sum_{odd n} n^-2=pi^2/8` and the difference of the two odd residue sums is
`G`. The first handwritten conversion omitted the factor `1/4` from
`a_j^-2`; checking `a_j=2(j+1/4)` caught and corrected this factor-of-four
error before the checkpoint. Therefore the kernel term is exactly

    D_00 = pi/2 + log 2 - (pi^2+8G)/(2h)
           + 2 sum_{j>=0}(e^{-a_j h}/(h a_j^2)+e^{-b_j h}/b_j).

This matches the decomposition used in
`experiments/u76-constant-series-interval.js`, including the factor of two.
The exponential tail after `J` terms is positive and bounded by the first
omitted paired numerator divided by `1-e^{-2h}`: both denominators decrease
with `j`, while each numerator contains a factor decreasing by `e^{-2h}` at
each step. This confirms the symbolic tail shape used by the driver, but does
not audit its fixed-point rounding, Catalan enclosure, Euler-constant
enclosure, or complete `G_00` interval.

No matrix or full-form positivity conclusion follows from this identity.
The next verification target is the outward-rounded scalar implementation,
starting with the special-function and interval primitive error bounds.
