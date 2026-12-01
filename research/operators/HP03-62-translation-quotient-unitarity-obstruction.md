# HP-03.62.95 — The theta-translate quotient has Jordan chains at multiple zeros

Date: 2026-12-01. Status: exact conditional obstruction to a natural
zero-independent quotient Hilbert–Pólya route; not a construction or a
no-go for other spaces and operators.

## Proposed route

Let `T_theta` be the translation-stable LF test space from HP-03.62.34,
with theta kernel `w`. Define

    S = closure(span{ w(.-t) : t in R }) in T_theta,
    Q = T_theta/S.

This quotient and its translation action are specified without listing Xi
zeros. Use `tau_t phi(x)=phi(x+t)`; the generators `w(.-t)` are the orbit
`tau_{-t}w`, so their closed span is translation-invariant. The proposed
route is to find a faithful dense Hilbert realization
of `Q` on which translations act as a strongly continuous unitary group.
The question is what such a realization would force, before trying to
construct its inner product.

## Nonzero root-chain classes

Use the Fourier transform convention and root-chain functions from
HP-03.13 and HP-03.26. If `a` is a zero of `Xi` of multiplicity `m`, set

    u_(a,k) = (1/k!) (partial_alpha^k u_alpha)|_(alpha=a),  0<=k<m.

Every `u_(a,k)` belongs to `T_theta`: it is a finite parameter derivative
of a theta root function and its added polynomial factors are dominated by
the double-exponential tails. Its Fourier transform is

    F u_(a,k)(xi) = i Xi(xi) /
      (sqrt(2 pi) (xi-a)^(k+1)).

For every translate `w(.-t)`, its Fourier transform is a nonvanishing
exponential factor times `Xi(xi)`, hence has a zero of order at least `m`
at `a`. The jet functionals

    J_(a,j)(phi) = (d/dxi)^j F phi(a),   0<=j<m,

are continuous on `T_theta`, since its test functions have
double-exponential decay. Therefore they vanish on `S`. But the transform
of `u_(a,k)` has a zero of order exactly `m-k-1` at `a`. These distinct
orders show that the classes `[u_(a,0)],...,[u_(a,m-1)]` are linearly
independent and nonzero in `Q`.

## Induced translation generator

Translations preserve `S`, and differentiation preserves `S` by taking
limits of translation difference quotients. Thus on the natural smooth
domain in `Q`, the derivative `partial_Q[phi]=[phi']` is well-defined.
Differentiating the parameter-dependent root equation gives

    (partial + i a) u_(a,0) = w,
    (partial + i a) u_(a,k) = -i u_(a,k-1),  k>=1.

Since `[w]=0`, the operator `A_Q=i partial_Q` obeys

    A_Q [u_(a,0)] = a [u_(a,0)],
    (A_Q-a)[u_(a,k)] = [u_(a,k-1)],  k>=1.

So each zero of multiplicity `m` produces a nonzero eigenvector and a
Jordan chain of length `m` in this quotient representation.

## Hilbertization obstruction and RH criterion

Suppose there is a continuous injective map `J:Q -> H` with dense range
into a Hilbert space and a strongly continuous unitary group `U_t` on `H`
such that `J tau_t = U_t J` for every real `t`. Stone's theorem gives a
self-adjoint generator `A` with `U_t=exp(-itA)`. On root-chain classes,
intertwining the derivatives gives

    A J[u_(a,0)] = a J[u_(a,0)],
    (A-a)J[u_(a,k)] = J[u_(a,k-1)].

Because `J` is injective, the displayed vectors are nonzero. A self-adjoint
operator has only real eigenvalues, so every Xi zero parameter `a` must be
real. Since `Xi(a)=xi(1/2+i a)`, this implies RH. Moreover, a self-adjoint
operator has no nontrivial generalized eigenvectors: if `a` is real,
`(A-a)y=x` and `(A-a)x=0` with `x!=0` contradict symmetry. Thus the same
faithful unitary quotient model would force every Xi zero to be simple.

This is a sharp extra requirement on the *quotient route*: a multiple zero
would rule out its faithful unitarization, even if that zero were on the
critical line. It does not rule out Hilbert–Pólya models based on different
spaces, different embeddings, or eigenspaces that do not retain this
root-chain Jordan action.

## Falsification, limitations, and next gate

- The jet test is effective for every multiplicity: the last chain member
  `u_(a,m-1)` has nonzero value under the `(m-1)`st Fourier jet, while all
  translates have zero jets through order `m-1`.
- No assumption that Xi zeros are simple or lie on the real parameter axis
  is used to construct the quotient chains.
- The hard existence question is untouched: no positive Hilbert norm on
  `Q`, continuity of its embedding, unitarity of translations, or operator
  closure has been established. The locally convex quotient need not be
  normable.
- If a multiple zero exists, this exact unitary quotient candidate is
  impossible. That conditional does not assert that a multiple zero exists.
- This is an equivalent-criterion/obstruction result for one proposed
  zero-independent construction, not a novelty claim or an RH proof.
  The derivation is manual and needs independent operator review.

## Source trail

- HP-03.13 records the parameter-derivative root chains and multiplicities.
- HP-03.26 records the Fourier crosswalk
  `F u_alpha(xi)=i Xi(xi)/(sqrt(2 pi)(xi-alpha))`.
- HP-03.62.34/.57/.58 establish the theta test-space translations, root
  functions in the test space, and the flat-moment/translate-quotient
  framework.
- HP-03.41 gives a related Jordan obstruction for the fixed `H_comp`
  pullback metric; the present question instead concerns any faithful
  unitarization of the theta-translate quotient.
