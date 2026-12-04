# HP-95.180 — Green trace as an off-critical Mellin value

Date: 2026-12-04. Status: exact generic criterion for the Green trace as a
Mellin integral at `s=3/2`. The criterion is not evaluated on the actual
projected generator range.

## Question

Can HP-95.178's source functional `Fh(-i)` be expressed directly in the
original `t`-variable, with an absolutely convergent integral of the
projected generator output?

## Source-to-Mellin identity on `K0`

Fix a generic scale satisfying the density and operator hypotheses of
HP-95.173/.178. Let `h in D_a` be a `K0` source, so its two local-constant
moments vanish. In the HP-95.14 source normalization the compactly
supported multiplicative source is

    phi(u)=u^(-1/2) h(log u),       a<u<1/a.

Its Mellin transform satisfies

    phi_hat(1)=Fh(-i/2)=0,
    phi_hat(3/2)=integral_I h(x) exp(-x) dx=Fh(-i).           (1)

The co-Poisson output is therefore

    r(t)=sum_(n>=1) phi(t/n)/n,

since its constant correction `-phi_hat(1)` vanishes. For `s=3/2`, the
Mellin integral can be interchanged with the sum absolutely:

    sum_(n>=1) integral_0^infinity
        |phi(t/n)|/n * t^(-3/2) dt
      = zeta(3/2) integral_a^(1/a) |phi(u)| u^(-3/2) du < infinity.

Changing variables `t=nu` in each summand gives

    integral_0^infinity r(t)t^(-3/2)dt
       = zeta(3/2) phi_hat(3/2)
       = zeta(3/2) Fh(-i).                                  (2)

The final integral is also absolutely convergent directly because
`r in K_a` vanishes on `(0,a)` and `t^(-3/2) in L2(a,infinity)`.

## Trace criterion

Take `k in D_E=Dom(A0) intersect E0` and set

    v=P0(A0+i)k in K0,
    h_v=T_a^(-1)v.

HP-95.178 gives `c_+(k)=conjugate(a0) Fh_v(-i)/(2i)`, where `a0` is the
nonzero coefficient of `exp(-x)` in the local source profile of a unit
`+i` deficiency vector. Combining with (2),

    c_+(k) = conjugate(a0)/(2i zeta(3/2))
               integral_0^infinity v(t)t^(-3/2)dt.           (3)

Thus, on the generic set and for a vector `k` of definite cosine parity,

    gamma(k) != 0  iff  integral_0^infinity
                          [P0(A0+i)k](t)t^(-3/2)dt != 0.    (4)

For a general vector with both parities, (3) tests only its `+i`
deficiency coordinate; the Green class could be nonzero solely through its
`-i` coordinate. By decomposing into cosine parities, existence of any
pure-Green witness is nevertheless equivalent to existence of a
parity-pure witness with nonzero integral in (4).

No weighted-source extension or global deficiency transform appears in
(4). The test uses an actual `k` in the operator domain. A nonzero value
would give the full parity Green block from HP-95.171; universal vanishing
would leave HP-95.170's slope condition.

## Verification and limits

- The exponent and Mellin point are fixed by `phi(u)=u^(-1/2)h(log u)`:
  `s=3/2` gives the source weight `exp(-x)`, while `s=1` is the local
  constant correction that vanishes on `K0`.
- Absolute Fubini uses compact support of `phi` away from zero and
  `zeta(3/2)<infinity`; it does not rely on conditional cancellation.
- The result is generic only because the deficiency-coordinate criterion
  and source density are generic. The Mellin identity (2) itself holds
  whenever the stated zero-moment source representation holds.
- The integral in (4) is well-defined for every `v in K0`, but no argument
  here shows it is nonzero or zero on the constrained range
  `P0(A0+i)D_E`.
- This is a manual source/Mellin calculation. No Lean proof, numerical
  experiment, independent human review, quotient symmetry result,
  Hilbert–Pólya spectral correspondence, or RH conclusion is claimed.

## Backlog

- **Question:** does the Mellin functional at `s=3/2` vanish on
  `P0(A0+i)D_E` in either parity?
- **Design:** characterize this projected range using HP-95.169's residue
  graph and HP-95.174's frequency cancellation equations; attempt both an
  exact nonzero vector and a universal-vanishing argument.
- **Information gain:** (4) decides the pure-Green branch directly. If it
  vanishes, continue with the independent Green-slope condition.
- **Acceptance:** evaluate (4) on an actual admissible domain vector, or
  prove it vanishes on the full actual range. A finite approximation does
  not count.
