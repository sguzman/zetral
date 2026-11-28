# B3-81 — Zero-side formula and RH obstruction at the first cutoff

Date: 2026-11-28. Campaign XCVII, PWPB-03.93. Explicit-formula derivation
and conditional sign theorem; no new zero computation, Lean proof, or
novelty claim.

## Zero-side representation

Let `g_L(y)=sin(pi*y/L)` for `0<=y<=L` and zero otherwise, and set
`G_L(x)=g_L(log x)` for `x>=1`. Define
`f_L(x)=x^(-1/2) G_L(x)` for `x>=1`, zero for `0<x<1`. This is in the Weil
test class: it is compactly supported, vanishes at both support endpoints,
and has only finite derivative jumps there. Its Mellin transform
at a nontrivial zero `rho` is

    f_tilde_L(rho) = integral_0^L exp((rho-1/2)y) sin(pi*y/L) dy
                    = I_L(rho-1/2),

where, for `omega=pi/L`,

    I_L(a) = omega*(1+exp(a*L))/(a^2+omega^2),

with removable values at `a=+/- i omega`. The explicit formula and the
positive-side support of `g_L` identify

    Psi#(G_L) = sum_rho I_L(rho-1/2),
    b_0 = -(1/pi) sum_rho I_L(rho-1/2).

Here `Psi#(G_L)=Psi(G_L)` because `G_L` is supported on `[1,exp(L)]` and
vanishes at `1`, so its reflected lower-half contribution is zero.

For fixed `L`, `I_L(rho-1/2)=O_L(|Im rho|^-2)` uniformly in
`0<=Re rho<=1`. The standard zero-count bound `N(T)=O(T log T)` therefore
makes this zero sum absolutely convergent; no summation-order convention is
being hidden in the identity. The sign convention follows from CCM's
explicit formula (3.2), the transform (3.6),
`Psi=W_{0,2}-W_R-sum W_p`, and `b_0=-Psi#(g_L)/pi`.

## RH-conditional parity conclusion

Assume RH and let `gamma_1` be the least positive zero ordinate. For each
pair `rho=1/2 +/- i gamma`,

    I_L(i gamma)+I_L(-i gamma)
      = 2*omega*(1+cos(gamma*L))/(omega^2-gamma^2),

which is nonpositive whenever `omega<=gamma_1`, equivalently
`L>=pi/gamma_1`. At equality for `gamma=omega`, the removable pair value is
zero. Absolute convergence permits pairing term by term, so `b_0>=0` on
this range.

The rigorously computed first-zero range gives `gamma_1>pi/log(2)` (indeed
the first ordinate is about 14.13, while `pi/log(2)<4.54`; the calculation is
used only as an external low-zero exclusion, not as input to a claimed
independent zeta construction). Therefore `pi/gamma_1<log(2)`. For
`0<L<=log(2)`, B3-80 already proves `b_0>0` unconditionally. Combining the
two ranges yields, under RH, `b_0>=0` for every `L>0`.

At `N=1`, this means either the even-physical block is strictly lower
(`b_0>0`) or the two parity eigenvalues tie (`b_0=0`), in which case the
full minimum is not simple. Thus **under RH the odd-sine simple-full-bottom
hypothesis required by the antiperiodic CCM construction fails at `N=1` for
every window**. This does not constrain higher cutoffs or other operator
constructions, and it is not an RH proof. If an independently verified RH
theorem is used as an assumption, this is a conditional structural
consequence of it.

## Verification and literature boundary

The explicit-formula source is Connes–Consani–Moscovici, *Zeta Spectral
Triples*, arXiv:2511.22755v1, equations (3.2), (3.6), (3.10)–(3.16), and
(5.1)–(5.2). Their equation (3.2) supplies the zero sum; equations (3.14)–
(3.16) give the exact prime/residue side used in B3-78. The low-zero
exclusion is supported by van de Lune, te Riele, and Winter, *Rigorous High
Speed Separation of Zeros of Riemann's Zeta Function* (1981), which reports
a rigorous separation and verification of the first 200,000,001 zeros;
this finite computation is used only to establish `gamma_1>pi/log(2)`.
The zero-sum decay, paired-sign formula, and interval splice were derived
here. No RH premise is asserted as independently re-proved in this artifact.

Next test whether a related zero-side decomposition can compare the full
parity blocks for `N>=2`; the `N=1` obstruction alone does not decide the
antiperiodic operator route at increasing rank.
