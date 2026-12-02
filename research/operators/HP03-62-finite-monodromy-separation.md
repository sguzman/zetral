# HP-03.62.143 — Finite-support jet uniqueness from monodromy

Date: 2026-12-02. Status: conditional finite-support theorem; no conclusion
for infinite divisor sums.

## Question

Can the regularized identities from HP-03.62.141 eliminate a finite sum of
divisor jets without assuming the weighted summability condition (LS)?

## Theorem

Let \(q_1,\ldots,q_r\in\mathbb C\setminus 2\mathbb Z\) be distinct, with
no separation assumption modulo \(2\mathbb Z\). For each \(j\), choose a
finite order \(d_j\) and coefficients \(c_{jk}\in\mathbb C\). Define, for
\(\epsilon>0\),

\[
 F_\epsilon(q)=\tfrac12\epsilon^{q/2}\Gamma(-q/2,\epsilon).
\]

If

\[
 \sum_{j=1}^r\sum_{k=0}^{d_j}c_{jk}
       \partial_q^kF_\epsilon(q_j)=0
       \qquad\text{for every }\epsilon>0,
\]

then every \(c_{jk}=0\).

## Proof

The incomplete-gamma expansion (DLMF 8.7.3) writes, locally uniformly for
\(q\notin2\mathbb Z_{\ge0}\),

\[
 F_\epsilon(q)=P_\epsilon(q)+B_\epsilon(q),\quad
 P_\epsilon(q)=\frac1q+\frac12\sum_{m\ge1}
 \frac{(-1)^{m+1}\epsilon^m}{m!(m-q/2)},\quad
 B_\epsilon(q)=\tfrac12\epsilon^{q/2}\Gamma(-q/2).
\]

Here \(P_\epsilon(q)\) is single-valued in \(\epsilon\), while one positive
counterclockwise circuit about zero sends \(B_\epsilon(q)\) to
\(e^{\pi i q}B_\epsilon(q)\). The finite identity on the positive axis
therefore continues to the universal cover of a punctured neighborhood of
zero and remains zero after any integer \(n\) of circuits.

Fix \(\epsilon>0\), group the parameters by the multiplier
\(\lambda=e^{\pi i q}\), and use
\[
 \partial_q^k(e^{n\pi iq}B_\epsilon(q))
 =e^{n\pi iq}\sum_{\ell=0}^k {k\choose\ell}
   (n\pi i)^{k-\ell}B_\epsilon^{(\ell)}(q).
\]
The continued identity is an exponential polynomial in integer \(n\): a
constant term from all \(P_\epsilon\), plus one term
\(\lambda^n p_\lambda(n)\) for each multiplier class. The class
multipliers are nontrivial because no \(q_j\) is even. The
Vandermonde/Jordan independence of \(n^a\lambda^n\) for distinct
nonzero \(\lambda\) implies each class polynomial is zero.

It remains to separate jets within one class. Choose a representative
\(q_0\); its parameters are \(q_0+2m\) for distinct integers \(m\). Put
\[
 C_m(q)=\frac{\Gamma(-q/2-m)}{\Gamma(-q/2)}.
\]
The complete-Gamma recurrence (DLMF 5.5.1, iterated in both directions) gives
\(B_\epsilon(q+2m)=\epsilon^m C_m(q)B_\epsilon(q)\), with
\(C_m(q_0)\ne0\). After factoring out the common monodromy multiplier,
the class polynomial after removing its factor \(e^{n\pi iq_0}\) is
\[
 p_\lambda(n)=\sum_{m,k}c_{m,k}
   e^{-n\pi iq_0}\partial_q^k\!\left[e^{n\pi iq}
       \epsilon^m C_m(q)B_\epsilon(q)\right]_{q=q_0}.
\]
Let \(D\) be the largest jet order still present. The coefficient of
\(n^D\) is
\[
 (\pi i)^D B_\epsilon(q_0)
      \sum_m c_{m,D}C_m(q_0)\epsilon^m.
\]
It vanishes for every \(\epsilon>0\). Since \(B_\epsilon(q_0)\ne0\),
and the exponents \(m\) are distinct integers, this finite Laurent
polynomial identity forces every \(c_{m,D}=0\). Descending on the jet
order gives all coefficients in the class zero, and hence all
\(c_{jk}=0\).

## Scope and collision check

This is an exact finite-support statement. It applies to a finite divisor-jet
annihilator only if its regularized average is identically zero for every
positive \(\epsilon\), and every parameter avoids \(2\mathbb Z\). Equal
multipliers are handled by the distinct integer powers of \(\epsilon\)
within each class. The proof does not pass a strong-dual limit through an
infinite sum, derive (LS) for an infinite divisor family, or treat the
exceptional even-integer parameters, where poles and logarithmic monodromy
can occur. The infinite-series gate from HP-03.62.142 remains unchanged.

The incomplete-Gamma expansion and complete-Gamma recurrence are standard
(NIST DLMF [8.7.3](https://dlmf.nist.gov/8.7.E3) and
[5.5.1](https://dlmf.nist.gov/5.5.E1)). The
exponential-polynomial independence is the elementary finite-dimensional
Vandermonde/Jordan argument. This is a finite-support algebraic deduction,
not a novelty claim. No RH assumption, operator
construction, Lean proof, numerical verification, or independent human
review is claimed.
