# B3-175 — Audit of Suzuki's arithmetic Hamiltonian recovery proof

Date: 2026-11-29. Status: measure-theoretic and differential-algebra steps
of Theorem 6.2 independently rederived; no inconsistency found. The kernel
Lipschitz estimate and de Branges/canonical-system existence results remain
source inputs. No novelty claim.

## Question and hypotheses

For a finite cutoff range `[0,R]` with `lambda_R>0`, does Suzuki's
arXiv:2611.33001v1 proof correctly turn the arithmetic reproducing kernels
into a positive, locally integrable Hamiltonian in the original cutoff
parameter `a`, and does it control a possible singular component at `a=0`?
RH is not needed for this finite-range theorem; it supplies `lambda_R>0`
for every finite R when the source's RH-conditional positivity result is
used.

## Source chain checked

The notation follows Suzuki §§5.3–6.2. The de Branges chain first gives a
common trace-normalized diagonal Hamiltonian `H_tr=diag(h_11,h_22)` on
`[0,L_R]`, with nonnegative entries, trace one a.e., and

    ell_a = integral_0^(L_a) h_11(x) dx,
    m_a   = integral_0^(L_a) h_22(x) dx,
    L_a = ell_a + m_a.

The cutoff parameter satisfies

    a = integral_0^(L_a) sqrt(h_11(x) h_22(x)) dx.

Source Lemma 5.6 also gives

    d ell = h_11(L_a) dL,
    d m   = h_22(L_a) dL,
    dA_a(z) = -z B_a(z) d ell,
    dB_a(z) =  z A_a(z) d m.

All these are identities for Stieltjes measures before absolute continuity
has been established. This is essential: differentiating them immediately
with respect to `a` would assume the main regularity conclusion.

At `z=i`, set `alpha_a=J_a(i,0)>0` and
`beta_a=J_a(i,i)/J_a(i,0)>0`. Since `A_a(i)=beta_a` and
`B_a(i)=i alpha_a`, the Stieltjes identities give

    d alpha = beta d m,
    d beta  = alpha d ell,
    alpha_(0+) = 0,   beta_(0+) = 1.

The source proves alpha and beta are Lipschitz on every `[r,R]`, `r>0`
(Proposition 6.1). Its proof rescales to `(-1,1)`, splits the common form
operator into a fixed nonnegative logarithmic operator plus bounded prime
translations and an archimedean remainder, and establishes uniform
bounded-variation estimates for the two inverse images needed in the kernel
values. The translation shifts vary Lipschitzly in `a`; only finitely many
prime powers occur for `a<=R`. These estimates imply local Lipschitz bounds
for `J_a(i,0)` and `J_a(i,i)`, and alpha's positive lower bound away from
zero transfers them to beta. I checked the stated domains, fixed finite
prime-power range, translation estimate, and positivity dependence; this
long kernel-regularity argument remains a source proof, not independently
reproduced line by line.

## Independent absolute-continuity and density derivation

On `[r,R]`, alpha and beta are Lipschitz and bounded below by positive
constants. Therefore the two Stieltjes identities imply

    d ell = ell'(a) da,   ell' = beta'/alpha,
    d m   = m'(a) da,     m' = alpha'/beta.

There is no atom at `a=0`: `L_0=ell_0=m_0=0`; the source proves
`L_a->0` as `a downarrow 0` using
`m_a=B'_a(0)=J_a(0,0)->0` and `integral_0^x h_22>0` for x>0. Since the
local absolute-continuity result holds on every `[r,R]`, `r>0`, and the
finite Stieltjes measures have no atom at zero, `d ell` and `d m` are
absolutely continuous on all of `[0,R]`. This excludes a singular
continuous part accumulating at zero as well: its restriction to every
`[1/n,R]` is zero, and the remaining support would be `{0}`, where there is
no atom.

Since `dL=d ell+d m=(ell'+m')da` and Lemma 5.6 gives `da << dL`, we have
`ell'+m'>0` for Lebesgue-a.e. `a`. The Radon–Nikodym derivatives with
respect to `dL` are therefore

    d ell/dL = ell'/(ell'+m'),
    d m/dL   = m'/(ell'+m').

Substitute into the remaining Lemma 5.6 relation
`da=sqrt((d ell/dL)(d m/dL))dL`:

    da = sqrt(ell' m') da.

Consequently `ell' m'=1` a.e.; both densities are strictly positive a.e.
Put `gamma=m'=alpha'/beta`. Then `ell'=gamma^(-1)=beta'/alpha`, giving

    H(a) = diag(gamma(a)^(-1), gamma(a)),
    gamma(a) > 0 a.e.,    det H(a)=1 a.e.

Because `ell_R+m_R=L_R<infinity`, both entries of H lie in `L^1(0,R)`.
On `[r,R]`, Lipschitz derivatives are essentially bounded and alpha,beta
are bounded away from zero, so both entries are essentially bounded there.
No pointwise value of gamma at exceptional points is determined or needed;
canonical Hamiltonians are defined only up to a.e. equality.

Substituting these densities into the trace-normalized transfer integral
equation gives

    U_a(z) = I - z integral_0^a U_b(z) H(b) J db,
    partial_a U_a(z) J = z U_a(z) H(a) a.e.

The L1 bound on H makes this equation absolutely continuous up to `a=0`.
The corresponding equations for `A_a,B_a` are

    partial_a A_a(z) = -z gamma(a)^(-1) B_a(z),
    partial_a B_a(z) =  z gamma(a) A_a(z).

If another H gives the same differential equation and U, subtraction at
`z=i` yields `U_a(i)(H-H_tilde)=0` a.e.; `det U_a(i)=1`, so H is unique a.e.
Finally, because `beta=J_a(i,i)/alpha`,

    gamma(a) = alpha'(a)/beta(a)
             = J_a(i,0) * partial_a J_a(i,0) / J_a(i,i)

for a.e. `a`, exactly the displayed Theorem 1.2 formula. This also checks
the reciprocal placement and the factor of `J_a(i,0)`.

## Falsification and limits

- Keeping the Stieltjes identities intact until the Lipschitz step avoids a
  circular differentiation assumption. The Radon–Nikodym calculation
  closes once Proposition 6.1 is available.
- A singular continuous component cannot hide at zero: it is excluded on
  every `[r,R]`, and the only possible residual support `{0}` has zero
  Stieltjes mass. No atom/jump is introduced by the strictly increasing
  continuous reparameterization `a <-> L_a`.
- If Proposition 6.1's local Lipschitz input were removed, the Stieltjes
  relations alone would not justify absolute continuity; the source's
  operator regularity estimate is a genuinely necessary dependency in this
  proof as written.
- The canonical-system existence/uniqueness theorem, RKHS construction,
  Lemma 5.6 transfer identities, and Proposition 6.1 estimates are not
  reproved from the original Weil form here. The source's arithmetic input
  still requires local strict positivity. Under RH it applies for every
  finite R; no RH deduction follows from this audit.

No flaw was found in the finite-range Hamiltonian-recovery argument. The
result is a proof-dependency audit plus an independent measure-calculus
derivation, not an independent proof of Suzuki's full construction, Lean
formalization, peer review, or a new Hilbert–Pólya operator.

Primary source: [Suzuki, arXiv:2611.33001v1](https://arxiv.org/html/2611.33001v1), Lemma 5.6, Proposition 6.1, Theorems 1.2/6.2, §§6.4–6.5. See also B3-174 for the full spectral-measure audit.
