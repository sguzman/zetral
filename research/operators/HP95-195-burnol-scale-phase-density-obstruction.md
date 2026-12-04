# HP-95.195 — Scale drift rules out fixed subunit Burnol extensions as zeta spectra

Date: 2026-12-04. Status: analytic obstruction for the fixed-scale Burnol
Sonine de Branges family with `0<a<1`; no RH assumption.

## Question

Can a self-adjoint extension of the canonical multiplication operator in
Burnol's Sonine de Branges space `B(E_a)` have spectrum equal to the set of
Riemann zeta zero ordinates when the Sonine scale `a` is fixed below one?

## Phase asymptotic from Burnol's structure function

Burnol's Theorem 8 gives, for `Re(w)>0`,

    E_a(w)=pi^(-w/2) Gamma(w/2) [a^(1/2-w)
      +(sqrt(a)/2) integral_a^infinity
          (psi_+^a(t)-psi_-^a(t)) t^(-w) dt].                 (1)

The integral is absolutely convergent on `Re(w)=1/2`. Set the ordinary
de Branges coordinate `z` by `w=1/2-iz`, and let

    F_a(z)=E_a(1/2-iz).

On the real axis, the bracket in (1) is

    a^(iz) + R_a(z),
    R_a(z)=(sqrt(a)/2) integral_a^infinity
       (psi_+^a(t)-psi_-^a(t)) t^(-1/2+iz) dt.

After `u=log(t)`, absolute convergence says the integrand defining `R_a`
is in `L1(du)`. The Riemann–Lebesgue lemma therefore gives `R_a(x)->0` as
`x->+infinity`. Since `|a^(ix)|=1`, the bracket equals
`a^(ix)(1+o(1))`; its continuous argument is `x log(a)+o(1)` up to an
additive constant.

Write

    theta(x)=Im log Gamma(1/4+ix/2) - (x/2)log(pi),

the usual Riemann–Siegel phase. Stirling's formula and (1) then give the
continuous de Branges phase of `F_a` as

    phi_a(x) = theta(x) - x log(a) + o(1).                    (2)

Changing the constant phase of `F_a` changes only the `O(1)` origin of
this phase, not the linear drift. The `o(1)` term follows from the actual
L1 integral, not a finite computation.

## Spectral-counting consequence

For a de Branges structure function, the canonical self-adjoint extension
spectra are the real phase level sets `phi_a(x)=alpha+n*pi`; their points
are simple and their counting function is `phi_a(T)/pi+O(1)`. Therefore
every such fixed-scale phase spectrum has

    N_a(T) = theta(T)/pi - (log(a)/pi) T + o(T).              (3)

The Riemann–von Mangoldt formula is

    N_zeta(T) = theta(T)/pi + O(log(T)),

where `N_zeta` counts nontrivial zeta zeros with multiplicity. For
`0<a<1`, the additional term `(-log(a)/pi)T` in (3) is positive and
dominates the error. Hence `N_a(T)>N_zeta(T)` for all sufficiently large
`T`. The number of distinct zeta ordinates is at most `N_zeta(T)`, so no
fixed-scale canonical de Branges extension of `B(E_a)` in this range can
have spectrum equal to the set of zeta zero ordinates.

This is an unconditional counting obstruction for this specific operator
family. It does not rule out the endpoint `a=1`, a scale varying with the
spectral cutoff, a different de Branges space, or Suzuki's RH-conditional
Weil-space operator. At `a=1` the linear drift vanishes, but matching the
count is only necessary and proves no spectral correspondence.

## Independent checks and prior art

- Burnol's 2002 Theorem 8 supplies (1), absolute convergence, and the
  de Branges property. The parameter is the same cosine-transform scale
  used in HP-95.24.
- Lagarias's de Branges exposition states that the extension spectra are
  phase level sets and that their counting is the phase variation divided
  by `pi`, up to a bounded endpoint term.
- The Riemann–von Mangoldt formula counts zeros with multiplicity; using
  that larger count makes the contradiction valid without assuming
  simplicity or RH.
- Burnol 2004, Theorem 7.7 and Remark 19, already establish agreement of
  the principal `T log T` zero-density order for related Sonine
  structure functions. Equation (2) extracts the next, linear-in-`T`
  scale term for the de Branges phase. No novelty claim is made; a broader
  prior-art search would be required before making one.
- No zeta ordinates, numerical data, Lean proof or RH assumption enter the
  derivation. This is a manual analytic argument and has not received an
  independent human proof review.

## Backlog record

- **Hypothesis tested:** the fixed `0<a<1` Burnol Sonine de Branges
  multiplication extensions can realize the zeta zero set.
- **Prerequisites:** HP-95.24/.193, Burnol Theorem 8, the de Branges phase
  spectrum theorem, and Riemann–von Mangoldt.
- **Information gain:** a full-spectrum candidate is eliminated across
  the current subunit scale range by a linear counting mismatch.
- **Design:** derive the boundary phase from the explicit structure
  function, use absolute convergence plus Riemann–Lebesgue, then compare
  spectral counts with the multiplicity-counted zeta count.
- **Acceptance:** prove the parameter-dependent phase drift with all
  coordinate signs checked and state precisely which candidate family is
  excluded.
- **Verification:** independently check the Mellin coordinate, phase
  orientation, extension counting theorem, and multiplicity comparison.

## Sources

- J.-F. Burnol, “Sur les espaces de Sonine associés par de Branges à la
  transformation de Fourier,” *C. R. Acad. Sci. Paris* 335 (2002),
  Theorem 8, <https://arxiv.org/abs/math/0208121>.
- J. C. Lagarias, “Hilbert Spaces of Entire Functions and Dirichlet
  L-Functions,” §2, especially the description of extension spectra and
  phase function, <https://websites.umich.edu/lagarias/doc/debranges-houches.pdf>.
- J.-F. Burnol, “Two complete and minimal systems associated with the
  zeros of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16
  (2004), Theorem 7.7 and Remark 19,
  <https://doi.org/10.5802/jtnb.434>.
- DLMF §25.10 and the classical Riemann–von Mangoldt formula,
  <https://dlmf.nist.gov/25.10>.
