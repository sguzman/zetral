# B3-129 — Conditional stability bound for local spectral weights

Date: 2026-11-28. Status: abstract quantitative perturbation estimate for
Suzuki's local-to-global weight limit; source rates are still unavailable.

## Setting

Assume RH and use Suzuki's global Weil Hilbert space `H_W`. Let
`C=D^(-1)` be the compact self-adjoint global inverse with simple eigenvalue
`mu=1/gamma` at a fixed positive distinct zero ordinate `gamma`; write `P`
for its rank-one spectral projection and

    delta = dist(mu, sigma(C) \\ {mu}) > 0.

For each sufficiently large cutoff `a`, embed the local space isometrically
into `H_W`, and let `C_a=Pi_a C Pi_a` on `H_W`, extended by zero on the
orthogonal complement. Its simple local eigenvalue near `mu` is
`mu_a=1/gamma_a`, with rank-one projection `P_a`. Define the operator-norm
compression error

    epsilon_a = ||C_a-C||,
    epsilon_a < delta/4.

Take a compactly supported smooth test function `f` such that
`x=hat f(gamma) != 0`. For large `a`, it belongs to the local space, and
write `x_a=hat f(gamma_a)`. Set
`c=min(|x|,|x_a|)>0` and `M=max(|x|,|x_a|)`.

The source's projection identities are

    ||P_a f||^2 = |x_a|^2 / J_a(gamma_a,gamma_a),
    ||P f||^2   = m_gamma |x|^2.

## Projection and weight estimate

Use the circle of radius `delta/2` around `mu` in the Riesz projection
formula. The resolvent identity and
`dist(circle,sigma(C_a)) >= delta/2-epsilon_a` give

    ||P_a-P|| <= epsilon_a/(delta/2-epsilon_a)
               <= 4 epsilon_a/delta.

Consequently

    | ||P_a f||^2 - ||P f||^2 |
      <= 2 ||f||^2 ||P_a-P||
      <= 8 ||f||^2 epsilon_a/delta.

Combining this with the two projection identities yields the explicit
weight estimate

    |J_a(gamma_a,gamma_a)^(-1) - m_gamma|
      <= 8 ||f||^2 epsilon_a/(delta c^2)
         + 2 m_gamma M^3 |x_a-x|/c^4.

For real `gamma_a,gamma`, the Fourier transform difference satisfies

    |x_a-x| <= |gamma_a-gamma| ||t f(t)||_1.

The proof of Suzuki's Theorem 1.1 supplies the reciprocal-eigenvalue bound
`|1/gamma_a-1/gamma|<=epsilon_a`. Once
`epsilon_a<1/(2 gamma)`, it implies
`|gamma_a-gamma|<=2 gamma^2 epsilon_a`. Therefore the preceding weight
estimate becomes

    |J_a(gamma_a,gamma_a)^(-1) - m_gamma|
      <= epsilon_a [ 8 ||f||^2/(delta c^2)
         + 4 m_gamma gamma^2 M^3 ||t f||_1/c^4 ].

Here `c=min(|hat f(gamma)|,|hat f(gamma_a)|)>0` and
`M=max(|hat f(gamma)|,|hat f(gamma_a)|)`. For all sufficiently large `a`,
Fourier continuity permits fixed bounds `c>=|hat f(gamma)|/2` and
`M<=3|hat f(gamma)|/2`, so the bracket can be replaced by an `a`-independent
constant depending on this zero, its global inverse spectral gap, and the
chosen test function. The source's Hilbert–Schmidt convergence proves
`epsilon_a -> 0` but supplies no explicit rate in `a`; this is a stability
inequality in terms of the source error, not an effective cutoff rate.

The dependence on the spectral gap cannot be made uniform in general. For
`C_delta=diag(1,1+delta)` and
`C_(delta,e)=C_delta+[[0,e],[e,0]]`, choose `e=delta/8`. Then the operator
perturbation tends to zero with `delta`, remains below one quarter of the
gap, but the eigenvector rotation angle satisfies
`tan(2 theta)=1/4`, independent of `delta`. Thus the rank-one projection
difference does not tend to zero uniformly as the gap closes.

## Scope

This estimate quantifies how known operator/projection convergence controls
the local spectral mass approaching `m_gamma`. It does not convert that
mass into geometric eigenspace dimension: `P` remains rank one. A usable
cutoff rate requires an explicit bound for `epsilon_a` in terms of `a`; a
uniform-in-zero rate additionally requires lower bounds for the spectral
gap and controlled test-function conditioning. It does not construct a
multiplicity-sensitive operator or prove RH.

Source inputs: Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
Proposition 2.3, and Suzuki, [arXiv:2610.32704v1](https://arxiv.org/abs/2610.32704),
Theorems 1.1 and 3.3 for the reciprocal-eigenvalue estimate, compression,
and Hilbert–Schmidt convergence. The Riesz-projection estimate and weight
inequality are derived here. No numerical, Lean, or external human
verification; no novelty claim.
