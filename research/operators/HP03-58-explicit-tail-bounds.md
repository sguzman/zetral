# HP-03.58.1 — Explicit endpoint tails for the rank-one boundary integral

Date: 2026-11-30. Status: rigorous analytic estimates, manually derived;
independent review and numerical integration outstanding.

## Question

Can the small- and large-ordinate tails in

    H(a)=2a integral_0^infinity |zeta(1/2+ix)|^2/(x^2-a^2) dx

be enclosed by explicit constants without using a finite zero computation?
The integral is interpreted at a positive critical-line zero `a`, where the
zero cancels the apparent singularity. These estimates bound only the tails;
they do not certify a zero or evaluate the compact interval.

## Small-x bound from the alternating eta series

For `s=1/2+ix`, define `eta(s)=sum_{n>=1}(-1)^(n-1)n^(-s)` by its
conditionally convergent Dirichlet series. With
`A(t)=sum_{n<=t}(-1)^(n-1)`, one has `|A(t)|<=1`. Summation by parts gives,
for `Re(s)>0`,

    eta(s)=s integral_1^infinity A(t)t^(-s-1)dt,

and hence `|eta(s)| <= |s|/Re(s) = 2|s|`. The identity
`eta(s)=(1-2^(1-s)) zeta(s)` applies here, and
`|1-2^(1-s)| >= 2^(1/2)-1`. Thus for `0<=x<=1`,

    |zeta(1/2+ix)| <= sqrt(5)/(sqrt(2)-1),
    |zeta(1/2+ix)|^2 <= 15+10sqrt(2).

For `0<r<=min(1,a/2)`, `a^2-x^2 >= 3a^2/4` on `[0,r]`, so

    |2a integral_0^r |zeta(1/2+ix)|^2/(x^2-a^2) dx|
      <= 8(15+10sqrt(2)) r/(3a).

More generally, whenever `0<r<a`, the same argument without the
`r<=a/2` simplification gives the sharper-when-useful form

    |H_[0,r](a)| <= 2a(15+10sqrt(2))r/(a^2-r^2),  (r<=1).

The eta integral representation follows directly by partial summation and
does not assume RH or any zero data. The small-tail estimate is conditional
only on the explicit parameter inequalities shown.

## Large-x bound from Lehman

Lehman’s explicit critical-line estimate is

    |zeta(1/2+ix)| <= 4(2pi)^(-1/4)x^(1/4),  x>=128pi.

Platt and Trudgian explicitly attribute this range to Lehman, Lemma 2, and
separate the lower interval `[0.2,128pi)` as requiring direct computation;
this note uses no such finite verification. For
`R>=max(128pi,2a)`, `x^2-a^2 >= 3x^2/4`, and therefore

    |2a integral_R^infinity |zeta(1/2+ix)|^2/(x^2-a^2) dx|
      <= 256a/(3 sqrt(2pi R)).

Indeed, the pointwise integrand is at most
`128a/(3sqrt(2pi)) x^(-3/2)`, whose integral is
`256a/(3sqrt(2pi R))`. This bound is intentionally conservative; it tends
to zero only as `R^(-1/2)`. No stronger exponent is claimed from the
classical second moment without a proved quantitative remainder suitable
for this weighted tail.

## Consequences and limits

The two estimates give explicit endpoint allowances once an interval
`[r,R]` is chosen and an enclosure for `a` is supplied. For interval
certification, the inequalities must be evaluated outward-rounded with the
root interval (and the compact integral must still handle its removable
singularity by root factorization). These estimates alone neither prove
`H(a)=0` nor show it is nonzero. The broad middle interval and root isolation
remain uncomputed. No simple-zero assumption is needed for these tail bounds;
the interval quadrature design may still choose to certify simplicity for
its root-factorization implementation.

## Sources and verification status

R. Sherman Lehman, “On the distribution of zeros of the Riemann zeta-function,”
*Proceedings of the London Mathematical Society* (3) 20 (1970), 303–320,
Lemma 2, DOI: <https://doi.org/10.1112/plms/s3-20.2.303>. The source statement
of the threshold and constant is also reproduced explicitly in D. J. Platt
and T. S. Trudgian, “An explicit van der Corput estimate for
`zeta(1/2+it)`,” *Journal of Number Theory* 147 (2015), 842–851,
<https://doi.org/10.1016/j.jnt.2014.07.006>.

Both estimates were checked algebraically from the cited bound and the
summation-by-parts formula. No code, numerical integration, Lean proof, or
independent human review was used. The article's mention of a direct check
below `128pi` is explicitly not used here.
