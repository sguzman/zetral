# B3-149 — Finite compression defects need not be positive moments

Date: 2026-11-29. Status: exact finite-dimensional obstruction; no
zeta-specific Hankel test performed.

## Question

Can a finite trace defect
`D_k = tr(C^(2k)) - tr((PCP)^(2k))`, where `C` is positive and `P` is an
orthogonal projection, automatically be represented as
`D_k = integral x^(k-1) dnu(x)` for a positive measure `nu`?

## Exact counterexample

Take `C=diag(1,1/2)` on `R^2` and let `P` project onto the unit vector
`(1,1)/sqrt(2)`. Then `PCP` on `ran(P)` is multiplication by `3/4`, so

`D_k = 1 + 4^(-k) - (9/16)^k`.

In particular, `D_1=11/16` and `D_2=191/256`, hence `D_2>D_1`. Also
`lim_(k->infinity) D_k^(1/k)=1`. If a positive measure `nu` on `[0,infinity)`
had moments `D_k = integral x^(k-1)dnu`, the standard moment-root support
bound forces its support into `[0,1]`. That would imply
`D_2=integral x dnu <= integral 1 dnu=D_1`, a contradiction. Thus even
strictly positive finite compression defects need not form a positive moment
sequence.

## Scope and disposition

This exact model blocks the generic inference from finite compression
positivity to a positive defect measure or a finite-stage positive
multiplicity operator. It does not test the specific arithmetic matrices in
WB-0009; their Hankel matrices could have additional positivity. The limiting
RH-conditional defect sequence in B3-148 is a positive discrete moment
sequence, so this counterexample does not contradict that limit theorem.
The calculation is elementary and standard in spirit; no novelty claim,
Lean formalization, or human review is claimed.

## Next test

Test the actual smallest arithmetic compression sequence at fixed `N=1` for
Hankel positivity across several powers, with exact/interval arithmetic on a
free Actions runner if the existing workflow can be extended cheaply. First
derive a stable method for evaluating a range of `k` without changing the
published certificate path. A failure would only block a positive-measure
interpretation at that finite stage; success would not prove positivity for
all `N,k` or supply geometric multiplicities.
