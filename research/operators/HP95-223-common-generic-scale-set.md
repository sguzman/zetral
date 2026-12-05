# HP-95.223 — The generic hypotheses used by HP-95.222 have a common full-measure set

Date: 2026-12-05. Status: exact parameter-set audit from HP-95.104/.131/.136;
no prescribed exceptional scale is ruled out.

## Claim

There is a dense, full-Lebesgue-measure subset `S` of `(0,1)` on which both
of the following hold:

1. `Dom(A0) intersect P_a` is dense in `P_a`, as required by HP-95.104 and
   used in HP-95.174 to identify the annihilator condition with
   `P_a^perp`.
2. Both parity residue projections survive, `0<alpha_±(a)<1`, giving the
   generic finite-channel hypotheses used by HP-95.120/.136.

## Proof

By HP-95.104 there is an at-most-countable exceptional set `E_104` outside
which the source-domain density holds. Let `G_131` be the open dense,
full-measure set from HP-95.131 on which both parity projections survive.
HP-95.136 transfers this same condition to the stated marginal domain-image
conclusions. Put

    S = G_131 \ E_104.

The complement of `S` is contained in the union of the complement of
`G_131` and `E_104`. The first set has measure zero and the second is
countable, hence also measure zero. Therefore `S` has full measure.
Every nonempty open subinterval of `(0,1)` has positive measure, so it
cannot be contained in the null complement; thus `S` is dense and nonempty.

This establishes that the generic-scale hypothesis in HP-95.222 is
consistent and applies on a large set, rather than merely assuming the
separate generic results can be simultaneously realized.

## Limits

The intersection argument uses only the measure/topology statements in
HP-95.104 and HP-95.131/.136; it does not identify the exceptional set or
show that any particular parameter (including `a=1/2`) lies in `S`. It
produces no element of the affine intersection in HP-95.220, no domain
cancellation, no operator, and no RH implication. This is an elementary
parameter-set audit, not a novelty claim or independent verification of the
underlying Burnol-derived theorems.
