# B3-118 — Audit of the global screw/Weyl identity

Date: 2026-11-28

Source: M. Suzuki, “Aspects of the screw function corresponding to the Riemann zeta-function,” arXiv:2206.03682v4, Theorems 1.1–1.2 and §2.1–2.2. The arXiv record dates v4 to 2023-05-30, while the HTML title block says “Version of August 24, 2026”; this metadata discrepancy is preserved rather than resolved here.

## Question

Do the stated prime-side transform, the sign convention for the Kreĭn–Langer correspondence, and its hypotheses yield the asserted equivalence between RH and `g=-Psi` being a global screw function?

## Audit

Write `s=1/2-iz` and `Q_xi(z)=i xi'(s)/xi(s)`. Suzuki Theorem 1.1(1) gives, for `Im z>1/2`,

`int_0^infty Psi(t)e^(izt) dt = -z^(-2) xi'(1/2-iz)/xi(1/2-iz)`.

Thus for `g=-Psi`,

`int_0^infty g(t)e^(izt) dt = z^(-2) xi'(1/2-iz)/xi(1/2-iz) = -i Q_xi(z)/z^2`,

which agrees with the paper's Kreĭn–Langer convention; the sign and factor of `i` are consistent.

The growth estimate `Psi(t) << exp(t/2-c sqrt(t))` gives absolute convergence of this transform for `Im z>1/2`. The explicit formula for `Psi` is zero-independent and `Psi(0)=0`, so `g(0)=0`. Under RH, Lagarias's cited criterion gives `Q_xi` in the Nevanlinna class. The high-energy condition is unconditional: at `z=iy`, `s=1/2+y`; the logarithmic derivative formula for xi, the absolutely convergent Dirichlet series for `zeta'/zeta` at real `s>1`, and Stirling's digamma asymptotic give `xi'/xi(1/2+y)=O(log y)`, hence `Q_xi(iy)/y -> 0`. The cited Kreĭn–Langer theorem therefore supplies a global screw function. Its transform agrees with that of `-Psi` on `Im z>1/2`, so uniqueness of the Laplace/Fourier transform identifies them.

Conversely, if `-Psi` is a global screw function, the cited Kreĭn–Langer correspondence supplies a Nevanlinna function with its transform on some upper half-plane. The transform identity identifies it there with `Q_xi`. Since `Q_xi` is meromorphic throughout `C+`, the identity theorem identifies the meromorphic functions on the connected upper half-plane; it consequently has no poles there and is Nevanlinna. Lagarias's criterion yields RH.

## Status and limits

This is an independent algebra/sign/domain audit of the displayed implication chain, not a proof of its imported theorems. Theorem 1.1's transform and growth estimate, Kreĭn–Langer's correspondence and transform uniqueness, and Lagarias's RH criterion remain source-level inputs. We found no sign, convergence, or continuation gap in Theorem 1.2. This verifies an existing RH-equivalent formulation; it is not a new operator construction, a proof of RH, or a novelty claim. Suzuki's later canonical-system correspondence still needs its own Hamiltonian recovery and spectral theorem audit.

## Literature

- Suzuki, arXiv:2206.03682v4, Theorem 1.1 (transform, zero sum, growth), Theorem 1.2 (equivalence), equations (1.2), (1.6)–(1.8), and §§2.1–2.2.
- J. C. Lagarias, “On a positivity property of the Riemann xi-function,” cited by Suzuki for `Q_xi` Nevanlinna iff RH.
- M. G. Kreĭn and H. Langer, *Über einige Fortsetzungsprobleme... I*, cited by Suzuki, Satz 5.9 / Proposition 5.1 for the screw-function correspondence.

## Verification record

Manual derivation recorded above; primary source checked online on 2026-11-28. No computation or Lean formalization was needed. No outside human review has been performed.
