# P19 finite-moment obstruction — 2026-11-29

Read the complete pinned APM03 and APM04 notes at baseline c304f72329654027a41faa273eb9b8fa0474941d:
- [Exterior bounds](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/positivity/APM03-finite-moment-capacity-enclosures.md)
- [Interior obstruction](https://github.com/sguzman/zetral/blob/c304f72329654027a41faa273eb9b8fa0474941d/research/positivity/APM04-audit-and-interior-obstruction.md)

Reconstructed exterior completed-square bounds, singular Gram matrix nullspace, weighted density by exponential-moment uniqueness, atom compensation and diagonal compact-resolvent realization. Strengthened the finite-data conclusion to every real interior value by a convex combination of two bracketing measures, preserving individual positive separation but not uniform separation. Explicit exact N=1 example checked algebraically: weights at -1,2,x preserve M0=2 and M1=1 and give m(0)=-3/8-x/8+1/(4x). Uniform exponential integrals at the original radius follow from bounded finite perturbations; no preservation of a given negative count or externally certified gap. The measure need not itself be discrete for the compensation; operator realization section requires locally finite discrete support.

Prior-art search retrieved DLMF 18.40(ii) classical moment problem, Schmüdgen's 2017 The Moment Problem publisher description, and Weyl-circle/truncated moment transform literature (e.g. arXiv:1506.06589 abstract). No full theorem-level priority comparison, and the underlying interpolation and moment framework is classical. Disposition: explanatory technical note, not independent novelty claim; consolidate with P19 if later audit warrants. No external review or submission.

Lean files contain two targeted statements: finite weighted sum cancellation under supplied cardinal identity and positivity under a sufficient mass bound. They are not a proof of interpolation existence, measure theory or the resolvent divergence. Extended CI expected theorem allowlist; verification pending. Earlier publication CI queued/pending, newest run must build all sources. No fresh PDF claimed.


## Detailed proof reconstruction and prior-art boundary — 2026-11-29

### Interior compensation theorem

Let the moment constraints be degrees 0 through N. Pick N+1 distinct atoms x_j in the original support, with positive masses w_j, and their cardinal polynomials L_j. Because z lies in a support gap, choose a compact interval I about z disjoint from the support. For every x in I, the L_j(x) are uniformly bounded, so one fixed epsilon>0 satisfies epsilon sup_I |L_j|<w_j for every j. The compensated measure
\[
\mu_x=\mu+\varepsilon\delta_x-\varepsilon\sum_{j=0}^N L_j(x)\delta_{x_j}
\]
is positive, has the original support outside I unchanged, and has the same moments since every polynomial p of degree <=N obeys p(x)=sum_j L_j(x)p(x_j). The perturbation is confined to a fixed compact set, so even the exponential moment at the original radius remains uniformly bounded over x in I.

For the transform m(z)=∫(t-z)^(-1)dμ(t), the correction is exactly
\[
m_x(z)-m(z)=\frac{\varepsilon}{x-z}
-\varepsilon\sum_j\frac{L_j(x)}{x_j-z}.
\]
The second term is uniformly bounded on I. The first tends to +infinity as x approaches z from the right and -infinity from the left. For any prescribed R in R choose x_-,x_+ on the two sides with m_{x_-}(z)<R<m_{x_+}(z). The convex combination θμ_{x_-}+(1-θ)μ_{x_+} attains R exactly, preserves positivity and all N+1 moments, retains the exponential moment, and has support in a finite union of sets each separated from z. Its gap is positive for each chosen R, but is not bounded below uniformly as R varies. If the original support is discrete and locally finite, each competing support remains so after finitely many added/adjusted atoms.

The atom hypothesis is essential to this proof: it supplies N+1 independently adjustable positive masses. This construction does not cover arbitrary or degenerate truncated moment sequences, nor does it preserve a specified common support gap, spectral count below z, or an exact support topology beyond the conditions stated.

### Exact N=1 example

For μ=δ_{-1}+δ_2, z=0, N=1, cardinal polynomials are L_0(x)=(2-x)/3 and L_1(x)=(x+1)/3. Taking epsilon=1/4 gives positive weights 1-(2-x)/12, 1-(x+1)/12, and 1/4 at -1,2,x. Total mass is 2 and first moment is 1. Direct evaluation yields m_x(0)=-3/8-x/8+1/(4x), confirming the manuscript formula and its two-sided divergence.

### Exterior variational bounds

For d=ell-z>0 and translated measure ν on [0,∞), the exact identity
\[
\int\frac{d\nu(x)}{x+d}
=2\int p\,d\nu-\int(x+d)p^2d\nu
+\int(x+d)\left(p-\frac1{x+d}\right)^2d\nu
\]
gives lower bounds by maximizing over degree-n polynomials. The Gram matrix of the quadratic term is G_ij=M_(i+j+1)+dM_(i+j); the linear vector is b_i=M_i. Since a null polynomial of G vanishes ν-a.e., b is orthogonal to ker G and the finite supremum is b^T G^†b. Exponential integrability makes polynomials dense in L²((x+d)ν) and L²(x(x+d)ν): an orthogonal vector would induce a finite signed measure with an exponential moment and all moments zero; analyticity of its Laplace transform and Fourier uniqueness force that measure to vanish. Applying the same bound to xν gives L_n^(x) increasing to ∫x/(x+d)dν. Since d C(d)+∫x/(x+d)dν=M_0, the bounds U_n=(M_0-L_n^(x))/d decrease to C(d). This is an exterior resolvent enclosure, not an interior one.

### Classical overlap and novelty posture

The general finite moment problem, its Nevanlinna/Weyl parameterizations, moment matrices, quadrature, and extremal representing measures are classical. Relevant leads include:
- NIST DLMF §18.40(ii), classical moment problem: https://dlmf.nist.gov/18.40
- Schmüdgen, *The Moment Problem* (2017): https://doi.org/10.1007/978-3-319-64546-9
- Zalar, *Weyl Sets in a Truncated Matricial Stieltjes Moment Problem* (2022), which discusses sets of Stieltjes-transform values at a fixed nonreal point: https://doi.org/10.1007/s11785-022-01283-y
- *The Classical Moment Problem*, Sodin lecture notes, §5.1, which discusses Stieltjes-transform loci of representing measures: https://maths.qmul.ac.uk/~s_sodin/teaching/moment/clmp.pdf
- Adamyan–Tkachenko–Urrea, *Solution of the Stieltjes Truncated Moment Problem* (2003): https://www.heldermann-verlag.de/jaa/jaa09/jaa0903.pdf

These sources make it inappropriate to claim a new general theorem about finite moment transform ranges. This audit did not establish whether the precise real-gap, fixed-atom-count, positive exponential-moment compensation lemma appears verbatim in prior literature. Its likely publication role is a self-contained pedagogical counterexample or a short appendix to the larger rank-one spectral-testing discussion, not a standalone novelty claim. The project-specific use is to warn that interior rank-one secular factors cannot be certified from a finite moment list without an independently certified gap/separation or further structural information.

The displayed proof is elementary and internally reconstructed; classical overlap has been identified but not exhaustively prioritized. The external sources above were located by targeted search excerpts; full theorem-by-theorem comparison remains pending. No RH claim, actual zeta spectral conclusion, independent human review, or external submission.
