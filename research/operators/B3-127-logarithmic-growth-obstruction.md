# B3-127 — Logarithmic eigenvalue growth excludes direct zero matching

Date: 2026-11-28. Status: rigorous fixed-window obstruction for the
associated form-sum operator `C_p`; it does not rule out a different global
limit, a transformed spectrum, or another Hilbert–Pólya operator.

## Form-domain estimate

Fix `a>0` with `Q_W^a>0`, and fix a prime `p`. Suzuki's local form has domain
`H^log(-a,a)` and, after adding the `L2` norm, its closed-form norm is
equivalent to the logarithmic Fourier norm

    ||f||_(log)^2 = integral_R log(2+|t|) |hat f(t)|^2 dt.

Since `Q_W^a(f)>=lambda_a ||f||_2^2` with `lambda_a>0`, the form norm alone
is equivalent to `||f||_(log)`. In particular, for a constant `C_a`,

    Q_W^a(f) <= C_a ||f||_(log)^2.

For `f` in the Dirichlet sine space
`E_n=span{sin(k pi(x+a)/(2a)): 1<=k<=n}`, extended by zero outside
`(-a,a)`, one has `f in H_0^1(-a,a)` and

    ||f'||_2 / ||f||_2 <= n pi/(2a).

With Fourier convention `hat f(t)=integral f(x) exp(i t x) dx`, Plancherel
and Jensen's inequality for the concave logarithm give

    ||f||_(log)^2
      <= 2 pi ||f||_2^2 log(2 + ||f'||_2/||f||_2)
      <= C_a ||f||_2^2 log(n+2).

The same bound applies to `U_p f=exp(i x^2 log p)f`. Indeed, `U_p` is
unimodular and

    ||(U_p f)'||_2 <= ||f'||_2 + 2a log(p) ||f||_2.

Therefore on this same `n`-dimensional trial space,

    q_p(f)=Q_W^a(f)+Q_W^a(U_p f)
           <= C_(a,p) log(n+2) ||f||_2^2.

The min-max principle yields the fixed-window upper bound

    lambda_n(C_p) <= C_(a,p) log(n+2).

The constant may depend on `a` and `p`; no uniformity as `a` grows is
claimed.

## Comparison with zero ordinates

The Riemann–von Mangoldt formula gives, for the positive zeta ordinates
counted with multiplicity,

    N(T) = (T/(2 pi)) log(T/(2 pi e)) + O(log T),
    gamma_n ~ 2 pi n/log n.

Thus `lambda_n(C_p)` cannot equal the ordered positive zeta ordinates
`gamma_n` for all `n`: their growth would respectively be `O(log n)` and
`~2 pi n/log n`. This rules out the direct eigenvalue correspondence for
this fixed-window form-associated operator. It does not use RH for the
zero-counting asymptotic; the candidate's local positivity assumption is
separate and is conditional on RH for arbitrary `a` in Suzuki's source.

## Scope and disposition

This retires `C_p` as a fixed-window operator whose eigenvalues themselves
are the zeta ordinates. It does not rule out a transform of its spectrum,
an `a`-dependent renormalized/global limit, or other arithmetic operators.
The graph restriction was already excluded in B3-124; this growth argument
is an independent obstruction for the form-associated operator. No RH
proof, numerical computation, Lean proof, or novelty claim is made.

Sources: Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
§2.1 and Lemma 2.1 proof for the form domain and norm equivalence; and
Hasanalizade–Shen–Wong, [arXiv:2107.06506](https://arxiv.org/abs/2107.06506)
for a quantitative Riemann–von Mangoldt formula. The trial-space estimate
and spectral contradiction are derived here. No numerical or formal
verification was needed; no external human audit.
