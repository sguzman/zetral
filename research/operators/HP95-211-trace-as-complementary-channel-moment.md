# HP-95.211 — The Green trace is the complementary-channel Mellin moment

Date: 2026-12-05. Status: exact identity on the generic zero-residue
domain; it identifies the channel carrying the trace but does not evaluate
that channel's range.

## Question

Can HP-95.180's Mellin functional on `P0(A0+i)D_E` be related directly to
the orthogonal evaluator channel `C=K_a intersect P_a^perp`?

## Full-channel integration by parts

Fix a scale satisfying HP-95.172/.173. Let

    E0=K0 orthogonal-sum C,
    D_E=Dom(A0) intersect E0,
    ell(f)=integral_a^infinity f(t)t^(-3/2)dt,  f in K_a.

The functional is continuous on `K_a`, since
`1_(a,infinity)t^(-3/2)` belongs to the ambient `L2(dt)`. For
`k in Dom(A0) intersect K_a`, its logarithmic representative `Wk` lies
in `H1(R)` and vanishes on `(-infinity,log a)`. Thus its continuous trace
at `log a` is zero. At infinity the integration-by-parts boundary term
`k(R)R^(-1/2)=Wk(log R)/R` tends to zero. Using
`A0 k=-i(t k'(t)+k(t)/2)`,

    ell(A0 k)
      = -i integral_a^infinity
              (t k'(t)+k(t)/2)t^(-3/2)dt
      = -i ell(k).                                         (1)

Hence

    ell((A0+i)k)=0                                        (2)

for every such `k`. This argument uses only the Sonine support gap and
ambient generator-domain regularity; it does not require the `K0`
zero-residue conditions.

## Exact trace identity

For `k in D_E`, HP-95.173 gives `(A0+i)k in E0`. Write its orthogonal
decomposition as

    (A0+i)k=P0(A0+i)k + P_C(A0+i)k.

Applying `ell` and using (2) gives

    ell(P0(A0+i)k) = -ell(P_C(A0+i)k).                    (3)

By HP-95.180, the `+i` Green coordinate of `k` is a fixed nonzero
constant times the left side. Therefore it is also the negative of the
same constant times the Mellin moment of the complementary-channel output.
In particular:

- the Green trace vanishes on all `D_E` iff
  `ell(P_C(A0+i)k)=0` for every `k in D_E`;
- a single actual `k` with a nonzero complementary-channel moment is a
  pure-Green witness, and HP-95.181 supplies its opposite-parity partner;
- this is exactly the obstruction missing from separate invariance of
  `K0` and `C`: both channel outputs can compensate in the sum even though
  the full output has zero moment.

## Verification and limits

- In the physical-variable integration by parts,
  `integral f't^(-1/2)=[ft^(-1/2)]+(1/2)integral ft^(-3/2)`; the additional
  `f/2` term makes the interior coefficient exactly one. This confirms
  the sign in (1) and cancellation in (2).
- The lower boundary is zero because the logarithmic `H1` representative
  vanishes to the left of `log a`; the upper boundary vanishes by the
  `H1(R)` decay stated above. No formal integration by parts on arbitrary
  `L2` vectors is used.
- The decomposition and trace comparison require the generic
  HP-95.172/.173 hypotheses. No assertion is made at the exceptional
  scales or at `a=1/2` without those gates.
- The identity does not establish that the `C`-channel moment is nonzero
  or zero on the actual range `P_C(A0+i)D_E`, nor does it construct a
  self-adjoint operator or a spectral correspondence. This is a manual
  derivation, not a Lean proof or independent human review.

## Next question

Determine the range of `P_C(A0+i)D_E` under the exact source-annihilator
condition. This is equivalent to HP-95.210's adjoint-eigenvector test and
HP-95.174's coupled frequency system. Acceptance still requires an actual
domain witness or universal vanishing; approximation does not suffice.
