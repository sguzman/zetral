# HP-95.182 — The `+i` deficiency vector is a projected power function

Date: 2026-12-04. Status: on the generic set, the one-dimensional `+i`
deficiency space of `S0` is spanned by the ambient orthogonal projection
of `1_(a,infinity) t^(-3/2)` onto `K0`. This is an exact formula, though
the projection is not evaluated.

## Question

Can the source moment at `s=3/2` identify an explicit representative of
`ker(S0* - i)`, and can it simplify HP-95.180's trace coordinate?

## The Mellin functional on `K0`

Work at a generic scale covered by HP-95.104/.117. Define

    phi_a(t)=1_(a,infinity)(t) t^(-3/2) in H=L2((0,infinity),dt),
    ell(v)=integral_a^infinity v(t)t^(-3/2)dt,   v in K0.

The function `phi_a` belongs to `H`, since
`integral_a^infinity t^(-3)dt=1/(2a^2)`. Let `Pi0` be the orthogonal
projection in the full ambient space `H` onto the closed subspace `K0`,
and put

    q_a=Pi0 phi_a.                                           (1)

For `v in K0`, the Mellin functional is the Hilbert pairing
`ell(v)=<v,phi_a>=<v,q_a>`. Thus `q_a` is its Riesz representative.

## Deficiency equation

For `f in Dom(S0)=Dom(A0) intersect K0`, the logarithmic representative
`Wf(x)=exp(x/2)f(exp(x))` belongs to `H1(R)` and vanishes for
`x<log(a)`. Its continuous trace at `log(a)` is zero, and
`f(R)R^(-1/2)=Wf(log R)/R -> 0` as `R->infinity`. Integration by parts
therefore gives

    ell(A0 f)
      = -i integral_a^infinity
             (t f'(t)+f(t)/2)t^(-3/2)dt
      = -i ell(f).                                           (2)

Since `A0 f` also lies in `K0`, (1)–(2) imply

    <S0 f,q_a>=<f,i q_a>       for every f in Dom(S0).

The generic density of `Dom(S0)` in `K0` makes the adjoint well-defined,
and the displayed identity is precisely its defining bound. Hence

    q_a in Dom(S0*),       S0* q_a=i q_a.                   (3)

The vector is nonzero. Indeed, the three source functionals with kernels
`exp(-x)`, `exp(x/2)`, and `exp(-x/2)` are linearly independent on
`C_c^infinity(I)`. Therefore there is a smooth source with the two `K0`
moments zero but `Fh(-i) != 0`. Its co-Poisson image belongs to `K0`, and
HP-95.180 gives a nonzero value of `ell` there. Thus `q_a != 0`.

HP-95.117 proves `dim ker(S0*-i)=1`; consequently

    ker(S0*-i)=C q_a,       y_+=q_a/||q_a||                  (4)

is a valid unit deficiency vector.

## Trace coordinate and parity scope

For `k in D_E`, let `v=P0(A0+i)k in K0`. Using (4), HP-95.176 gives

    c_+(k)=<v,y_+>/(2i)
           = integral_a^infinity v(t)t^(-3/2)dt
                  /(2i ||q_a||).                            (5)

The constant is explicit up to the norm of the projection (1), and the
integral converges absolutely. For a vector of definite cosine parity,
the two deficiency coordinates are linked, so its Green class is nonzero
exactly when the integral in (5) is nonzero. For a vector with both parity
components, (5) tests only its `+` deficiency coordinate; a nonzero `-`
coordinate alone would be detected after applying cosine. Thus the
single-integral equivalence must be restricted to a parity-pure vector or
to the existence of some vector in the full domain.

## Verification and limits

- The eigenvalue sign in (3) follows from the linear-first convention:
  `-i< f,q_a >= <f,i q_a>`.
- The endpoint terms vanish using ambient graph regularity and the Sonine
  support gap, not a formal Mellin integration by parts on arbitrary
  `L2` vectors.
- Nonvanishing uses only linear independence of three exponentials and
  HP-95.180's exact Mellin identity; no zeta-zero input is used.
- Formula (1) does not evaluate `Pi0 phi_a`. In particular it gives no
  value of `||q_a||` and no nonzero trace witness in `D_E`.
- This is a manual functional-analytic derivation; no Lean proof, numerical
  projection, independent human review, quotient symmetry conclusion,
  Hilbert–Pólya correspondence, or RH result is claimed.

## Backlog

- **Question:** can the projection `Pi0 phi_a` or its norm be computed from
  Zetral's Sonine/Fredholm representation, and can the Mellin functional
  (5) be evaluated on `P0(A0+i)D_E`?
- **Information gain:** an effective projection formula gives a concrete
  deficiency vector; a nonzero value in (5) settles the full Green-trace
  branch by HP-95.181.
- **Design:** express the ambient projection onto `K0=K_a intersect P_a`
  through the existing Sonine projection plus the two residue corrections.
  Keep the projector's domain and parameter dependence explicit.
- **Acceptance:** a rigorous formula or bound for `Pi0 phi_a`, or an
  actual domain vector with nonzero trace integral. Finite projections
  alone are not sufficient.
