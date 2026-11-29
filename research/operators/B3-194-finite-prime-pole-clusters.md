# B3-194 — Finite-prime pole clustering and divided-difference bounds

Date: 2026-11-29. Status: exact locally finite clustering and a uniform
operator-norm bound for each grouped cluster; summation over all clusters
remains open.

## Question

Can the cancellation in B3-193 be organized consistently for any fixed
finite set of local primes, so that no individual scalar pole residue is
mistaken for the norm of its contribution to the semilocal Hankel block?

## Pole-cluster partition

Let `S_f` contain `m` distinct primes and let each pole lattice be

    L_p = { 2 pi n/log(p) : n in Z, n != 0 },
    ell_p = 2 pi/log(p),    ell_min = min_(p in S_f) ell_p.

Choose `0 < eps < ell_min/(2m)`. Form a graph on the union of the real
frequency lattices, joining two points of different prime labels when their
distance is `< eps`. Every connected component contains at most one point
from each prime lattice, hence has size at most `m`: a shortest path between
two points of the same label would contain a repeated label within at most
`m` edges, giving distance `< m eps < ell_min`, contrary to the lattice
spacing. Thus the components form a partition into singletons and finite
clusters of at most `m` poles. Distinct component points are separated by at
least `eps`, and the diameter of each component is at most `(m-1)eps`. Their
closed interval hulls are also separated by at least `eps`: overlapping
hulls would place a pole of one component inside the other hull, within
`eps/2` of a pole in that hull. It cannot have the same prime label because
same-label spacing is at least `ell_min > 2m eps`, so it would make a graph
edge. Once hulls are disjoint, a gap below `eps` between hulls would likewise
give a cross-prime graph edge between their endpoint poles.

For any component, consecutive points in its ordered list are less than
`eps` apart. Otherwise no graph edge can cross the gap, contradicting
connectedness. Every point inside its hull is therefore within `eps/2` of
a component point. An omitted-prime pole inside the hull would be within
`eps/2` of a component point and hence would join it. An omitted-prime pole
outside the hull but within `eps` of it would be within `eps` of an endpoint
and also join it. Thus omitted-prime poles have distance at least `eps`
from the hull. Other poles of a prime represented in the cluster are at
distance at least `ell_min - (m-1)eps > ell_min/2` from its hull. On a
neighborhood of fixed width smaller than `min(eps,ell_min/2)`, the omitted
factors and the regular parts of represented factors consequently have
uniformly bounded derivatives of each fixed order, with constants depending
only on `S_f` and `eps`. This uses periodicity of each local factor in the
imaginary direction and the explicit simple-pole subtraction.

## Exact residue grouping

For a cluster `C`, let `I_C subset S_f` be its prime labels and write the
frequency of prime `p in I_C` as `t_p`, with pole `z_p=i t_p` and residue
`a_p=(1-1/p)/log(p)`. At `z_p` the full symbol
`rho_infinity product_(q in S_f) rho_q` has residue

    R_p = a_p rho_infinity(z_p) product_(q != p) rho_q(z_p).

Write `rho_q(z)=a_q/(z-z_q)+h_q(z)` for `q in I_C` and expand the product.
For each nonempty subset `J subset I_C`, define

    F_(C,J)(z) = rho_infinity(z)
                 product_(q notin I_C) rho_q(z)
                 product_(q in I_C minus J) h_q(z).

Then the sum of the Cauchy rank-one pole atoms over the cluster is exactly

    K_C = sum_(nonempty J subset I_C) (product_(q in J) a_q)
          * [ G_(C,J) ; z_q, q in J ],

where `G_(C,J)(z)=F_(C,J)(z) A(-iz)`, `A(t)` is the normalized
Cayley rank-one atom from B3-193, and `[G; z_q, q in J]` is the usual
operator-valued divided difference at the distinct nodes `z_q=i t_q`.
For `|J|=1` this is simply the single pole contribution.

The formula follows because the term indexed by `J` in the residue at `z_p`
has denominator `product_(q in J minus {p})(z_p-z_q)`; summing over `p in J`
is exactly the divided difference. It extends the two-pole identity of
B3-193 to clusters of any size at most `m`. This is an exact regrouping of
the finitely many rank-one atoms in one cluster; it asserts no convergence
or equality for the sum over infinitely many clusters.

## Cluster norm bound

For `r=|J|-1`, the Banach-valued Hermite--Genocchi formula bounds the divided
difference by

    ||[G_(C,J); z_q]|| <= C_r sup_(z in hull(C)) ||d^r G_(C,J)/dz^r||.

The local regular parts and non-cluster factors have uniformly bounded
derivatives on these hulls. The archimedean gamma ratio satisfies
`|rho_infinity(iT)|=O(T^(-1/2))` and
`|d^r rho_infinity(iT)/dT^r|=O_r(T^(-1/2)log^r(T))` for each fixed `r`;
this follows by differentiating its gamma quotient and using the standard
vertical-line digamma/polygamma asymptotics. The normalized Cayley atom
`A(t)` has bounded derivatives of every fixed order because
`|x'(t)|=1-|x(t)|^2` for `x(t)=(2it+1)/(2it-3)`.

Consequently, uniformly for clusters at height `T_C>=2`,

    ||K_C|| <= C_(S_f,eps) T_C^(-1/2) log^(m-1)(T_C).

In particular, individual residues within a cluster can grow at
near-resonances, yet their grouped operator contribution remains small by
divided-difference cancellation.

## Scope and what this does not prove

Only nonzero finite-prime pole lattices are treated here. The common
multiple pole at `z=0` and the nonzero archimedean poles of
`rho_infinity` belong to separate terms of the source residue expansion and
are not estimated by this cluster argument.

The cluster partition and the bound on each `K_C` do not prove convergence
of `sum_C K_C` in operator norm or any Schatten class. The available
per-cluster upper bounds are not summable over the `O(T)` clusters up to
height `T`, and distinct cluster atoms are not orthogonal. The
remaining task is to show that the families of divided-difference kernel
atoms have a suitable Bessel/synthesis bound, or otherwise control the
cross-cluster interactions. No aggregate singular-value asymptotic is
inferred by this note alone. B3-195 proves `S_q` convergence of the grouped
series for q>2, and B3-196 identifies it with the prime-pole contribution
to the full finite-product Hankel block. The endpoint remains open.

## Verification and literature

The pole lattices and local residues are from the definitions of `rho_p`.
Connes--Consani, [arXiv:2008.10974v1](https://arxiv.org/abs/2008.10974),
Theorem 4.15(ii), gives the one-prime rank-one pole contribution; §4.3,
especially the paragraph preceding Lemma 4.17, explicitly identifies near
coincidences of distinct prime poles as a difficulty for finite products and
handles them by factoring `rho_infinity` into quasi-inner gamma factors.
The finite-cluster partition, residue regrouping and divided-difference
estimate here are derived directly from the finite local-factor product.
This is a local estimate and is not claimed to improve the global
`1/(2m)`-order result in Connes--Consani Theorem 4.19. No numerical evidence
or novelty claim is used.

**Follow-up:** B3-195/196 complete the synthesis and contour-identification
questions; see `research/operators/B3-195-cluster-schatten-synthesis.md` and
`research/operators/B3-196-contour-identification.md`.
