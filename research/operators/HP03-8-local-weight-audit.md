# HP-03.8 — Independent audit of the local-weight obstruction

Date: 2026-11-29. Status: independent analytic re-derivation of a scoped
negative result; no operator construction and no novelty claim.

## Question

Does any strictly positive smooth local density `rho(x) dx` make Hedenmalm's
pair identity formally symmetric on the common core `C_c^infinity(R)`?
This independently checks Campaign XCV's HP-03.2 calculation and the theta
asymptotics used there.

## Operators and transformation

Let `D=-i d/dx`, `phi(x)=phi_00(e^x)`, and
`L=e^(-phi) D e^(phi)=D-i phi'`, as in Hedenmalm, arXiv:2606.17494v1,
§§3.2–3.3. For `rho>0` smooth, set `s=(1/2)log(rho)` and conjugate the
weighted space `L^2(rho dx)` to `L^2(dx)` by `U f=e^s f`. Direct
differentiation gives

    B = U L U^(-1) = D-iq,       q=phi'-s',
    A = U D U^(-1) = D+i s'.

Thus the source identity
`<L D f,L g>_rho = <L f,L D g>_rho` on compactly supported smooth
functions becomes

    <B A f,B g> = <B f,B A g>.

Writing `G=B*B`, formal integration by parts shows this is equivalent to
`A*G-GA=0`. Since `D*=D` on the compact-test formal domain and `q,s` are
real-valued,

    G = D^2 + q^2-q',
    A*G-GA = [D,G]-i(s'G+Gs')
            = -i[(q^2-q')' + s'G+Gs'].

The coefficient of `D^2` in the last differential expression is `-2i s'`.
If it vanishes on every compactly supported smooth test, its principal
coefficient vanishes pointwise, so `s'=0`; hence `rho` is constant. With
`s'=0`, the remaining condition is

    (phi'^2-phi'')' = 0.

This coefficient comparison is an identity of differential expressions on
the common core. It says nothing about domains that do not contain that core.

## Theta asymptotics and nonconstancy

Hedenmalm §1.2 gives the theta series for `Theta_00`; setting its argument to
`i t^2` yields

    Theta_00(i t^2)
      = t^(1/2) sum_(n in Z) (pi^2 t^4 n^4 - (3/2) pi t^2 n^2)
                           exp(-pi n^2 t^2).

The `n=+/-1` terms dominate. The remaining series and each of its fixed
derivatives are exponentially smaller, by termwise differentiation of the
normally convergent Gaussian series on `t>=t0>0`. Therefore

    Theta_00(i t^2)
      = 2 pi^2 t^(9/2) exp(-pi t^2)
          (1 - 3/(2 pi t^2) + O(exp(-3 pi t^2) poly(t))).

For `phi_00(t)=-log Theta_00(i t^2)` and `x=log t`, this gives the source's
stated leading asymptotic and, with differentiated remainders,

    phi'(x)  = 2 pi exp(2x) - 9/2 + O(exp(-2x)),
    phi''(x) = 4 pi exp(2x) + O(exp(-2x)).

In particular,

    phi'(x)^2-phi''(x) = 4 pi^2 exp(4x) + O(exp(2x)),

which is not constant. This contradicts the residual condition. Hence no
strictly positive smooth local density makes the pair formally symmetric on
`C_c^infinity(R)`.

## Falsification checks and scope

- If `phi` is constant, then `rho` constant makes `L=D`; the residual
  condition holds. This checks that the nonconstant theta asymptotic is
  essential to the conclusion.
- For a nonconstant quadratic toy `phi(x)=c x^2` with `c!=0`,
  `phi'^2-phi''=4c^2x^2-2c` is nonconstant, agreeing with the criterion.
- The proof rules out only smooth positive *local* densities when the full
  compact-test core is used. It does not rule out nonlocal metrics, a smaller
  zero-generated domain, or boundary restrictions that exclude this core.
- It does not prove density, closability, completeness, or spectral
  correspondence for `H_finite`, and it establishes no RH consequence by
  itself.

## Verification record

The operator conjugations, formal adjoint identity, principal coefficient,
and theta leading terms were independently recomputed in this note. The
theta source inspected was arXiv:2606.17494v1, §§1.2, 3.2–3.3 and 4.2,
including (1.2.2), the definition of `phi_00`, and the large-`t` asymptotic.
No numerical computation, Lean formalization, or independent external
operator-theory review was performed. The result is a scoped audit of the
existing HP-03.2 claim, not a new theorem claim.

## References

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1 (2026),
  <https://arxiv.org/abs/2606.17494>.
