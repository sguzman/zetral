# HP-95.184 — Explicit small-scale tail for the Sonine projection stage

Date: 2026-12-04. Status: the first stage of HP-95.183 has an explicit
whole-space error bound for `0<a<1/2`. This does not bound the remaining
projected-evaluator correction and is not an approximation to the full
deficiency vector by itself.

## Question

Can the compact Fredholm formula for `Pi_K phi_a` be truncated with an
explicit norm error when the logarithmic scale `a` is small?

## Explicit Fredholm expression

Use HP-95.183's `H_a=L2(0,a)`, cosine transform
`(Ff)(t)=2 integral_0^infinity cos(2 pi t u)f(u)du`, and compression
`B_a=P_(H_a)F|_(H_a)`. For

    phi_a(t)=1_(a,infinity)(t)t^(-3/2),
    r_a=P_(H_a)F phi_a,
    R_a=(I-B_a^2)^(-1),

block inversion of `A_a*A_a=[[I,B_a],[B_a,I]]` gives

    Pi_K phi_a = phi_a + B_a R_a r_a - F R_a r_a.            (1)

The input function in the compressed interval is explicit:

    r_a(u)=2 integral_a^infinity t^(-3/2)cos(2 pi t u)dt,
            0<u<a.                                         (2)

It is an ordinary absolutely convergent integral, with continuous value
`r_a(0)=4/sqrt(a)`.

## Geometric truncation bound

The integral kernel of `B_a` on `(0,a)^2` is `2 cos(2 pi t u)`, so

    ||B_a|| <= ||B_a||_(HS) <= 2a.

For `0<a<1/2`, this gives the norm-convergent expansion

    R_a r_a = sum_(j=0)^infinity B_a^(2j) r_a.

Truncate after `N` terms, `R_(a,N)=sum_(j=0)^(N-1)B_a^(2j)`. Then

    ||(R_a-R_(a,N))r_a||
       <= (2a)^(2N)/(1-4a^2) ||r_a||.

Define

    s_(a,N)=phi_a+B_a R_(a,N)r_a-F R_(a,N)r_a.

Since `F` is unitary and `||r_a||<=||phi_a||=1/(sqrt(2)a)`,

    ||Pi_K phi_a-s_(a,N)||_(L2)
       <= (1+2a)(2a)^(2N)
             /((1-4a^2)sqrt(2)a).                            (3)

This is an exact tail bound for the Sonine projection, not a finite-section
residual estimate.

## Limits and falsification

- The factor `2a` comes from the Hilbert–Schmidt norm of the full-window
  compression; it is a valid bound only for `a<1/2` in the geometric tail
  formula. For larger scales, HP-95.183 still gives a convergent series
  from the qualitative fact `||B_a||<1`, but this note supplies no explicit
  contraction factor.
- Equations (1)–(3) approximate `Pi_K phi_a`. The full vector in HP-95.182
  is `Pi_K phi_a-Pi_(G_a)Pi_K phi_a`; no error bound for this second
  projection is obtained.
- No numerical calculation was run. The estimate is analytic and does not
  certify a Zetral Green trace or any RH statement.

## Backlog

- **Question:** can the evaluator projection in HP-95.183 be combined with
  this Sonine tail to yield a full error bound for `Pi0 phi_a`?
- **Information gain:** a full bound would provide a rigorous approximation
  to the deficiency vector; failure would quantify which evaluator-tail
  information is missing.
- **Design:** keep the error decomposition orthogonal:
  Sonine truncation error from (3), plus a separately certified distance
  from `Pi_K phi_a` to finite spans of `Pi_K Y_a`.
- **Acceptance:** a full `L2` remainder bound for `Pi0 phi_a`, including
  the infinite evaluator tail. The first-stage estimate alone is not
  sufficient.
