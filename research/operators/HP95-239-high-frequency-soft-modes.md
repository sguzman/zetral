# HP-95.239 — High-frequency weakly null soft modes of the full paired map

Date: 2026-12-05. Status: exact approximate-kernel sequence for `A_L`; it
does not decide closed range or the specific target's exact membership.

## Question

Do the HP-95.238 full-Hardy approximate eigenvectors survive the coupled
interval channel when measured in the actual `H0^1` correction norm?

## Modulated compactly supported inputs

Fix `L>0` and a nonzero `phi in C_c^infinity(0,infinity)`. Put

    N_T^2 = ||phi exp(iT x)||_2^2
           + ||(phi exp(iT x))'||_2^2,
    u_T(x)=phi(x)exp(iT x)/N_T.

Then `||u_T||_(H0^1)=1`, `N_T/T -> ||phi||_2`, and
`||u_T||_2=O_phi(T^(-1))`. For every `g in H0^1`, the derivative part of
`<u_T,g>_(H0^1)` has leading term

    (iT/N_T) integral exp(iT x) phi(x) conjugate(g'(x)) dx,

which tends to zero by the Riemann–Lebesgue lemma because
`phi conjugate(g')` is integrable. The remaining derivative term is
`O_phi,g(T^(-1))`, and the `L2` term is also `O_phi,g(T^(-1))`. Hence
`u_T` tends weakly to zero in `H0^1`.

## Output estimate

HP-95.216 makes the first component `T_L` compact, so
`||T_L u_T||_(L2(0,2L)) -> 0`. For the second component, unitarity of `J_L`
and contractivity of `Pi_+` give

    ||Pi_+ J_L Fourier(u_T)||_2
      <= ||Fourier(u_T)||_2
      = sqrt(2 pi)||u_T||_2 = O_phi(T^(-1)).

Therefore

    ||u_T||_(H0^1)=1,  u_T weakly->0,
    ||A_L u_T||_(L2(0,2L) direct-sum H2_+) -> 0.               (1)

This works for every fixed `L`; it uses no RH hypothesis or generic-scale
condition.

## What this does and does not imply

Equation (1) rules out any positive coercive lower bound for `A_L` on its
entire domain. If `ker(A_L)` is finite-dimensional, the weakly null sequence
has projections to the kernel tending to zero; a closed-range lower bound on
the orthogonal complement would contradict (1). Thus in that conditional
case `A_L` cannot have closed range. At the common generic scales of
HP-95.232, however, the kernel is already infinite-dimensional, so this
argument does not determine whether the range is closed. In general the
sequence could approach the homogeneous kernel in domain norm.

This does not decide whether the specific paired target is in `Ran(A_L)`.
It supplies no range obstruction for `y_L`, no affine-intersection result,
and no Hilbert–Pólya operator. The unbounded inverse-cost criterion in
HP-95.234 remains the relevant target-specific test.

## Verification

The proof uses the explicit modulation, Riemann–Lebesgue, HP-95.216's
compactness theorem, and the Hardy projection norm bound. The constants
follow from `N_T/T -> ||phi||_2` and Plancherel. Manual proof; no Lean or
independent human review. No novelty claim is made.

## Next question

Determine whether these soft modes remain a positive distance from
`ker(A_L)` after orthogonal projection, or instead converge in distance to
homogeneous solutions. The answer would distinguish a genuine closed-range
obstruction from harmless kernel concentration; it still must be connected
to `y_L` before affecting exact membership.
