# B3-101 — Explicit kernel error moduli and the missing aperture rate

Date: 2026-11-28. Campaign XCVII, PWPB-03.113. Conditional analytic error
bounds in terms of source convergence moduli; no effective rate in `a` is
derived from the cited theorems.

## Canonical-product displacement bound

Assume RH. Let `gamma_n` be the distinct positive zero ordinates and
`gamma_(a,n)>=gamma_n` the local ordinates, with
`gamma_(a,n)->gamma_n` for each fixed `n`. Define

    D_a = sum_n (gamma_n^(-2)-gamma_(a,n)^(-2)),
    P_r = product_n (1+r^2/gamma_n^2).

Both are finite, `P_r<infinity`, and `D_a->0` by dominated convergence.
For `|z|<=r`, telescoping finite products and passing to the locally uniform
limit gives

    sup_(|z|<=r) |A_a(z)-A_infinity(z)| <= r^2 P_r D_a.

Write

    c_(a,n)=2/[gamma_(a,n)^2 J_a(gamma_(a,n),gamma_(a,n))],
    c_(infinity,n)=2 m_(gamma_n)/gamma_n^2,
    C_a=sum_n |c_(a,n)-c_(infinity,n)|.

The finite spectral identity and product cancellation give

    U_(a,12)(z)=q_a(z)A_a(z)
      =z sum_n c_(a,n) product_(k != n)(1-z^2/gamma_(a,k)^2).

The limiting logarithmic derivative gives the analogous series for
`Q_xi A_infinity`. The source's Proposition 8.1 gives
`sum_n c_(a,n)=ell_a->ell_infinity`; Proposition 2.3 gives
`c_(a,n)->c_(infinity,n)` pointwise. Positivity and convergence of total
masses imply `C_a->0` by Scheffe's lemma, but provide no rate in `a`.

Telescoping each removed-factor product and separating coefficient and
product errors yields

    sup_(|z|<=r) |U_(a,12)(z)-Q_xi(z)A_infinity(z)|
       <= r P_r C_a + r^3 P_r ell_infinity D_a.

The estimate is uniform across local spectral poles because `A_a` cancels
them termwise. The first term is the spectral-weight error; the second is
the local-zero displacement error.

## Weighted-average error

For a locally uniformly convergent family `V_b->V_infinity` appearing in
the source's integral identities, define

    eps_V(b0;K)=sup_(b>=b0,z in K)|V_b(z)-V_infinity(z)|,
    I_V(b0;K)=integral_0^b0 gamma(b)
                       sup_(z in K)|V_b(z)-V_infinity(z)| db.

For `a>=b0`, splitting the normalized average at `b0` gives

    (1/m_a) integral_0^a gamma(b)|V_b-V_infinity|_K db
       <= I_V(b0;K)/m_a + eps_V(b0;K).

The source has `m_a>=a^2/ell_infinity`, but supplies no aperture modulus
for the tail `eps_V` or for `D_b,C_b`. Thus this proves qualitative
convergence, not an effective aperture rate.

## Negative-shift consequence

If `eta_a(K)` bounds the normalized zero-shift kernel error, then the
zero-shift feature residual obeys
`||r_(a,z)||^2<=O_K(m_a eta_a(K))`. Since
`M=A_a(A_a+L)^(-1)` is a contraction, a sufficient condition for the
shifted transverse residual to be `o(d_(a,L))` is

    eta_a(K)=o(d_(a,L)/m_a),
    d_(a,L)=J_(a,-L)(0,0)~2a/L.

This is not necessary because the shifted metric may reduce the residual
further. The published qualitative convergence proves neither this
condition nor a contrary lower bound, so the secondary-channel question
remains open.

The product and weighted-average inequalities are derived here. The
ordered-zero, diagonal-weight and total-mass convergences and canonical
system identities are imported from Suzuki, arXiv:2610.32704v1 Theorem 1.1
and arXiv:2611.33001v1 Propositions 2.3, 7.3, 8.1 and Theorem 6.2. No
numerical data, Lean verification or novelty claim is made.
