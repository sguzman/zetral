# P07 — Shifted-\(\xi\)/heat comparison and normalized Clark endpoint: source/proof audit

Date: 2026-11-29. Scope: Campaigns LXXXVI–LXXXVIII and B3-07–12/B5-01–15. This is an internal algebraic and logical-scope audit from the pinned research records, not independent human/formal verification or a priority determination.

## 1. Three different endpoint constructions must remain separate

1. **Scalar entire-function deformation:** Suzuki's symmetric horizontal shift \(A^\omega(z)\) versus the rescaled de Bruijn–Newman heat family \(F_t(z)\). Their Fourier multipliers differ at fourth order; the positive-mixture route also fails.
2. **Normalized Hardy/Clark endpoint:** rescaling the imaginary component of Suzuki's Hermite–Biehler pair gives a nontrivial inner-function limit. Its Clark model, under RH, is the scalar zero-divisor multiplication operator.
3. **Multiplicity-augmented spectral-basis limit:** B3-12 repeats each limiting ordinate according to analytic multiplicity and uses noncanonical eigenbasis unitaries to obtain strong-resolvent convergence. This is a different common-space limit from the scalar Hardy/Clark limit.

The normalized scalar Clark models of the shifted and heat families do share an RH-conditional strong-resolvent endpoint (B5-14/15). None of these statements gives convergence of Suzuki's original arithmetic Hamiltonians or a zero-independent Hilbert–Pólya operator.

## 2. B5-01–04 — exact deformation algebra and local zero motion

With \(F(z)=\xi(\tfrac12-iz)\),
\[
A^\omega(z)=\tfrac12(F(z+i\omega)+F(z-i\omega)),
\quad
F_t(z)=8H_t(2z).
\]
The Fourier multipliers are \(\cosh(2\omega u)\) and \(e^{tu^2}\). Setting \(t=2\omega^2\) matches the second-order coefficient but not the fourth:
\[
A^\omega-F_{2\omega^2}=-\frac{\omega^4}{12}F''''+O(\omega^6)
\]
locally uniformly. A scalar time cannot identify the multipliers for nonzero \(\omega\), by injectivity of the Fourier transform on the super-exponentially decaying kernel.

A positive probability mixture would require \(E[T]=2\omega^2\), \(E[T^2]=4\omega^4/3\), hence negative variance \(-8\omega^4/3\). This excludes only positive real heat-time mixtures with the required moments, not signed mixtures or general intertwiners.

For a simple zero \(F(r)=0\), the two branches have common quadratic displacement \(F''(r)/(2F'(r))\); the quartic coefficient difference is \(F''''(r)/(12F'(r))\). This is conditional on a simple selected zero and does not assert that any actual xi zero has nonzero fourth derivative. For a hypothetical order-four zero, the scaled polynomials are \(x^4-6x^2+1\) and \(x^4-6x^2+3\); their four simple roots differ, and Rouché transfers the split to local branches. This is not evidence that xi has a multiple zero.

## 3. B5-05–07 — normalized pair, model-space limit and Clark measure

Under RH, \(E^\omega=A^\omega-iB^\omega\) is Hermite–Biehler for positive shifts in the stated parameter range. Multiplying \(B^\omega\) by the positive factor \(1/\omega\) preserves the HB property. Central differences give
\[
A^\omega\to F,\qquad B^\omega/\omega\to-F',
\qquad \widetilde E^\omega\to E_0=F+iF'.
\]
With \(q=-F'/F=i\xi'(\tfrac12-iz)/\xi(\tfrac12-iz)\), Lagarias's criterion under RH makes \(q\) Herglotz, and
\[
\Theta_0=E_0^\#/E_0=(1+iq)/(1-iq)
\]
is a nonconstant meromorphic inner function. The normalized model-space kernels converge locally uniformly. Weak convergence plus convergence of diagonal kernel norms gives strong convergence of kernel vectors; density and contraction of orthogonal projections then give strong convergence of model-space projections in one \(H^2(\mathbb C_+)\).

For Clark parameter \(\alpha=-1\), the Herglotz function is \(C_{-1}=-iq\), whose real part is \(\operatorname{Im}q\). Near a zero \(r\) of multiplicity \(m_r\), \(q(z)=-m_r/(z-r)+\text{holomorphic}\), so the Clark atom has mass \(m_r\). Meromorphic continuation away from the zero set rules out a continuous component; Stirling and the absolutely convergent zeta logarithmic derivative give \(q(iy)=O(\log y)\), so the linear coefficient at infinity is zero. Thus the Clark measure is the signed xi zero-divisor measure. Its scalar \(L^2(\mu)\) multiplication model has one-dimensional eigenspaces, with multiplicity carried by atom weights.

The Herglotz atom measures of finite shifts converge vaguely to that divisor measure by local uniform convergence and the argument principle on contours around each limiting zero. Each positive-shift root is simple; a cluster of \(m\) such roots around a limiting zero of order \(m\) has total Clark mass tending to \(m\). This is measure convergence, not by itself operator convergence.

## 4. B5-08–13 — canonical systems and high-energy boundary layer

The normalized Weyl quotients \(m_\omega=B^\omega/(\omega A^\omega)\) converge locally uniformly on \(\mathbb C_+\) to \(m_0=-F'/F\). De Branges' inverse correspondence, in trace-normalized gauge, gives locally uniform convergence of integrated Hamiltonians and finite-interval transfer matrices. This is not pointwise or \(L^1_{\rm loc}\) convergence of Hamiltonian densities, nor global strong-resolvent convergence of the original arithmetic Hamiltonians.

The second-order Weyl expansions show no scalar \(t=a\omega^2+o(\omega^2)\) matches the fixed-normalization shifted and heat quotients through order \(\omega^2\). Under RH, Conrey's infinitely many simple critical-line zeros and the paired Hadamard product rule out the required jet identity for every real \(a\). A separate asymptotic on \(z=iy\), \(y\to\infty\), shows the mismatch has a cubic \(\log^3 y\) term, whereas a differentiable near-identity constant real Möbius map changes a Weyl function only by a polynomial of degree at most two in \(q\), hence \(O(\log^2 y)\). This rules out only those scalar/projective repairs; no general intertwiner is excluded.

For \(y=e^{\lambda/\omega}\), the finite-shift quotient satisfies
\[
\omega m_\omega(iy)/i\to\tanh(\lambda/2),
\quad
\omega m_0(iy)/i\to\lambda/2.
\]
This is a concrete nonuniform high-energy layer, not an obstruction to fixed-spectral-parameter strong-resolvent convergence.

The trace-normalized endpoint Hamiltonian average first has a rank-one limit \(\operatorname{diag}(1,0)\), obtained by swapping coordinates and applying the classical canonical high-energy endpoint theorem to \(-1/m_0\). Langer–Pruckner–Woracek regular-variation theory then gives the sharper primitive asymptotics
\[
\int_0^x c(t)dt\sim\frac{4x}{\log^2(1/x)},\qquad
\int_0^x a(t)dt\sim x,\qquad
\int_0^x b(t)dt=o\!\left(\frac{x}{\log(1/x)}\right).
\]
These are endpoint primitive rates only; they do not give uniform tail control or a resolvent limit.

## 5. B5-14/15 — common Clark strong-resolvent limit

For each normalized inner function \(\vartheta_\omega\) in the disk, the \(\alpha=-1\) Clark unitary on its model space has the rank-one formula stated in B5-14. Extending it by \(-I\) on the orthogonal complement gives a unitary on one fixed \(H^2(\mathbb D)\). Local-uniform inner convergence gives weak convergence; convergence of norms gives strong convergence of the Clark kernel vectors, hence the rank-one terms. Together with strong convergence of model-space projections, the extended unitaries converge strongly. Since the limit is unitary, their adjoints also converge strongly. For nonreal spectral parameter \(z\), the Cayley-resolvent function
\[
f_z(u)=\frac{1-u}{(i-z)+(i+z)u}
\]
is continuous on the unit circle (with \(f_z(1)=0\)); continuous functional calculus yields strong convergence of the self-adjoint Clark resolvents. The possible atom at spectral infinity is separately checked to vanish via the linear Herglotz coefficient.

The heat family satisfies the same hypotheses under RH: Rodgers–Tao gives \(\Lambda\geq0\) and RH gives \(\Lambda\leq0\), so \(\Lambda=0\); for \(t\geq0\) the heat functions have real zeros. Their even order-one Hadamard product and reciprocal-square summability make the heat logarithmic derivative Herglotz with zero linear coefficient. The Fourier representation gives local-uniform convergence to the same endpoint quotient. Thus the shifted and heat *normalized scalar Clark models* both converge strongly in resolvent sense to the same Hardy-space endpoint operator. Under \(t=2\omega^2\), their resolvent difference tends strongly to zero at every fixed nonreal \(z\).

This conclusion is RH-conditional and zero-divisor based. It does not give a finite-parameter intertwiner, equality/transfer of positive-parameter zero sets, norm-resolvent convergence, uniformity in \(z\), convergence of the original Suzuki arithmetic Hamiltonians, or a zero-independent Hilbert–Pólya operator. It is also distinct from B3-12's noncanonical multiplicity-fiber strong-resolvent construction.

## 6. Prior art and publication disposition

The shifted-xi HB/canonical family is Suzuki 2012 prior art. De Bruijn–Newman heat flow, Rodgers–Tao's nonnegativity theorem, de Branges canonical-system inverse theory, Clark's unitary model, Cayley transforms and Langer–Pruckner–Woracek regular-variation theory are established ingredients. The P07 candidate value lies in the particular normalized pair, the finite/high-energy obstruction comparisons, and the common-Hardy-space Clark strong-resolvent deduction from those classical ingredients. This is a scoped synthesis, not a new canonical-system or general Clark theorem. Targeted source review does not establish priority; no novelty claim is made.

Editorially this is likely one compact paper with four sections: exact shift/heat symbol comparison and scoped no-go results; normalized HB/model-space and Clark endpoint measure; endpoint canonical primitive asymptotics; common Hardy-space strong-resolvent theorem. B5-03/04 can be a short conditional appendix. Keep B3-12's augmented multiplicity-fiber model separate, not conflated with the scalar Clark limit. No RH proof, no actual multiple zero, no off-line zero, no independent human proof review or external submission.


## Clark normalization correction — 2026-11-29
The real-line Herglotz measure of \(q\) is
\(\mu_0=\sum m_r\delta_r\), with
\(\operatorname{Im}q(x+iy)=\int y/|t-(x+iy)|^2\,d\mu_0(t)\).
The *standard disk* Clark measure is a different normalization. For
\(w=(z-i)/(z+i)\) and \(\xi=(r-i)/(r+i)\), the disk Poisson kernel is
\[
P_w(\xi)=(1+r^2)\frac{\operatorname{Im}z}{|z-r|^2}.
\]
Hence the pushforward of the disk Clark measure to the real line is
\(\sigma_{-1}=\mu_0/(1+r^2)\), with atom weights \(m_r/(1+r^2)\).
The disk Clark unitary is multiplication by \(\xi\) on \(L^2(\sigma_{-1})\);
after Cayley it is multiplication by \(r\). This real-line operator is
unitarily equivalent to multiplication by \(r\) on \(L^2(\mu_0)\) via
\(f(r)\mapsto\sqrt{1+r^2}f(r)\). The manuscript now distinguishes the
two measures and retains the valid operator equivalence.
The Clark rank-one formula coefficient remains the exact Bessonov formula
(16), independently verified from the full PDF.
