# HP-95.219 — The paired baseline target lies in the range closure

Date: 2026-12-05. Status: exact approximate-solvability theorem for the
HP-95.217 paired map; exact range membership and the remaining Green-trace
conditions stay open.

## Claim

Fix `L>0` and the HP-95.213 baseline `G0` with inverse Fourier transform
`v0`. Let

    A_L u = (1_(0,2L) Fourier^(-1)[conjugate(Z) Fourier(u)],
             Pi_+ J_L Fourier(u))

on `H0^1(0,infinity)`, and let

    y_L = (-1_(0,2L) Fourier^(-1)[conjugate(Z)G0],
           -Pi_+ J_L G0).

Then `y_L` belongs to the norm closure of `Ran(A_L)` in
`L2(0,2L) direct-sum H2_+`.

## Proof by support-preserving graph approximation

HP-95.213 gives `G0 in H2(C_-)`, so the half-line Paley–Wiener theorem gives
`v0 in L2(R)` supported in `[0,infinity)` and `Fourier(v0)=G0`. HP-95.215
gives `conjugate(Z)G0 in L2(R)`, hence also `ZG0 in L2(R)`. Thus `v0` lies
in the graph domain of the Fourier multiplier `Z` on `L2`.

Choose a nonnegative `rho in C_c^infinity(-1,1)` with integral one. For
`epsilon_n=1/n`, `delta_n=1/n^2` and `n>=2`, set

    w_n = rho_(delta_n) * (v0(.-epsilon_n)),
    rho_delta(x)=delta^(-1)rho(x/delta).

The translated function is supported in `[epsilon_n,infinity)`, and the
convolution kernel is supported in `[-delta_n,delta_n]`; therefore `w_n`
vanishes on `(-infinity,epsilon_n-delta_n)`. Convolution with a smooth
compactly supported kernel makes an `L2` function an `H1(R)` function, so
the restriction of `w_n` belongs to `H0^1(0,infinity)`.

With the repository convention `Fourier(f)(tau)=integral f(x)e^(-i tau x)dx`,

    Fourier(w_n)(tau)
      = exp(-i tau epsilon_n) Fourier(rho)(delta_n tau) G0(tau).

Both scalar factors have modulus at most one and converge pointwise to one.
Dominated convergence, first with `|G0|^2` and then with `|Z G0|^2`, gives

    ||Fourier(w_n)-G0||_2 -> 0,
    ||Z(Fourier(w_n)-G0)||_2 -> 0.                         (1)

The first component of `A_L` is bounded by the global multiplier error in
(1), since inverse Fourier transform is unitary up to the fixed `2 pi`
normalization and restriction to `(0,2L)` is contractive. The second is
bounded by the first norm in (1), because `J_L` is unitary and `Pi_+` is an
orthogonal projection. Consequently `A_L(-w_n) -> y_L`, proving the claim.

This proof does not use the adjoint characterization in HP-95.218 and does
not assume the distributional adjoint combination is an `L2` Hardy function.
It is an independent direct range-closure argument.

## Limits and next question

The sequence only proves approximate solvability. It gives no convergence
in `H0^1` norm and no exact `u` with `A_Lu=y_L`; the boundary layer near zero
is precisely why graph-norm density is weaker than domain-norm density.
The actual Sonine/annihilator conditions may therefore remain unsolved by
this result. The source moment, parity, separate operator-domain, and full
generator-domain conditions from HP-95.174 are not addressed. No operator,
spectral correspondence, or RH implication follows. The proof is analytic
and manually checked against HP-95.213–.217; it is not Lean-checked or
independently human-reviewed, and no novelty claim is made.

**Next:** decide whether the specific target is in `Ran(A_L)`, or show a
quantitative obstruction to exact range membership despite closure
membership; then retain every HP-95.174 gate.
