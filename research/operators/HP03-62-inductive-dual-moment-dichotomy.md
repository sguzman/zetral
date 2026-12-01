# HP-03.62.58 — Root-moment dichotomy on the full theta-test LF dual

Date: 2026-12-01. Status: extends the fixed-step result to every continuous
Hilbert-valued functional on `T_theta`. The flat branch is global theta
convolution vanishing on the full strip, but does not yet imply Fourier
support on the Xi divisor for non-tempered functionals.

## Question

Does the root-moment obstruction persist for arbitrary continuous
Hilbert-valued functionals on the translation-invariant inductive-limit test
space `T_theta`, and what does the all-moments-zero branch imply there?

## Result

Let `T_theta=indlim T_(a_n)` be the locally convex inductive limit from
HP-03.62.34, with `a_n=pi/2^(n+2)`. Let `H` be a Hilbert space and let
`T:T_theta -> H` be continuous. Define

    M_k = <T^(k),w>,    v_alpha^(k)=<T^(k),u_alpha>,
    T^(k)(phi)=(-1)^k T(phi^(k)).

Along positive real Xi roots:

1. If `j` is the least index with `M_j != 0`, then
   `alpha^(j+1) v_alpha^(0) -> (-i)^(j+1) M_j` in `H`. Consequently the
   high-root images cannot be pairwise orthogonal.
2. If every `M_k=0`, then `||v_alpha^(0)||=O_N(alpha^(-N))` for each fixed
   `N`, and the holomorphic function
   `G(z)=<T,w(.-z)>` vanishes identically throughout `|Im z|<pi/4`.
   In particular, `T` annihilates every real translate `w(.-t)`.

This is a theorem for continuous functionals on the specified LF space. It
does not say that every non-tempered function is such a functional, and it
does not classify the flat branch by Xi-divisor-supported distributions.

## Proof

Choose any fixed `a` among the steps with `0<a<pi`. The canonical map
`i_a:T_a -> T_theta` is continuous by the definition of the locally convex
inductive limit. Thus `T o i_a` is a continuous Hilbert-valued functional
on `T_a`; the same holds for its distributional derivatives because
differentiation is continuous on each step and hence on the limit.

The weighted convergence lemma in HP-03.62.57 proves
`alpha*u_alpha -> -i*w` in `T_a`. Applying `T^(k) o i_a` yields
`alpha*v_alpha^(k) -> -i*M_k`. Pairing the exact root identity
`u_alpha' + i alpha u_alpha = w` against `T^(k)` gives

    i alpha v_alpha^(k) - v_alpha^(k+1) = M_k.

If `j` is the first nonzero moment, iteration of this recurrence gives
`v_alpha^(0)=(-i/alpha)^j v_alpha^(j)`, and the weighted limit at order `j`
gives conclusion 1. If all moments vanish, the same recurrence gives
`v_alpha^(0)=(-i/alpha)^N v_alpha^(N)`. The root functions are uniformly
bounded in the chosen `T_a` step by the envelope in HP-03.62.57; continuity
of `T^(N) o i_a` therefore bounds `v_alpha^(N)` uniformly, proving the
superalgebraic estimate.

For the convolution statement, HP-03.62.34 proves that
`z -> w(.-z)` is locally a holomorphic `T_theta`-valued map on the full
strip `|Im z|<pi/4`: each compact parameter neighborhood is controlled in
one sufficiently weak step. Composition with continuous `T` makes `G`
holomorphic on that connected strip. Differentiating at zero gives
`G^(k)(0)=M_k`. If all moments vanish, the identity theorem gives `G=0`
throughout the strip, including every real parameter. This is stronger than
the bounded real translate interval available to a fixed `T_a` functional.

## Scope and next obstruction

The result removes the distinction between local and global real theta
translate annihilation for continuous functionals on the translation-stable
LF dual. It does not bridge the remaining predual gap in HP-03.62.39: whether
vanishing of a test function's Laplace transform on the Xi divisor with
multiplicity forces membership in the `T_theta`-closure of translates.
Equivalently, it does not establish that all continuous functionals
annihilating those translates are generated, in the relevant strong dual
topology, by Xi-zero exponential monomials. That is precisely the possible
non-tempered flat branch still requiring classification.

No positive feature kernel, faithful root system, self-adjoint operator,
spectral correspondence, RH implication, Lean proof, independent human
review, or novelty claim is established.

## Verification notes

This is a manual functional-analytic deduction from HP-03.62.34 and .57.
The essential topological point is only continuity of each step inclusion
and holomorphic strip dependence already established in .34; no strict-LF
assumption is used. A separate audit should check whether the cited
holomorphic dependence estimate is uniform on each compact subset of the
open strip, as claimed there.
