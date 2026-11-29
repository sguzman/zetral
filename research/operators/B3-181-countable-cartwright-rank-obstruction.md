# B3-181 — Countable-channel Cartwright rank obstruction

Date: 2026-11-29. Status: complete at the stated analytic-symbol scope.

## Question

Does allowing countably infinitely many channels evade B3-64's obstruction
for a fixed finite matrix of bounded finite-exponential-type entire entries,
if every fixed coordinate entry still has that same scalar growth property?

## Theorem

Let `I` be countable and let `B(z)=(b_ij(z))_{i,j in I}` be a matrix of
entire functions such that each entry is bounded on `R` and of finite
exponential type. Assume `B(t)` is Hermitian positive semidefinite for real
`t`. Define its algebraic rank as the supremum of the ranks of all finite
row/column submatrices. Suppose that at every positive simple critical-line
zero ordinate `gamma`, `rank B(gamma)=1`, as would be required by an exact
multiplicity-residue rule. RH is not needed for the analytic obstruction; it
is needed only to interpret the real spectral model as a correspondence
with the full zeta zero divisor.

Then every finite `2 x 2` minor of `B(z)` vanishes identically, and
`rank B(t)<=1` for every real `t`. Consequently, this class cannot satisfy
the exact rank rule at even one multiple zero.

## Proof

Fix any row indices `i,k` and column indices `j,l`. The minor

    D(z)=b_ij(z)b_kl(z)-b_il(z)b_kj(z)

is entire of finite exponential type and bounded on the real axis, hence is
in the Cartwright class. At each simple zero ordinate `gamma`, rank one
forces `D(gamma)=0`. Conrey's unconditional positive-proportion theorem
gives `Omega(T log T)` distinct positive simple critical-line zeros up to
height `T`; the Cartwright–Levinson zero-count bound gives only `O(T)` zeros
for any nonzero Cartwright function. Thus `D` is identically zero. The
indices were arbitrary, so every finite `2 x 2` minor vanishes. Every finite
row/column submatrix consequently has rank at most one, which proves the
claim for the algebraic rank defined above.

This is a countable-coordinate extension of B3-64's proof, not a new source
of zero density. Each fixed minor is handled separately; no uniform bound
on exponential type over all channel indices is needed. If RH holds, the
conclusion excludes this class from representing any multiple zeta zero
with residue rank equal to analytic multiplicity. Without RH, the same
conclusion still holds for the real-axis rank of `B`; a self-adjoint model
would already fail to represent any off-line zero.

## Sharpness check: why growth assumptions matter

Let `F(z)=prod_{gamma in S}(1-z^2/gamma^2)`, where `S` is the set of
positive simple critical-line ordinates. The product converges locally
uniformly because `sum_{gamma in S} gamma^-2 < infinity`. Conrey's count
implies that `F` cannot have finite exponential type: otherwise its real
zeros would number only `O(T)`, contrary to `Omega(T log T)`.

The diagonal matrix `diag(1,F(z)^2)` is positive semidefinite for real `z`.
It has rank one at every simple ordinate in `S` and rank two at a multiple
ordinate, if one exists. This is a zero-defined countermodel to extending
the theorem without the Cartwright growth condition. It is not an arithmetic
construction and does not assert that any multiple zero exists. It confirms
that dropping the growth hypothesis alone can evade the obstruction, at the
cost of putting the zero set into the candidate.

## Relation to existing work and prior art

B3-64 proves the same finite-minor argument for a fixed finite matrix symbol;
B3-63 gives the one-prime special case. The present proof observes that a
countable matrix is still controlled by its individual finite minors. The
Cartwright–Levinson theorem and Conrey's simple-zero density are the same
imported inputs as B3-64. Generic rank/minor criteria for infinite matrices
are elementary linear algebra. Targeted searches for an operator-valued
Cartwright theorem found no source needed beyond these scalar facts. No
novelty or priority claim is made.

## Falsification attempts and limits

- A nonzero minor cannot vanish on the simple-zero set while remaining in
  the Cartwright class, so adding countably many channels with fixed
  coordinatewise Cartwright entries does not help.
- The result does not cover operator-valued symbols whose entries are not
  Cartwright, a channel family depending nonuniformly on the window, or
  residues not represented by ranks of these coordinate compressions.
- The countermodel above shows the growth hypothesis cannot simply be
  omitted; it is circular because its entries are defined from zeta zeros.
- This is not a Hilbert–Pólya construction, an RH proof, or evidence about
  whether multiple zeta zeros exist.

## Next direction

Any infinite-channel arithmetic lift must identify which condition it
escapes: coordinatewise Cartwright growth, fixed/window-independent channel
data, or matrix-residue rank as the notion of multiplicity. The next useful
step is to derive the actual growth class of a prime-power convolution
channel kernel and test it against this theorem before constructing an
operator. Do not count channel cardinality alone as a multiplicity lift.
