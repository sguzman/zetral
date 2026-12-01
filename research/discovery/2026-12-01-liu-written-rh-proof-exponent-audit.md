# Liu's written RH proof: twist-selection exponent audit

Date checked: 2026-12-01. Status: one final counting step independently
checked; the analytic mean-square estimate and the full proof remain
unaudited by Zetral.

## Literature update

Baiying Liu's arXiv:2611.38136v1, submitted 2026-11-27, is a 603-page
written proof of RH following Luke Sernau's shorter arrangement of the
Alpöge construction. The abstract says the account relies on existing
mathematical literature and does not use the Lean formalization. Its
Theorem 1.1 is the RH statement; Sections 46–47 give a one-sided
prime-remainder criterion, a quadratic-twist selection result, and the
remainder bound. This supersedes the earlier status in which Rubinstein's
outline was the only human-readable source tracked here. The existence of a
long written account is not independent verification of its lemmas.

The Lean FRO and Mathlib Initiative's 2026-11-21 statement separately
reports formal verification of Alpöge's RH proof. Schiller's 2026-11-27
dependency audit reports a successful source build and standard axiom list,
but explicitly does not certify the proof or identify its mathematical
mechanism. These are attributed external reports, not Zetral reproductions.

## Precise audited claim

In Proposition 46.2, fix `1/2 < beta < 1` and `H0>0`. For each prime
`d` in the prescribed arithmetic progression, a zero in the fixed box for
a twist indexed by a character `xi mod q0` forces a lower bound on the
corresponding `J_(d,xi)`:

    J_(d,xi)(T) > T^kappa,
    kappa=(beta-1/2)/8,
    T=(q0 X)^(1/2),

provided `d<=X` and `T` is sufficiently large. The source then states, for
each character and hence after summing over the fixed finite character set,
the averaging estimate

    sum_(xi mod q0) sum_(d<=X, d in P) J_(d,xi)(T)
      <<_(q0,beta,H0) T^(2+eta)

and takes `eta=kappa/2`. The audit here is whether the resulting bad-prime
count and reciprocal-sum conclusion follow with those exponents.

## Independent exponent check

Let `B` be the fixed set of primes in `P` for which at least one prescribed
twist has a zero in the box. For each `d in B` with `d<=X`, choose one
witnessing character `xi_d`; the zero-forces-large-`J_(d,xi_d)` estimate
applies at the common cutoff `T=(q0X)^(1/2)`. Since all `J_(d,xi)>=0`,
summing over the finite character set and all primes gives

    # {d in B : d<=X}
      <= T^(-kappa) sum_(xi mod q0) sum_(d<=X,d in P) J_(d,xi)(T)
      << T^(2+eta-kappa)
      <<_(q0,beta,H0) X^(1+(eta-kappa)/2).

With `eta=kappa/2`, this is `O(X^(1-kappa/4))`. Partial summation then
shows `sum_(d in B) 1/d` converges, since

    integral_2^infinity O(t^(1-kappa/4)) t^(-2) dt < infinity.

The sum of reciprocals of all primes in the prescribed reduced class
diverges. Removing the finite-reciprocal-sum bad set therefore leaves at
least one prime in the class whose twists avoid the box. The exponent and
counting implication are consistent.

## Scope and remaining verification

- This checks only the threshold-counting and reciprocal-sum step in the
  conclusion of Proposition 46.2.
- It does not verify the zero-implies-large-theta-integral estimate, the
  mean-square bound for the theta sums, the Mellin criterion, or the
  automorphic estimates used for the prime-remainder bound.
- It does not reproduce the Lean build or proof checkers and is not a Zetral
  proof of RH.
- The local Weil operator literature remains logically separate. Suzuki's
  arXiv:2611.33001v1 constructs local self-adjoint differentiation
  extensions when the localized Weil form is strictly positive; its
  all-scale spectral recovery is stated under RH. This does not remove the
  need for a zero-independent global Hilbert--Pólya construction.

## Next bounded question

Independently derive or falsify the dyadic Pólya–Vinogradov mean-square
estimate in Section 46.2 that bounds
`sum_(h<=X)|Theta_b(h,y)|^2` uniformly over `1/T<=y<=1`. This is the
analytic input that makes the bad-prime count work. Trace the square and
nonsquare correlation cases, parity factors, dyadic summation, and endpoint
integrals. Do not treat the exponent check above as verification of that
estimate.

## Primary sources

- Baiying Liu, *On a complete written proof of the Riemann Hypothesis*,
  arXiv:2611.38136v1 (2026-11-27), abstract, Theorem 1.1, Sections 46–47.
- Lean FRO and Mathlib Initiative, *Lean verification of the Riemann
  Hypothesis* (2026-11-21).
- Eryk Schiller, *Does a Trivially True Predicate Invalidate a Kernel-Checked
  Proof?* arXiv:2611.37492 (2026-11-27).
