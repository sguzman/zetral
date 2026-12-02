# HP-03.62.144 — Infinite point-jet uniqueness on a vertical half-line

Date: 2026-12-02. Status: conditional infinite-series theorem under an
explicit absolute-summability and continuation hypothesis; no derivation of
those hypotheses from strong-dual convergence.

## Question

Can the finite monodromy argument extend to infinitely many simple divisor
points on one vertical half-line, without using the Laplace condition (LS)?

## Theorem

Let \(a\in\mathbb R\), let \(t_j>0\) be distinct, and set
\(q_j=a+it_j\), with coefficients \(\alpha_j\in\mathbb C\). Put
\[
 B_j=\tfrac12\Gamma(-q_j/2),\quad b_j=\alpha_jB_j,\qquad
 \lambda_j=e^{\pi i q_j}=e^{\pi i a}e^{-\pi t_j}.
\]
Assume \(\sum_j|b_j|e^{-\pi t_j}<\infty\). Suppose there is a constant
\(A\) such that, for every integer \(n\ge1\),
\[
 A+\sum_j b_j\lambda_j^n=0.
 \tag{1}
\]
Then \(A=0\) and every \(\alpha_j=0\).

## Proof

Set \(r_j=e^{-\pi t_j}\in(0,1)\). For \(n\ge1\), the series
\(\sum_jb_jr_j^n\) converges absolutely because \(r_j^n\le r_j\) and
\(\sum_j|b_j|r_j<\infty\). Equation (1) reads
\[
 A+e^{n\pi ia}\sum_jb_jr_j^n=0.
\]
Dominated convergence, dominated by \(|b_j|r_j\), gives
\(\sum_jb_jr_j^n\to0\), hence \(A=0\). Define the finite complex
measure \(\nu=\sum_jb_jr_j\delta_{r_j}\) on \([0,1]\). Equation (1) at
\(n=k+1\) gives \(\int r^k d\nu(r)=\sum_jb_jr_j^{k+1}=0\) for every
integer \(k\ge0\). Weierstrass approximation forces \(\nu=0\). Since
the \(r_j\) are distinct and nonzero, every \(b_jr_j=0\), so
\(\alpha_j=0\) because \(B_j\ne0\).

## Link to the damped Laplace identity

In HP-03.62.141, the finite-support decomposition at \(\epsilon=1\) is
\[
 F_1(q)=P_1(q)+\tfrac12\Gamma(-q/2),
\]
where \(P_1(q)\) is single-valued in \(\epsilon\). A normally convergent
infinite identity that can be continued termwise around \(\epsilon=0\)
would yield (1), with \(A=\sum_j\alpha_jP_1(q_j)\). Here
\(|\lambda_j|=r_j=e^{-\pi t_j}<1\), and the weighted condition
\(\sum_j|\alpha_jB_j|r_j<\infty\) gives absolute convergence uniformly
for every sheet number \(n\ge1\). Under RH and this
Fourier convention, positive ordinates \(z_j=\gamma_j>0\) correspond to
\(q_j=s+i\gamma_j\), a vertical half-line with \(a=s\). The theorem gives
a sufficient infinite-series criterion for that one-sided family.

The hypotheses are strictly additional: strong convergence of partial sums
in \(T_\theta'\) gives the regularized zero identity at each fixed positive
\(\epsilon\), but has not been shown to imply the weighted branch-mass
condition or termwise continuation around zero. For the seed-paired
point-evaluation series, \(\alpha_j=c_j\widehat\phi(z_j)\); the theorem
then implies \(c_j=0\) if \(\widehat\phi(z_j)\ne0\). The result is restricted
to point evaluations on a single vertical half-line and does not cover the
negative-ordinate half-line in the same identity, unbounded jet orders, or
the full dual synthesis problem. The positive-ordinate geometry is
RH-conditional; this theorem does not establish RH.

For fixed \(a\), Stirling's vertical-line estimate (DLMF 5.11.9) makes the
weight explicit:
\[
 |B_j|r_j\sim \sqrt{\pi/2}\,(t_j/2)^{-a/2-1/2}
                       e^{-5\pi t_j/4}.
\]
Thus the sufficient condition is an exponentially weighted coefficient
sum; for a seed-paired series \(\alpha_j=c_j\widehat\phi(z_j)\).

Inputs: the incomplete-Gamma decomposition from NIST DLMF 8.7.3,
Stirling's estimate [5.11.9](https://dlmf.nist.gov/5.11.E9), and
Weierstrass polynomial approximation on a compact interval. This is a
conditional reduction, not a novelty claim, RH proof,
operator construction, Lean proof, numerical result, or independent human
review.
