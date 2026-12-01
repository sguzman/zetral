# HP-03.62.59 — Audit of full-strip holomorphy in the LF test space

Date: 2026-12-01. Status: estimate-level audit of the topology step used by
HP-03.62.58; the asserted local holomorphy is justified.

## Question

Does the complex theta translate `F(z)=w(.-z)` define a locally holomorphic
map into one fixed Frechet step near every point of
`S={z: |Im z|<pi/4}`, as required to compose it with every continuous
functional on `T_theta`?

## Uniform estimate on compact subsets

Let `K` be compact in `S`. Choose a bounded open neighborhood `U` with
`K subset U`, whose closure is compact in `S`. For `z=u+iv` in the closure,
the positive-tail theta series has leading decay coefficient

    c_+(z)=pi exp(-2u) cos(2v),

and theta inversion gives negative-tail coefficient

    c_-(z)=pi exp(2u) cos(2v).

Both are positive on the closure. Set
`c_U=min_(z in closure U) min(c_+(z),c_-(z))>0`. Differentiating the
positive theta series in `x` and `z` introduces polynomial factors in
`exp(|x|)` and the summation index. The Gaussian-in-index tail is uniformly
summable on `closure U`; inversion gives the same estimate on the negative
tail, with an additional factor at most exponential in `|x|`. Therefore,
for each `j,k` and each `b<c_U`, there is a constant `C_(U,j,k,b)` such
that

    sup_(z in closure U) |partial_z^j partial_x^k w(x-z)|
       <= C_(U,j,k,b) exp(-b exp(2|x|))

for all real `x`. The polynomial/exponential prefactors are absorbed by
choosing `b` strictly below `c_U`.

Choose a stage coefficient `a_n<b`. The estimate bounds every `T_(a_n)`
seminorm of `F(z)` and each of its pointwise complex derivatives uniformly
on `closure U`. The same estimate on a slightly larger neighborhood and
the pointwise mean-value formula show continuity in every Frechet
seminorm. Cauchy's integral formula then holds in the complete Frechet
space `T_(a_n)` (equivalently, its Riemann sums converge in all seminorms),
so `F:U -> T_(a_n)` is holomorphic. Since every point of `S` admits such
`U` and `a_n`, `F:S -> T_theta` is locally holomorphic in the LF topology.

## Consequence and scope

For any continuous linear map `T:T_theta -> H`, composition `T o F` is
holomorphic throughout the connected strip. This supplies the analytic
input used in HP-03.62.58. It only upgrades flat moments to annihilation of
all real theta translates. It does not identify the annihilator with
Xi-zero modes, establish the predual closure criterion, or construct an
operator.

This audit unpacks the series/inversion estimate in HP-03.62.34, not a Lean
proof or independent human review. The strict inequalities
`a_n<b<c_U` are essential; no single stage is claimed to control the entire
unbounded strip.
