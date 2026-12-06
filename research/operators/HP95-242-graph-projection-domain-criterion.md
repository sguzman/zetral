# HP-95.242 — Graph criterion for the actual Green-trace range

Date: 2026-12-06. Status: exact equivalent criteria for trace vanishing on
the common generic scale. No estimate or coupled-domain witness has yet
been established.

## Question

Can the HP-95.210 adjoint-eigenvector test be converted into a quantitative
domain-projection criterion that admits either a priori estimates or an
exact counterexample sequence?

## Equivalent projection and graph conditions

Use `E0=K0 orthogonal-sum C`, `D_E=Dom(T0)=Dom(A0) intersect E0`,
`D_0=Dom(S0)=Dom(A0) intersect K0`, and let `P0:E0 -> K0` be the
orthogonal projection. On the common generic set, HP-95.173 gives a closed,
dense `T0` on `E0`, and HP-95.117 gives a closed, dense `S0` on `K0`.
The established trace identity is

    gamma(k)=0  iff  P0 k in D_0.

Therefore the following are equivalent:

1. the Green trace vanishes for every `k in D_E`;
2. `P0(D_E) subset D_0`;
3. the zero-residue operator domain splits as

       D_E = D_0 orthogonal-sum (Dom(A0) intersect C);

4. `P0`, regarded as a map from `D_E` with the `T0` graph norm to `D_0`
   with the `S0` graph norm, is everywhere defined and bounded.
5. the projected power vector satisfies

       q_a in Dom(T0*),       T0* q_a=i q_a.

The equivalence with (5) is HP-95.210. By HP-95.241, it is also equivalent
to the same adjoint-eigenvector condition for `r_a=P_C phi_a`, because
`q_a+r_a` is already in `ker(T0* - i)`.

For (2) implies (3), write `k=P0k+(I-P0)k`; once `P0k in D_0`,
subtraction gives `(I-P0)k in Dom(A0) intersect C`. The reverse follows by
projection of a split domain vector. If (2) holds, the graph of the map in
(4) is closed: graph convergence of `k_n` and `P0k_n` implies Hilbert-norm
convergence to `k` and `P0k`, respectively. Both graph-norm spaces are
Banach because the two restrictions are closed. The closed graph theorem
then proves boundedness. Conversely (4) entails (2).

Writing the graph norms as sums, the quantitative version is the existence
of a scale-dependent finite constant `C_a` such that

    ||P0 k|| + ||A0 P0 k|| <= C_a (||k||+||A0 k||)
                                                    for all k in D_E. (1)

The left side is understood only when `P0 k` belongs to `D_0`; a single
exact `k` for which it does not already proves a nonzero trace.

## Weighted-source translation

For `k in D_E`, write `k=T_a h+c` with `h=T_a^(-1)P0k` in the weighted
zero-moment source class from HP-95.174 and `c=P_C k`. In particular
`Fh(±i/2)=0`. HP-95.174's domain criterion says

    P0 k in D_0 iff h in H0^1(I) and h' in D_a.               (2)

When (2) holds, the source intertwining identity gives
`A0 P0 k=T_a(-i h')`. Thus (1) is an equivalent bound on the source and
its weighted derivative in terms of the graph norm of the *coupled sum*
`T_a h+c`. It tests precisely whether the cancellation in HP-95.174(4)
forces separate regularity of the `K0` component.

## Falsification and limits

- The equivalent conditions detect the HP-95.210 periodic-derivative
  control model: for `E0=L2(0,2)`, `Dom(T0)=H1_per(0,2)`, and `K0=L2(0,1)`,
  the domain vector `k=1` has `P0k=1_(0,1) notin H0^1(0,1)`. The projection
  therefore fails domain preservation, and HP-95.210 computes a nonzero
  trace for this actual vector. This checks the criterion in the model only.
- This is an equivalence, not a new proof that the trace vanishes or is
  nonzero. The closed graph theorem only supplies `C_a` after universal
  domain preservation is established; it does not prove that preservation.
- A positive route must prove (1), or directly show every admissible
  annihilator/cancellation pair forces (2). A negative route may give one
  exact admissible pair whose source fails (2), or an exact sequence
  contradicting (1). Finite-dimensional approximations to `c` do not pass.
- The graph norm and both domains are at a common generic scale. No claim is
  made at exceptional parameters or at `a=1/2` without its separate density
  gate.
- This supplies no Hilbert–Pólya spectral correspondence or RH result.
  The derivation is manual and not Lean-checked or independently
  human-reviewed.

## Next investigation

HP-95.254 now proves `n_±(T0)=1` on the common generic set. Its exact
projected power vector `p_a=q_a+r_a` spans `ker(T0*−i)`, so the trace
vanishes exactly when `r_a=P_C phi_a=0`; it is nonzero otherwise. The next
task is to decide this projection using HP-95.183's evaluator correction.
Approximate range solutions still do not decide the graph-domain condition.
