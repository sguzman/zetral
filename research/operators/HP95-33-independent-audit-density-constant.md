# HP-95.33 — Independent audit of the HP-95.29 density constant

Date: 2026-12-02. Status: scoped lead re-derivation; no error found in the
coefficient count or the stated lower bound.

## Re-derivation

Fix two disjoint triples of distinct positive ordinates and write
`x_ij=gamma_i+delta_j`, `C_ij=1/x_ij`,
`S=sum_pi product_i x_(i,pi(i))^(-1)`, and
`Delta=|det C|`. In the leading matrix from HP-95.28, each entry has two
exponentials, with coefficient magnitudes
`|c_i d_j|/x_ij`. Expanding the determinant gives at most
`3! * 2^3=48` terms. For each fixed permutation and sign pattern, each row
and column is used once, so the product of Gamma-factor magnitudes is
`P=product_i |c_i| product_j |d_j|`, and the denominator product is
`product_i x_(i,pi(i))`. Summing absolute values before grouping frequencies
therefore gives

    sum_(ungrouped terms) |coefficient| = 8 P S.

Grouping equal frequencies can only lower the coefficient `l1` norm, hence
`B=sum_nu |A_nu| <= 8 P S`.

The minimum frequency is `-sum_i gamma_i-sum_j delta_j`. Positivity of all
ordinates makes it unique among sign patterns: changing any one matrix
factor from its negative to its positive exponential increases the total
frequency by twice a positive pair sum. Its grouped coefficient is the
signed permutation sum

    i^(-3) (product_i c_i)(product_j d_j) det(C),

with magnitude `P Delta`; no other frequency can cancel it. For distinct
within-triple ordinates, the Cauchy determinant formula gives `Delta>0`.
Distinct-frequency Cesaro orthogonality then yields

    m= sum_nu |A_nu|^2 >= P^2 Delta^2.

For sufficiently large `T`, the Cesaro mean of `|D|^2` is at least `m/2`.
With `epsilon^2=m/4`, `|D|<=B`, and
`S_T={L: |D(L)|>=epsilon}`,

    m/2 <= T^(-1) integral_0^T |D|^2
         <= epsilon^2 + B^2 measure(S_T intersect [0,T])/T,

so `S_T` has lower density at least `m/(4 B^2)`. The exact minor is
`D(L)+O(exp(-L))` for this fixed tuple, so after a fixed threshold its error
is below `epsilon/2`; the same lower-density set then has nonzero exact
minor. Substitution gives

    m/(4 B^2) >= P^2 Delta^2 / (4 (8 P S)^2)
                = Delta^2/(256 S^2).

Thus the coefficient count, unique extreme term, and factor `256` in
HP-95.29 are consistent. The estimate uses the ungrouped coefficient sum
only as an upper bound; collisions among other frequencies do not weaken it.

## Scope and remaining limitations

This is an independent derivation by the current lead, not an independent
human or machine-formal verification. It does not evaluate `Delta/S` for a
specific zero tuple, identify an effective threshold in `L`, verify the
analytic `O(exp(-L))` estimate anew, prove RH, or establish the candidate
operator's failure at every scale. No flaw was found in the stated
coefficient/density algebra; the fixed-scale and exceptional-scale questions
remain open.
