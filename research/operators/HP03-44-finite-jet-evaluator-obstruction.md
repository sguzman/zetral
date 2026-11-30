# HP-03.44 — Every nonzero finite Mellin jet is unbounded in the image norm

Date: 2026-11-30. Status: manual theorem on `K_1`; all same-point finite
derivative-evaluator combinations fail the adjoint-range test.

## Statement

Fix `w in C` and coefficients `c_0,...,c_m`, not all zero. On the
cosine-Sonine space `K_1`, define

    Lambda(F)=sum_(k=0)^m c_k M F^(k)(w).

Then `Lambda` is unbounded in the HP-03.34 norm `N`. In particular every
derivative evaluator of every finite order at every complex point is
unbounded, and so is every nonzero finite linear combination of those jets
at one point.

## Proof

Fix `b>1` and choose `f in K_b` with `M f(w)!=0`. For
`x in I=(-log b,log b)`, the dilate `f_x=U_(exp x)f` lies in `K_1`, and

    M f_x(s)=exp((1/2-s)x) M f(s).

Let `K` be the largest index with `c_K!=0`. Differentiating at `w` gives

    Lambda(f_x)=exp((1/2-w)x) P_f(x),

where

    P_f(x)=sum_(k=0)^m c_k sum_(j=0)^k
                 binom(k,j)(-x)^(k-j) M f^(j)(w).

The polynomial `P_f` has degree exactly K: its leading coefficient is
`c_K(-1)^K M f(w)`, which is nonzero. Thus the orbit values are a nonzero
polynomial times an exponential.

Suppose `Lambda` were bounded by `C N` on `K_1`. For every finite
exponential polynomial `p(t)=sum_l a_l exp(-it x_l)`, with `x_l in I`, the
corresponding sum `g=sum_l a_l f_(x_l)` belongs to `K_1`. As in HP-03.40,
its norm is exactly `||p||_(L2(mu_f))`, where `mu_f` is the finite measure
there defined. The hypothetical bound would make the character functional

    exp(-itx) |-> exp((1/2-w)x) P_f(x)

bounded on this character span. Riesz representation gives `q in L2(mu_f)`
whose Fourier transform equals that function on `I`. The exponential moment
of `mu_f` makes the transform holomorphic in a strip around the real axis;
the identity theorem extends the equality to all real `x`. Since
`conjugate(q) d mu_f` has an L1 density, the Riemann-Lebesgue lemma forces
the Fourier transform to tend to zero at both infinities. A nonzero
polynomial times `exp((1/2-w)x)` cannot do so: if `Re(w)!=1/2` it grows in
one direction, and if `Re(w)=1/2` its modulus is the nonzero polynomial's
modulus, which is constant or grows. Contradiction.

## Consequences

- For every `w!=0,1`, every nonzero finite derivative-jet combination on
  `L_1` is outside `Ran(T*)`, because its restriction to `K_1` is already
  unbounded in `N`. The same holds for each compressed jet vector in
  `Ran((T|K_1)*)`.
- Burnol's dual vectors in a multiple-zero block are invertible triangular
  combinations of the jets at that zero. Every such dual combination is
  nonzero, so every corresponding member in the `T`-image quotient system
  is nonminimal. Thus the conclusion is memberwise, not merely “at least
  one per block.”
- At `w=0,1`, completed Mellin point evaluation on `L_1` is replaced by the
  residue functionals; their full-space unboundedness is established
  separately in HP-03.43.
- For `K_1`, all completed Mellin transforms are entire, so no exceptional
  point is needed for the theorem itself.

## Falsification and limits

The proof tests the exact admissible space using both reciprocal support
gaps. It does not use ambient-space bumps. The leading polynomial coefficient
prevents cancellation among lower jets, and the Fourier transform of an L1
density must vanish at both ends. The norm measure and its exponential
moments are exactly those proved in HP-03.40. Burnol's completed-Mellin
derivatives are continuous in the original Sonine norm; this result concerns
the weaker image norm.

Manual functional analysis only; no numerical calculation, Lean formalization,
human review, or novelty claim. This is a no-go for the compact gamma-image
norm and does not rule out a different Hilbert–Pólya construction.

## Sources

- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, arXiv:math/0203120v7, Proposition 2.2 and
  Theorem 3.3: https://arxiv.org/abs/math/0203120v7.
- Zetral HP-03.34, HP-03.40 and HP-03.43.
