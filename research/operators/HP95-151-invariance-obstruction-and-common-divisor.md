# HP-95.151 — Co-Poisson invariance is tied to the zero-parameter divisor

Date: 2026-12-03. Status: exact generic-scale reduction, conditional on
HP-95.149/.150 and the recorded evaluator identities. The remaining odd
membership condition is equivalent to a full-multiplicity zero-divisor
condition for `H_0`. The alternative `e in P_a` remains open; if it and the
divisor condition both hold, then `y_1 in P_a` as well, which is not
contradicted by the available nonvanishing-on-`P_a` result. Thus the
parameter restriction is exact but has two unresolved cases. No
self-adjoint restriction on `P_a` or spectral correspondence follows.

## Exact transform of the odd obstruction

Keep `P=P_a`, `N=||y_0||`, `e=y_0/N`, `p_0=P_P y_0`,
`c=<p_0,e> != 0`, `x=p_0-c e`, and

    u=Bx+cB^*e,

from HP-95.150. Write `z=s-1/2` and `F_j(s)=M(y_j;s)`. Since
`S_L Bx=x`, the Mellin multiplier identity gives

    M(Bx;s)= i M(x;s)/z
            = i(M(p_0;s)-c F_0(s)/N)/z.

HP-95.141 gives `B^*e=-i y_1/N`, so

    M(cB^*e;s)=-i c F_1(s)/N.

Combining these identities yields the meromorphic identity

    M(u;s) = (i/z) [ M(p_0;s) - (c/N) H_0(s) ],
    H_0(s)=z F_1(s)+F_0(s).                                  (1)

It is used only near nontrivial zeros, where `z!=0`; no assertion about a
possible center singularity is needed.

## Multiplicity-sensitive equivalence

At each nontrivial zero `rho` of multiplicity `m_rho`, `p_0 in P_a` means
that `M(p_0;s)` vanishes to order at least `m_rho` at `rho`, because `P_a`
is the orthogonal complement of the full zero-jet family. The same
criterion applied to `u` and identity (1), with `c/N!=0`, gives

    u in P_a  iff  H_0 has a zero of order at least m_rho
                    at every nontrivial zero rho.              (2)

Thus this is the `d=0` instance of HP-95.146's common-parameter divisor
condition, with multiplicities retained. Testing only values at zeros
would be insufficient if a zero were multiple; (1) handles all the jets.

## What the center-in-P case would imply

If `e in P_a`, then `F_0` has at least the full zeta zero divisor. If also
`u in P_a`, (2) says that `H_0` has that divisor. Since `z` is nonzero at
each nontrivial zero, `zF_1=H_0-F_0` has the same minimum vanishing order,
forcing `F_1` to vanish to the full multiplicity at every zero. This would
put `y_1 in P_a` as well.

This implication is not presently a contradiction. HP-95.133 constructs
`k_0 in K_a intersect P_a` with `M'(k_0;1/2)!=0`, so `y_1` pairs
nontrivially with a vector in `P_a`; that does not imply `y_1 notin P_a`.
The two statements concern different orthogonality relations. Therefore
the available result does not eliminate this case. Retaining the branch,
the exact invariance criterion from HP-95.150 is

    T_d(P_a) subset P_a
      iff H_0 contains the full nontrivial-zero divisor
         and (d=0 or e in P_a).                                (3)

The divisor condition is precisely the still-open analytic condition from
HP-95.146 at `d=0`; this argument does not decide it or whether `e` lies
in `P_a`.

## Falsification and scope

- The exact divisor equivalence uses Burnol's full jet definition of
  `Y_a`, not a simplicity assumption. Any argument using only distinct
  zero values would be weaker than (2).
- Nonvanishing of `M'(.;1/2)` on a vector in `K_a intersect P_a` does not
  decide whether its Riesz vector `y_1` belongs to `P_a`; these are not
  equivalent conditions. The branch `e in P_a` must remain open.
- (3) is only about invariance of the bounded inverse completion `T_d`.
  Invariance does not by itself imply that `T_d^{-1}` restricts to a
  self-adjoint operator on `P_a`, nor that zero-evaluators are eigenvectors.
- Manual derivation from HP-95.12, .133, .141, .146, .149 and .150;
  not Lean-checked or independently human-reviewed. No numerical zero data
  or literature novelty claim is used.

## Backlog

- **Question:** does `H_0` contain the full nontrivial-zeta zero divisor,
  and does `e` belong to `P_a` at generic scales?
- **Significance:** this is now the exact remaining condition even for
  bounded-completion invariance on the generic co-Poisson channel; a proof
  of failure rules out the entire family as preserving `P_a`.
- **Design:** apply the analytic growth/Fredholm-kernel routes in HP-95.146
  specifically to `H_0`; preserve zero multiplicities. Independently
  compute the center-evaluator projection. If both memberships hold,
  determine whether `T_d^{-1}` has a reducing self-adjoint restriction to
  `P_a` and compare its evaluator action.
- **Acceptance:** a rigorous divisor containment or a rigorous zero
  `rho` with `H_0(rho)!=0`, including exact multiplicity and parameter
  assumptions. Finite uncertified sampling is not acceptance.
