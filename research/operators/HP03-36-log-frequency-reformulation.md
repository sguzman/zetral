# HP-03.36 — Log-frequency form of the weighted evaluator norm

Date: 2026-11-30. Status: exact norm reformulation and ambient-space negative
test; the admissible Sonine-space evaluation question remains unresolved.

## Question

Can the completed-Mellin evaluator inequality from HP-03.34 be understood in a
function-space norm that makes the missing admissibility constraint explicit?
In particular, can a weighted-boundary counterexample be accepted without
checking both Sonine/Hardy conditions?

## Exact graph-norm identity

For \(F\in H_S=\widehat{L_1}\), set

\[
G(t)=M F(1/2+it),\qquad
g(x)=\frac1{2\pi}\int_{\mathbb R}G(t)e^{itx}\,dt,
\]

where the inverse Fourier transform is interpreted in \(L^2\). With this
normalization, Parseval gives

\[
\frac1{8\pi}\int_{\mathbb R}(t^2+1/4)^2|G(t)|^2\,dt
 =\frac14\left\|-g''+\frac14g\right\|_{L^2(\mathbb R)}^2.
\]

The identity holds whenever either side is finite, in the weak-derivative
sense. Since the Fourier multiplier \(t^2+1/4\) is bounded above and below
by positive multiples of \(1+t^2\), this norm is equivalent to the usual

\[
\|g\|_{H^2(\mathbb R)}^2
=\int_{\mathbb R}(1+t^2)^2|G(t)|^2\,dt.
\]

Thus the HP-03.34 denominator is precisely an \(H^2\)-type graph norm in the
variable dual to critical-line frequency. For a critical-line zero
\(\rho=1/2+i\gamma\), the numerator is the point value \(G(\gamma)\) of the
Fourier transform of \(g\). For derivative evaluators it is the corresponding
complex derivative of the analytic continuation, when defined.

## Falsification check on the ambient space

The graph norm alone cannot bound point evaluation uniformly even on smooth
rapidly decreasing test functions equipped with the weighted \(L^2\) norm.
Fix \(\gamma\in\mathbb R\) and a smooth rapidly decreasing \(\varphi\) with \(\varphi(0)\ne0\). The functions

\[
G_n(t)=n^{1/2}\varphi(n(t-\gamma))
\]

have bounded weighted norm, since after \(u=n(t-\gamma)\) their squared
norms converge to
\((\gamma^2+1/4)^2\|\varphi\|_2^2/(8\pi)\), while
\(|G_n(\gamma)|=n^{1/2}|\varphi(0)|\to\infty\). For any fixed derivative
order \(k\), choose \(\varphi^{(k)}(0)\ne0\); the same amplitude
\(n^{1/2}\) gives bounded weighted norms and a kth point derivative of size
proportional to \(n^{k+1/2}\).

These are ambient weighted-space tests only. They have not been shown to be
completed Mellin transforms of elements of \(L_1\), and therefore are **not**
counterexamples to HP-03.36. This distinction is essential: Burnol's
Proposition 4.1 characterizes the bare Mellin boundary value \(F(s)\) by the
two simultaneous conditions

\[
F(s)\in\frac{s}{s-1}A^sH^2,
\qquad
\chi(s)F(1-s)\in\frac{s}{s-1}A^sH^2.
\]

The second, reflected condition encodes the cosine-transform side. A valid
counterexample sequence must satisfy both conditions for every n and the
gamma-completion relation \(G(t)=\pi^{-s/2}\Gamma(s/2)F(s)\) on the critical
line. No such sequence is constructed here.

## Consequence and next design

The question is now a trace/embedding problem for the image under completed
Mellin transformation of the intersection of those two Hardy classes, with
the target norm equivalent to \(H^2\) in the dual logarithmic variable.
The ambient bump construction proves that the polynomial weight alone is
insufficient; it says nothing about whether the coupled Sonine constraints
restore point-evaluation continuity. Next seek an admissible family using
Burnol's exact Hardy model (or the cosine-invariant/logarithmic model), and
verify both half-plane conditions symbolically before estimating its graph
norm. Alternatively prove a trace inequality using both conditions jointly.

## Evidence and limits

Primary source: Burnol, *Two complete and minimal systems associated with the
zeros of the Riemann zeta function*, arXiv:math/0203120v7, Proposition 4.1
and Proposition 2.2. Proposition 4.1 gives the two-sided Hardy
characterization; Proposition 2.2 supplies completed-Mellin evaluation.
HP-03.34 supplies the exact factor normalization. The Fourier identity and
ambient bump scaling above are direct calculations. No numerical experiment,
Lean formalization, novelty claim, or external human review was performed.
This does not decide image minimality, construct an operator, or imply RH.
