# HP-95.64 — Interior smooth core for the logarithmic Fourier domain

Date: 2026-12-02. Status: rigorous unconditional density theorem for the
logarithmic source domain; no zeta-weighted core conclusion by itself.

## Theorem

Fix `L>0`, `I=(-L,L)`, and
`ell(t)=1+log^+|t|`. Extend sources by zero outside `I` and set

    H_log(I) = {h in L2(R): supp(h) subset [-L,L],
                           integral ell(t)|Fh(t)|^2 dt < infinity}.

Then `C_c^infinity(I)` is dense in `H_log(I)` for the norm
`r_log(h)^(1/2) = ||Fh||_(L2(ell dt))`.

## Proof

Let `h in H_log(I)` and, for `0<lambda<1`, define the inward compression
`h_lambda(x)=h(x/lambda)`. Its support lies in `[-lambda L,lambda L]`, and
the Fourier convention gives

    F h_lambda(t) = lambda Fh(lambda t).

Dilations are strongly continuous on `X=L2(R,ell(t)dt)` as `lambda -> 1`.
To see this, write `D_lambda F(t)=lambda F(lambda t)`. For
`1/2<=lambda<=1`,

    ||D_lambda F||_X^2
       = lambda integral ell(u/lambda)|F(u)|^2 du
       <= C integral ell(u)|F(u)|^2 du,

because `ell(u/lambda)<=C ell(u)` uniformly in this lambda range. For
`F in C_c^infinity(R)`, `D_lambda F -> F` in `X` by uniform convergence on
a common compact set. Since `C_c^infinity(R)` is dense in this weighted
`L2` space, the uniform operator bound extends the convergence to every
`F in X`. Hence `r_log(h_lambda-h)->0`.

Choose a standard `rho in C_c^infinity((-1,1))` with integral one and put
`rho_epsilon(x)=epsilon^(-1)rho(x/epsilon)`. For fixed lambda, choose
`epsilon<(1-lambda)L`; then
`g_(lambda,epsilon)=rho_epsilon*h_lambda` belongs to
`C_c^infinity(I)`. Its Fourier transform is

    F g_(lambda,epsilon)(t) = F rho(epsilon t) F h_lambda(t).

Since `|F rho(epsilon t)|<=||rho||_1=1` and
`F rho(epsilon t)->1` pointwise, dominated convergence in `X` gives
`r_log(g_(lambda,epsilon)-h_lambda)->0` as `epsilon->0`. Taking
`lambda_j->1` and then choosing sufficiently small `epsilon_j` with
`epsilon_j<(1-lambda_j)L` proves the claimed density.

## Consequence for HP-95.61

The smooth-core hypothesis in HP-95.61 is therefore unconditional and
independent of Suzuki's RH-conditional Weil form. The two remaining gates
are still the maximal-domain inclusion
`D_zeta(I) subset H_log(I)` and a sufficient forward bound such as the
uniform unit-interval mass condition. If both gates hold, the HP-95.61 core
transfer applies. This theorem does not prove either zeta-weighted gate.

## Verification and limits

The Fourier scaling, uniform dilation bound, mollifier multiplier, and
support margins were checked directly. No Lean proof, numerical experiment,
independent human review, novelty claim, or RH result is claimed.
