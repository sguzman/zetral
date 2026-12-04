# HP-95.157 — Conditional quotient bound if `Q` contains the zeta divisor

Date: 2026-12-03. Status: conditional analytic consequence; its antecedent
is exactly the unresolved full zero-divisor condition from HP-95.151.

## Question and hypothesis

Let

    Q(s)=s(s-1)H_0(s),
    xi(s)=1/2 s(s-1) pi^(-s/2) Gamma(s/2) zeta(s).

Assume that every zero of the completed zeta function `xi`, with its full
multiplicity, is a zero of `Q`. Does the HP-95.156 polynomial-Hardy class
give an analytic constraint on `Q/xi`?

## Right-half-plane factorization

HP-95.156 gives, with `A=1/a`,

    Q(s)=G(s) A^s s^2(s+1) Psi_Q(s),    Psi_Q in H2(C_+),

where `G(s)=pi^(-s/2)Gamma(s/2)` and `C_+={Re(s)>1/2}`. Burnol's proof of
Theorem 6.7 explicitly uses

    Psi_xi(s)=(s-1)zeta(s)/s^2 in H2(C_+).

Thus

    xi(s)=1/2 G(s) s^3 Psi_xi(s),

and, where initially defined,

    Theta(s)=Q(s)/xi(s)
            =2 A^s (s+1)/s * Psi_Q(s)/Psi_xi(s).             (1)

The assumed zero inclusion makes `Theta` entire; the denominator's zeros
inside the critical strip are all canceled with at least their full
multiplicities. The factor `(s+1)/s` has no pole in `Re(s)>1/2`.
The quotient of two `H2` functions is a meromorphic function of bounded
type; after cancellation, it is analytic and of bounded type on `C_+`.
For `A>=1`, `A^s` is also of bounded type there, with mean type `log A`
(its reciprocal is bounded). Thus (1) puts `Theta` in the Nevanlinna class
on the right half-plane. Since `Q` and `xi` are symmetric about `1/2`,
`Theta(1-s)=Theta(s)`, and reflection puts it in the same class on the
left half-plane. Krein's two-half-plane theorem then implies that the
entire function `Theta` has finite exponential type.

Moreover, `Psi_Q` has mean type at most zero and `Psi_xi` has mean type zero
because `(s-1)zeta(s)/s² ~ 1/s` on the positive real axis. Equation (1)
therefore bounds the right mean type of `Theta` by `log(A)=log(1/a)`; the
functional equation gives the same bound on the left. Krein's type formula
then gives exponential type at most `log(1/a)` for `0<a<1`.

## Falsification attempt and value

This does **not** contradict the divisor hypothesis. The allowed type bound
is positive for `a<1`. For example, a constant multiple of
`cosh(c(s-1/2))`, with `0<c<=log(1/a)`, is symmetric, nonconstant, and of
finite exponential type; its value at `1/2` can be normalized to any chosen
nonzero value. Multiplying `xi` by such a factor preserves every zero of
`xi` (and may add zeros). Thus the type and center-value constraints alone
do not force a contradiction. The local identity
`Q(1/2)=-||y_0||²/4` only fixes `Theta(1/2)` to a nonzero value; it does not
rule out such factors. No contradiction, divisor inclusion, or RH result is
obtained. In particular, this conditional conclusion cannot be treated as
evidence that its antecedent is true.

The result is a sharpened necessary consequence of the HP-95.151 divisor
condition: if the candidate operator-invariance condition holds, the
associated quotient has a small, explicit exponential-type bound. The next
falsification step is to combine that bound with a proved real-axis or
Paley-Wiener constraint from the explicit Fredholm formula for `H_0`; no
such constraint is currently known.

## Verification and scope

- HP-95.156 supplies the factorization for `Q`.
- Burnol 2004, proof of Theorem 6.7, p. 85, gives
  `(s-1)zeta(s)/s² in H²`; Proposition 7.9, pp. 91–92, uses the same
  complementary-half-plane Nevanlinna/Krein argument.
- The quotient's entireness is conditional on the full zero inclusion,
  including multiplicities. The `L2` hypotheses of Proposition 7.9 are not
  claimed; only the Hardy-factor and two-half-plane bounded-type argument is
  adapted. The type calculation uses the standard mean-type addition rule
  for products/quotients of bounded-type functions and the reflection
  symmetry.
- Manual derivation; no Lean proof, numerical evidence, independent human
  review, novelty claim, RH proof, or spectral correspondence.

Primary source: [Burnol, journal PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
