# HP-95.178 — Localized exponential functional for the Green trace

Date: 2026-12-04. Status: exact reduction of the generic trace scalar to a
single bounded source functional applied to a projected generator output.
This does not establish whether the functional is nonzero on that range.

## Question

Can the global deficiency transform in HP-95.177 be eliminated from the
trace test by using the local source equation and the two zero moments of
the zero-residue channel?

## The bounded off-axis source functional

Work at a common generic scale. On smooth sources define

    Lambda_-(h) = integral_I h(x) exp(-x) dx.

HP-95.109's nonzero `+i` deficiency vector for the co-Poisson restriction
has weighted source distribution equal to a nonzero multiple of `exp(-x)`
on `I`. The weighted inner product therefore represents `Lambda_-` on
`C_c^infinity(I)`. By Hilbert-space Cauchy–Schwarz this functional is
bounded in the `D_a` norm on that smooth subspace. HP-95.104's generic
smooth-source density extends it uniquely to a bounded linear functional

    Lambda_- : D_a -> C.                                    (1)

The extension agrees with the displayed integral on smooth sources. For
general elements of `D_a`, it is defined by weighted-norm continuity; no
claim is made that it equals the ordinary integral or analytic evaluation
`Fh(-i)` without an additional embedding estimate.

Likewise the two local-constant moments `m_±(h)=Fh(±i/2)` are bounded on
`D_a`, and vanish on `K0` sources. This is HP-95.86/.174's exact
zero-moment condition.

## Applying it to the trace

Let `k in D_E=Dom(A0) intersect E0` and `p=P0 k`. Put

    r = T_a^(-1)(S0* p + i p)
      = T_a^(-1)(P0 A0 k + i P0 k).                         (2)

By HP-95.115, `S0* p=P0 A0 k`; both terms in (2) lie in `K0`, so `r`
belongs to the weighted source realization of `K0` and satisfies
`m_+(r)=m_-(r)=0`.

For a unit `y_+ in ker(S0* - i)`, write `y_+=T_a h_+` and
`g_+=F^(-1)(w Fh_+)`. HP-95.116's local adjoint equation gives

    g_+(x)=a0 exp(-x)+a+ exp(x/2)+a- exp(-x/2),  x in I,   (3)

with `a0 != 0`. Pairing first against smooth sources and then extending by
generic `D_a` density yields

    <T_a r,y_+> = conjugate(a0) Lambda_-(r)
                   + conjugate(a+) m_+(r)
                   + conjugate(a-) m_-(r)
                 = conjugate(a0) Lambda_-(r).                (4)

HP-95.176 identifies the `+` Green coordinate of `[p]` as
`<(S0*+i)p,y_+>/(2i)`. Since `(S0*+i)p=S0*p+i p=T_a r`, equations
(2)–(4) give the exact criterion

    c_+(k) = conjugate(a0)/(2i) Lambda_-(r).                 (5)

Thus the trace in a parity sector is nonzero exactly when this bounded
off-axis source functional is nonzero on the corresponding projected
generator-output range. This test uses an actual `k in D_E`; it does not
use a graph-core approximation.

## Limits and next question

- The functional `Lambda_-` is an extension defined in the weighted norm.
  HP-95.179 subsequently proves that the identity inclusion `D_a -> L2(I)`
  is bounded, so this extension does equal the literal exponential moment
  for every `D_a` source.
- Formula (5) does not determine the range of
  `T_a^(-1)P0(A0+i)D_E`. The exact remaining task is to decide whether
  `Lambda_-` vanishes on this range, parity by parity.
- The argument is conditional on generic source density and the HP-95.115,
  .116, .117 hypotheses. It makes no half-scale, quotient-symmetry,
  Hilbert–Pólya spectral-correspondence, Lean, or RH claim.

## Backlog

- **Question:** is `Lambda_-` nonzero on the projected generator-output
  range `T_a^(-1)P0(A0+i)D_E` in either parity?
- **Design:** characterize that range using HP-95.169's residue graph and
  HP-95.174's exact weighted-frequency cancellation conditions. Separately
  investigate whether `Lambda_-` agrees with ordinary `Fh(-i)` on the full
  weighted source space.
- **Acceptance:** a verified actual domain vector with nonzero value, or a
  proof of universal vanishing on the full range. Finite-dimensional
  approximations do not suffice.
