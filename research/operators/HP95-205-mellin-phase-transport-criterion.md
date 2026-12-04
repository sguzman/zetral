# HP-95.205 — Mellin spectral phases and the defect-line limit

Date: 2026-12-04. Status: exact necessary-and-sufficient criterion for a
phase-only transport of one normalized deficiency line; application to the
actual line remains unresolved.

## Question

Can a unitary that commutes with the ambient dilation generator rephase the
normalized HP-95.182 deficiency vector into a nonzero strong limit as
`a->1-`, despite HP-95.204's weak escape under every multiplicative
dilation?

## Common spectral representation

Define the unitary logarithmic map

    (Wf)(x)=exp(x/2) f(exp(x)),

and let `F` be the unitary Fourier transform on `L2(R)`. Under `FW`, the
ambient generator `A=-i(t d/dt+1/2)` is multiplication by `xi`. Every
measurable `m_a` with `|m_a(xi)|=1` defines

    U_a = (FW)^(-1) M_(m_a) (FW).

It is unitary, commutes with `A`, and preserves `Dom(A)` because
`||xi m_a Y||_2=||xi Y||_2`. Conjugating the restricted operator by `U_a`
maps its domain and Green form exactly at each scale. The transported
constraint subspace is `U_a K0(a)`; it need not equal `K0(a)`.

## Exact phase-orbit criterion

Let `y_a` be any unit vectors in the ambient space, and write
`Y_a=FW y_a`. There exists a sequence of measurable unimodular multipliers
`m_a` for which `U_a y_a` converges strongly along a sequence `a->1-` if and
only if `|Y_a|` converges strongly in `L2(R)` along that sequence.

**Necessity.** Pointwise modulus is 1-Lipschitz:

    || |Y_a|-|Y| ||_2 <= ||m_a Y_a-Y||_2,

since `|m_a Y_a|=|Y_a|`.

**Sufficiency.** If `|Y_a| -> r` in `L2`, choose
`m_a(xi)=overline(Y_a(xi))/|Y_a(xi)|` where `Y_a!=0` and set `m_a=1`
otherwise. Then `m_aY_a=|Y_a| -> r` strongly. The limit has norm one,
so it is nonzero. This choice is measurable.

For the HP-95.182 vector, take
`y_a=q_a/||q_a||`, `q_a=Pi_(K0(a)) phi_a`. HP-95.199 proves only
`||q_a||->0`; it does not determine the spectral modulus
`|FW q_a|/||q_a||`. HP-95.183 writes `q_a` as a Sonine Fredholm projection
minus an infinite projected-evaluator correction, and HP-95.186 has no
bound for that full correction. Thus the criterion isolates the missing
quantity but does not establish whether a phase transport succeeds.

## Scope and next falsification target

This rephasing preserves the differential action and each-scale Green form,
but convergence of one defect line does not imply convergence of the full
domains, resolvents, or spectra. No zero correspondence or RH result
follows. No novelty claim is made for the general modulus criterion.

Next determine whether the normalized Mellin moduli of the actual projected
power vectors are Cauchy in `L2`. A proof of failure closes this phase-only
route; strong convergence would give an explicit phase choice, after which
the full transported domains and Green forms must still be analyzed.
