# HP-03.62.108 — A Bessel phase mixture still has a sublinear tail

Date: 2026-12-01. Status: explicit continuous-mixture asymptotic; manual
contour and mode comparison, no independent human review.

## Question and phase law

Consider the positive continuous phase measure

    dmu(c)=exp(-c-1/c)dc,  c>0,

and average `exp(i*c/s^2)` against it. This law suppresses both the small-c
and large-c endpoints and has an exact Bessel transform, making it a useful
test of a noncompact continuous mixture.

## Exact Bessel transform and endpoint profile

For `u>0`,

    M(u)=integral_0^infinity exp(-c-1/c)exp(i*c*u)dc
        =2*(1-i*u)^(-1/2)*K_1(2*sqrt(1-i*u)).

This follows from the standard K-integral after scaling; see
[NIST DLMF §10.32](https://dlmf.nist.gov/10.32). The principal square root
has argument tending to `-pi/4` as `u->infinity`. The large-argument K
asymptotic in [DLMF §10.40](https://dlmf.nist.gov/10.40) gives

    M(u)=sqrt(pi)*(1-i*u)^(-3/4)*exp(-2*sqrt(1-i*u))*(1+O(u^(-1/2))).

With `u=s^(-2)`, expand the branches at `s=0`:

    M(s^(-2))=sqrt(pi)*exp(3*pi*i/8)*s^(3/2)
              *exp(-sqrt(2)*(1-i)/s)*(1+O(s)).

After the additional flat factor `exp(-1/s)`, the mixed carrier is

    rho(s)=sqrt(pi)*exp(3*pi*i/8)*s^(3/2)
           *exp(-beta/s)*(1+O(s)),
    beta=1+sqrt(2)-i*sqrt(2),

times a smooth cutoff equal to one near zero. Its Fourier-line Laplace
envelope has stretched-exponential `sqrt(T)` decay, so `F=L_w Q` is
Schwartz on the Fourier line and has the full Xi zero divisor.

## Inverse theta saddle

For `R=exp(2x)`, the first theta mode has leading local exponent

    -beta/s-2*pi*R*s.

Its saddle is `s0=sqrt(beta/(2*pi*R))`, with `Re(s0)>0`. The positive-real
contour deforms through this saddle within the sector where both endpoint
and Laplace factors decay. Equivalently, extend the leading integral to the
half-line and use its K-transform, including the algebraic amplitude
`s^(3/2)`. The theta phase correction `-2*i*pi*R*s^2` is order one at the
saddle and contributes a nonzero factor `exp(-i*beta)`; cubic and higher
terms are `o(1)`. The saddle coefficient is therefore nonzero, with

    log|I_1(R)|=-A_1*sqrt(R)+O(log R),
    A_1=2*sqrt(2*pi)*Re(sqrt(beta))>0.

The cutoff transition is `O(exp(-cR))` from exact theta damping. For `n>=2`,
the real-axis absolute bound uses
`Re(beta)=a=1+sqrt(2)` and `sin(2s)>=3s/2`:

    |I_n(R)| <= poly(n,R)*exp(-2*n*sqrt(3*pi*a/2)*sqrt(R)).

This has a strict gap over the first-mode rate: the squared n=2 bound
coefficient is `24*pi*a`, while `A_1^2=4*pi*(|beta|+a)`; the former is
strictly larger. Thus all higher modes sum to an exponentially smaller
remainder. The full inverse has the same `sqrt(R)` logarithmic rate and
lies outside every `T_a`.

## Disposition and limits

This noncompact continuous phase law also fails to produce a test-space
zero-jet example. It reduces to a reciprocal-phase endpoint with a complex
coefficient and polynomial amplitude. It does not rule out compactly
supported signed phase laws or arbitrary continuous superpositions, and it
does not give a synthesis counterexample, RH result, or operator. The
contour perturbation and exact theta mode sum are manual and need independent
review. No numerical or Lean verification is claimed.
