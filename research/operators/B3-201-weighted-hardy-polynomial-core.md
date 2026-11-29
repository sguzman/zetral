# B3-201 — Polynomial core for the ambient Hardy weighted form

Date: 2026-11-29. Status: rigorous classical weighted-Hardy-space
corollary, applied to B3-198. No novelty claim. It reduces the ambient
weighted test class to analytic polynomials but does not show that ACG's
selected spaces approximate them in the form norm.

## Question

For a fixed nonzero `E in H^2(D)`, are analytic polynomials a form core for

    q_E(F) = integral_T |E*|^2 |F*|^2 dm,
    D(q_E) = { F in H^2 : E F in H^2 }?

This is the disk form corresponding, under the Hardy half-plane Cayley
unitary, to the fixed-index Mellin form in B3-198.

## Theorem and proof

Set `w=1+|E*|^2`. Since `E in H^2`, `w in L^1(T)` and
`log(w) in L^1(T)`. Let `D` be the outer function with boundary modulus
`|D*|^2=w`. Then `D in H^2`; because `w>=1`, the Poisson formula for the
outer function gives `|D(z)|>=1` in the disk, so `1/D in H^infinity`.

The graph norm of multiplication by `E` is exactly

    ||F||_q^2 = ||F||_(H^2)^2 + ||E F||_(H^2)^2
              = integral_T w |F*|^2 dm
              = ||D F||_(H^2)^2.

The domain is `D^(-1) H^2`. Indeed, if `F` is in the form domain, then
`D F` is in the Smirnov class and has an `L^2` boundary function, so the
Smirnov theorem gives `D F in H^2`. Conversely, if `F=D^(-1)G` with
`G in H^2`, then `F in H^2` since `1/D in H^infinity`; also
`E F=(E/D)G in H^2`, because `E/D in H^2` and its boundary modulus is at
most one, hence `E/D in H^infinity` by the Smirnov maximum principle.

The weighted polynomial approximation theorem identifies the closure of
analytic polynomials in `L^2(w dm)` with `D^(-1)H^2`. Therefore analytic
polynomials are dense in `D(q_E)` in the graph/form norm. This is also the
standard outer-cyclicity argument: multiplication by `D` sends the graph
norm isometrically onto `H^2`, and an outer function is cyclic for the
shift.

## Consequence for B3-198

B3-198 proves that the infimum of `q_E(F)` on unit Hardy vectors is zero.
The core theorem shows the same infimum is obtained over nonzero analytic
polynomials. To see this, approximate any normalized small-form vector in
the graph norm by a polynomial; both its Hardy norm and its `E`-weighted
norm then converge. Thus ambient Hardy collapse has finite algebraic
witnesses in the Taylor basis (after Cayley transport), even when `E` is
unbounded.

This is not an ACG finite-frame collapse result. Strong exhaustion of the
selected spaces in B3-200 only approximates these polynomials in ordinary
`H^2`; it does not approximate them in the `D(q_E)` graph norm. No actual
generator counterexample, least Gram eigenvalue, or `lambda`-rate follows.

## Literature and verification scope

Prior art checked: Rajesh Srivastava, [*Lecture Notes on Hardy Spaces*](https://www.iitg.ac.in/rksri/Advanced%20Hardy%20Spaces%20Notes.pdf),
MA650, IIT Guwahati, Jan--May 2022, Theorem 0.6.5 gives
`closure(P_+)^{L^2(w dm)}=D^(-1)H^2` when `log(w) in L^1`, for outer `D`
with `|D|^2=w`; Theorem 0.6.19 states the Smirnov boundary `L^2` criterion.
The direct domain identification above specializes those classical results
to `w=1+|E|^2`. No claim of novelty is made.

## Next target

Let `V_t` be ACG's selected finite space at scale `t`. First determine
whether `V_t` lies in `D(q_E)`; if so, the weighted-form transfer is
equivalent to asking whether `D V_t` approximates `D P` in `H^2` for every
analytic polynomial `P`. Since `D` may be unbounded, B3-200's strong
convergence of `V_t` in ordinary `H^2` does not imply this. A proof must
estimate `||E(v_t-P)||_2`, and a negative result must use actual ACG
generators.
