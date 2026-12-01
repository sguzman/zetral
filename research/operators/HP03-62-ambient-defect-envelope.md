# HP-03.62.15 — Finite ambient defect envelope, with nonzero defect

Date: 2026-11-30. Status: conditional-free consequence of the
Baranov–Belov–Borichev spectral-data theorems and HP-03.62.10. It concerns
the supremum over all kernel `M`-bases of `K_1`, not the Burnol zeta family.

## Question

Beyond failure of the universal strong-`M`-basis property (HP-03.62.14),
does the spectral-data classification bound the possible mixed-system
defects in the ambient Sonine space?

## Spectral data and spacing

For a nonexceptional orthogonal kernel basis, write its phase-lattice nodes
and Clark masses as

    phi_1(t_n)=alpha+pi*n,
    mu_n=pi/phi_1'(t_n).

HP-03.62.10 yields

    phi_1'(t)=(1/2)log(|t|/(2 pi))+o(1),
    mu_n ~ 2 pi/log(|t_n|),
    |t_n| ~ 2 pi |n|/log|n|.

The node asymptotic follows by inverting `phi_1(t_n)=alpha+pi*n`. It first
implies `t_(n+1)/t_n->1`. The mean-value theorem applied to
`phi_1(t_(n+1))-phi_1(t_n)=pi` then gives
`t_(n+1)-t_n ~ 2 pi/log(|t_n|)`. Thus the sequence is
power-separated: for example, `t_(n+1)-t_n >= c/|t_n|` outside a finite
set, and decreasing `c>0` handles the remaining nodes.

## Theorem 1.3 consequences

Baranov–Belov–Borichev, *Spectral synthesis in de Branges spaces*,
arXiv:1309.6915v2, Theorem 1.3(2), says for power-separated `T` that the
supremum `def(H(E))` of defects over all kernel `M`-bases is infinite iff
`inf_n mu_n |t_n|^N=0` for every `N>0`. Here for every fixed `N>0`,

    mu_n |t_n|^N ~ 2 pi |t_n|^N/log|t_n| -> infinity.

In particular the criterion fails already at `N=1`, so
`def(H_1)<infinity`: there is some finite uniform upper bound on the defect
of all kernel `M`-bases in `K_1` (the theorem gives no explicit value).

Conversely, Theorem 1.3(1) gives existence of defect at least one if some
subsequence has summable masses. Such a subsequence exists: choose
`|t_(n_k)| >= exp(k^2)`; then `mu_(n_k) <= C/k^2` for large `k`, so
`sum_k mu_(n_k)<infinity`. The theorem therefore supplies an `M`-basis and
a mixed split with nonzero defect. This is consistent with HP-03.62.14's
failure of the universal strong property, and adds that the ambient defect
envelope is finite, though nonzero.

## Scope for the zeta-kernel investigation

The classification and defect envelope range over all `M`-bases in `K_1`.
They do not construct the bad system explicitly and do not identify it with
Burnol's pair-deleted projected zeta evaluators. Burnol's system-specific
mixed defect is already at most one; whether it is zero or one remains open.
Thus this result does not settle its hereditary completeness or Riesz
property and gives no Hilbert–Pólya spectral correspondence.

## Verification and literature boundary

- Phase and phase-lattice asymptotics: HP-03.62.10.
- `mu_n=pi/phi_1'(t_n)` and spectral-data conventions:
  Baranov–Belov–Borichev, arXiv:1309.6915v2, equations (2.2)–(2.4).
- Defect-envelope criterion and sparse-subsequence implication: the same
  source, Theorem 1.3(1)–(2).

The argument is an explicit asymptotic application of the cited theorem;
no RH assumption is used for the ambient-space conclusion. It is not
Lean-formalized or independently human-reviewed, and no novelty claim is
made.
