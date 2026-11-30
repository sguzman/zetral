# HP-03.22 — Norm-resolvent convergence at a finite positivity boundary

Date: 2026-11-30. Status: conditional analytic theorem deduced from
Suzuki's scaled form decomposition and compact embedding. It upgrades the
ground-state compactness in HP-03.21 to convergence of the full isolated
endpoint nullspace. It does not establish RH or identify that nullspace with
zeta zeros.

## Question and assumptions

Let `a_* in (0,infinity)` be a first boundary of positivity for the local
Weil forms: `lambda_a>0` for `a<a_*` close to `a_*`, and
`lambda_{a_*}=0`. After scaling `(-a,a)` to `(-1,1)`, do the associated
self-adjoint operators converge in norm resolvent as `a -> a_*`?

Use Suzuki's decomposition from arXiv:2606.09096v4, §4.2:

    q_a = q_0 + b_a,
    q_0(w) = overline{L}(w) - (2A+1)||w||_2^2,

where `L` is the fixed logarithmic form (4.4), and `b_a` consists of the
scalar `-log(a)||w||_2^2`, finitely many prime-translation terms in (4.5),
and an integral form with kernel `a r''(a(x-y))`. Work on a fixed compact
neighborhood of the positive finite number `a_*`.

## Perturbation facts

The terms `b_a` are represented by bounded self-adjoint operators `B_a` on
`L^2(-1,1)`, uniformly bounded for `a` in that neighborhood. Indeed, only
finitely many primes satisfy `n<=e^(2a)` there; each truncated translation
has norm at most one, and the continuous integral kernel defines a bounded
operator. The formula is symmetric after pairing the two opposite shifts.

For fixed `f in L^2(-1,1)`, `B_a f` depends continuously on `a` in `L^2`.
Extend `f` by zero to the line. Translation is strongly continuous in its
shift parameter. At a prime cutoff `a=(log n)/2`, the shift length
`h=(log n)/a` tends to `2`, the full interval length. The translated overlap
operator tends strongly to zero: its input is restricted to a boundary strip
whose measure tends to zero. Thus the newly entering prime term is strongly
continuous at the cutoff even though its operator norm need not tend to zero.
The scalar term is continuous, and the integral-kernel term is norm
continuous by uniform continuity of `r''` on compact sets. Consequently
`B_a -> B_{a_*}` strongly, with locally uniform operator bounds. This is
strong-operator continuity, not norm continuity.

Since each `b_a` is bounded on `L^2`, the closed forms `q_a` share the common
domain `D(q_0)`: their form norms are locally equivalent after one uniform
lower shift. The compact embedding `D(q_0) -> L^2(-1,1)` is the
`H^log -> L^2` compactness used by Suzuki in §4.1.

## Mosco convergence

For any sequence `a_j -> a_*`, the forms `q_{a_j}` Mosco-converge to
`q_{a_*}`.

For the recovery condition, if `u in D(q_0)`, take `u_j=u`. Strong operator
convergence gives `<B_{a_j}u,u> -> <B_{a_*}u,u>`, while `q_0(u)` is fixed.
For `u` outside the form domain, the limiting form is infinite and the upper
condition is automatic.

For the weak liminf condition, let `u_j` converge weakly in `L^2` to `u` and
suppose the liminf of `q_{a_j}(u_j)` is finite. Local boundedness of `B_a`
implies that `q_0(u_j)` is bounded above. After adding a fixed lower-bound
shift, this bounds `u_j` in the `q_0` form norm. Compact embedding gives a
subsequence converging strongly in `L^2` to the same weak limit `u`. Uniform
boundedness and strong convergence of `B_{a_j}` then give
`<B_{a_j}u_j,u_j> -> <B_{a_*}u,u>`. Lower semicontinuity of the fixed closed
form `q_0` proves the liminf inequality. This also proves asymptotic
compactness for sequences with bounded shifted form energy.

## Norm-resolvent and endpoint projection consequence

Mosco convergence of these uniformly lower-bounded closed forms gives strong
resolvent convergence of the associated self-adjoint operators. Choose one
real shift `c` so that every `A_a+c` is uniformly coercive in the `q_0`
form norm. The resolvents `(A_a+c)^(-1)` map the `L^2` unit ball to a
uniformly bounded set in that form norm, so compact embedding makes the
resolvent family collectively compact. Each resolvent is self-adjoint.

For completeness, strong convergence plus collective compactness implies
operator-norm convergence here: if unit vectors `f_j` witnessed failure of
norm convergence, take a weakly convergent subsequence. Collective
compactness makes `(A_{a_j}+c)^(-1)f_j` precompact; testing against fixed
vectors and using self-adjointness identifies every cluster point with
`(A_{a_*}+c)^(-1)f`. The limit resolvent is compact too, so
`(A_{a_*}+c)^(-1)f_j` has the same strong limit, a contradiction. Hence

    ||(A_a+c)^(-1) - (A_{a_*}+c)^(-1)|| -> 0.

At `a_*`, zero is an isolated eigenvalue of finite multiplicity because the
endpoint operator has compact resolvent. A contour enclosing zero and no
other endpoint spectrum therefore gives norm convergence of the associated
spectral projections. The ranks are eventually equal. In particular, all
nearby lowest spectral subspaces converge to the full endpoint nullspace;
no simplicity or parity assertion follows. The arbitrary choice of an
individual normalized eigenvector can still rotate within a multiple
eigenspace.

## Falsification checks and limitations

- The prime cutoff prevents operator-norm continuity: the overlap shift
  operators can have norm one until the cutoff, despite converging strongly
  to zero at the boundary. The proof uses strong convergence plus compactness,
  not a false norm-continuity claim.
- Endpoint concentration is excluded for bounded form-energy sequences by
  the common compact form embedding.
- Parity switching and endpoint multiplicity do not obstruct convergence of
  the aggregate isolated spectral projection; they can obstruct convergence
  of a chosen eigenbasis.
- This is an endpoint statement on a fixed rescaled Hilbert space. It does
  not give convergence as `a -> infinity`, an arithmetic correspondence, or
  a Hilbert–Pólya operator for zeta.
- No explicit rate in `|a-a_*|` is obtained. Norm-resolvent convergence
  depends on strong continuity moduli for the moving translations and on
  compactness, neither of which is quantified here.

## Verification and source status

The decomposition, cutoff, scaled translations, `H^log` compact embedding,
and lower-semicontinuity framework were checked against Suzuki,
*Weil's quadratic form via the screw function*, arXiv:2606.09096v4,
Theorem 1.3 and §§4.1–4.4. The Mosco liminf/recovery and collectively
compact resolvent argument are derived here from those ingredients. The
conclusion is conditional on the stated first-boundary hypotheses; no
numerical experiment, Lean proof, or independent human review was performed.
No novelty claim is made.

## References

- M. Suzuki, *Weil's quadratic form via the screw function*, arXiv:2606.09096v4,
  <https://arxiv.org/abs/2606.09096v4>.
- Endpoint kernel-rate deduction: `research/operators/HP03-21-endpoint-kernel-two-sided-rate.md`.
- Kernel criterion and its assumptions: `research/operators/HP03-19-kernel-diagonal-criterion-for-RH.md`.
