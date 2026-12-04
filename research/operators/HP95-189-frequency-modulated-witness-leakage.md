# HP-95.189 — Frequency modulation leaves an amplified Mellin tail

Date: 2026-12-04. Status: the unnormalized witness norms for one
fixed-profile family are quantitatively bounded below. The family is not
ruled out as a normalized frame witness, because the corresponding
evaluator norms have not been included. This applies to a fixed
compactly-supported profile modulated to each zero ordinate.

## Question

Can the HP-95.188 witnesses have moderate norm by modulating one fixed
compactly supported source profile to the ordinate of each simple zero?

## Logarithmic-coordinate formula

Fix `0<a<1`, let `I=(log a,log(1/a))`, and choose a positive
`q_0 in C_c^infinity(I)`. Put

    q_gamma(x)=exp(i gamma x) q_0(x),
    theta_gamma(t)=t^(-1/2) q_gamma(log t),
    Q_0(u)=integral_R q_0(x) exp(-iux) dx.

Then `theta_gamma in C_c^infinity((a,1/a))`, and its right Mellin
transform satisfies

    theta_hat_gamma(1/2+it)=Q_0(t-gamma),
    theta_hat_gamma(beta+i gamma)=D_beta
       := integral_R q_0(x)exp((1/2-beta)x) dx > 0.            (1)

For a simple zero `rho=beta+i gamma`, the HP-95.188 witness has completed
Mellin transform

    H_rho(s)=C(s) zeta(s) theta_hat_gamma(s)/(s-rho),
    C(s)=pi^(-s/2) Gamma(s/2)s(s-1).

Its exact normalized norm is

    ||b_rho||^2 =
      [2 pi |C(rho) zeta'(rho) D_beta|^2]^(-1)
      integral_R |(1/2+it)(-1/2+it) zeta(1/2+it)|^2
          |Q_0(t-gamma)|^2/|1/2+it-rho|^2 dt.                 (2)

Here `C(rho)=pi^(-rho/2)Gamma(rho/2)rho(rho-1)` is the completed
multiplier at the selected zero. The critical-line norm integral is for
the uncompleted right Mellin transform: completion's Gamma factor must
be divided out by Mellin-Plancherel. The denominator still includes
`|Gamma(rho/2)| ~ gamma^(beta/2-1/2)exp(-pi gamma/4)`, while a fixed
critical-line interval near `t=0` samples `Q_0(-gamma+O(1))` without that
exponential decay.

## Smooth profile with a subexponential Fourier lower bound

The leakage issue is not an artifact of a profile with real Fourier zeros.
Let `ell_n=c/n^2` with `sum ell_n < |I|`, and let

    p_n(x)= alpha exp(alpha x)/(exp(alpha ell_n)-1),
             0<=x<=ell_n,   alpha>0.

Take `q_base` to be the infinite convolution of the probability densities
`p_n`, translated into `I`. Its Fourier transform is the convergent
product of

    P_n(u)= alpha (exp((alpha-iu)ell_n)-1)
                  /((exp(alpha ell_n)-1)(alpha-iu)).

For real `u`,

    |P_n(u)| >= alpha/sqrt(alpha^2+u^2),

because `|exp(alpha ell_n)exp(-iu ell_n)-1| >= exp(alpha ell_n)-1`.
For `n>N`, choose `N` a sufficiently large fixed multiple of
`sqrt(c|u|)`; then the centered phase of each factor is at most
`|u|ell_n/2`, so

    product_(n>N)|P_n(u)| >= exp(-C |u|^2 sum_(n>N)ell_n^2)
                          >= exp(-C sqrt(|u|)).

The first `N` factors each have the displayed polynomial lower bound,
which gives

    |Q_base(u)| >= exp(-C sqrt(|u|) log(2+|u|)).                (3)

An upper-product estimate on the first fixed multiple of `sqrt(|u|)`
factors gives `|Q_base(u)|<=exp(-c sqrt(|u|))`: for all sufficiently large
`n`,

    |P_n(u)| <= C/(|u|ell_n)=C n^2/(c|u|).

Choose `N=floor(d sqrt(c|u|))` with fixed small `d>0` so `C d^2<1/2`.
Each factor from a fixed `n_0` through `N` is then at most `1/2`, and every
remaining factor is at most `1`. This gives the claimed upper bound. Thus
`Q_base` is rapidly decreasing, its inverse Fourier transform is a smooth
compactly supported density, and its real-axis product has no zeros.
Translation changes only the phase, not (3).

## Consequence for this witness family

Choose a closed interval `J` around zero on which
`zeta(1/2+it)` and `C(1/2+it)` are bounded away from zero; this is possible
since `zeta(1/2) != 0`. For `t in J`,
`|1/2+it-rho|<=C gamma` for large `gamma`, and (3) gives uniformly

    |Q_0(t-gamma)| >= exp(-C sqrt(gamma)log(2+gamma)).

Stirling's formula uniformly for `0<beta<1` gives
`|C(rho)|<=C gamma^2 exp(-pi gamma/4)`. Also `D_beta` is bounded below
uniformly for `beta in [0,1]`, since `q_0` is positive with fixed compact
support. The classical polynomial vertical-strip bound for zeta and
Cauchy's estimate give `|zeta'(rho)|<=C gamma^M` for some fixed `M`.
Restricting (2) to `J` therefore proves, for this fixed profile,

    ||b_rho|| >= exp(pi gamma/4-C sqrt(gamma)log(2+gamma))
                    /(C gamma^(M+3)).                         (4)

For every sufficiently high simple zero, the unnormalized witness bound
is exponentially large. Hence along any unbounded simple-zero sequence
this fixed-profile witness norm grows exponentially. This makes the raw
HP-95.188 lower-eigenvalue bound weak. It does not decide the normalized
quantity `||z_rho|| ||b_rho||`; see HP-95.191.

## Limits and falsification

- This establishes raw witness growth for `q_gamma=e^(i gamma x)q_0` for
  the constructed smooth profile. It is not a lower bound for the optimal
  witness norm and does not reject arbitrary `theta_rho`.
- The mechanism is low-frequency leakage of a compactly supported Mellin
  source, amplified by the Gamma normalization at a high zero.
- The bound uses a fixed critical-line interval and standard polynomial
  zeta bounds. It does not use RH, numerical zero locations or simplicity
  beyond the selected witness.
- The infinite-convolution regularity and product estimates are derived
  here; no novelty claim, normalized frame theorem or RH conclusion is
  made.

## Backlog

- **Question:** Can zero-dependent compact profiles suppress the
  low-frequency leakage in (2) enough to give subexponential witness
  norms, or does support-constrained uncertainty force a comparable cost?
- **Prerequisites:** HP-95.188/.189; exact support window and evaluator
  normalization; Mellin Plancherel and quantitative Paley-Wiener estimates.
- **Expected information gain:** A successful estimate would give a
  quantitative route to finite Gram conditioning; an uncertainty lower
  bound would eliminate a broad witness-optimization strategy.
- **Experimental design:** Optimize the quadratic form in (2) over
  `C_c^infinity(I)` subject to `theta_hat(rho)=1`; first derive its
  reproducing-kernel/positive-operator formulation, then test restricted
  Gevrey families analytically. Finite optimization is not the unrestricted
  infimum.
- **Dependencies:** zero ordinates, zeta derivative bounds, and spectral
  concentration estimates for compactly supported functions.
- **Acceptance:** A rigorous zero-dependent profile bound or a rigorous
  lower bound for the constrained infimum in (2), combined with evaluator
  norm scaling. Raw witness growth alone does not pass.
- **Verification:** Independently check the Mellin coordinate change,
  infinite-convolution regularity and lower product bound, and Stirling
  exponents; maintain the stated profile-only scope.

## Source basis

Burnol's construction of `G(s)=s(s-1)theta_hat(s)zeta(s)` and division
by a selected simple zero is from the proof of Theorem 6.7 in J.-F.
Burnol, *J. Théor. Nombres Bordeaux* 16 (2004), 65–94,
<https://doi.org/10.5802/jtnb.434>. Modulation and leakage estimates are
derived in this note. Section 1, equation (7), gives the unitary
uncompleted Mellin transform; it is used for the corrected norm.
