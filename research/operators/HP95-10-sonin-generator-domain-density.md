# HP-95.10 — Density of the Sonin dilation-generator domain

Date: 2026-12-02. Status: Hilbert-space density proved by a strict-window
approximation and dilation smoothing; equal deficiency indices and existence
of abstract self-adjoint extensions follow. No spectral correspondence is
established.

## Question

For the even Sonin space

    S_lambda = {f in L2_even(R): f=0 and Ff=0 a.e. on (-lambda,lambda)},

is `Dom(A) intersect S_lambda` dense in `S_lambda`, where

    (U_t f)(x) = exp(t/2) f(exp(t)x),   U_t=exp(i t A),
    A = -i(x d/dx + 1/2)?

The domain of `A` is the unitary-group generator domain, equivalently the
functions for which the displayed distributional expression belongs to
`L2`. HP-95.04 proves this domain intersection is invariant under `A` and
that the restriction is symmetric, but did not establish density.

## Literature input and fixed-window projections

Burnol, “Sur les espaces de Sonine associés par de Branges à la transformation
de Fourier,” C. R. Acad. Sci. Paris 335 (2002), 689–692, Lemma 2, identifies
the Sonine space as the kernel of the sum of the physical and Fourier window
projections. On the even subspace, the complementary sum is a closed range;
Burnol identifies its Gram operator with a block matrix whose off-diagonal
restricted Fourier transform is compact of norm strictly below one. This is
the key source input, not a new Sonine-space decomposition.
Source: <https://www.numdam.org/item/10.1016/S1631-073X%2802%2902546-3.pdf>.

Here is the parameter-continuity consequence needed below. Let
`H=L2_even(R)`, `K=L2_even(-1,1)`, and let

    (V_alpha h)(x) = alpha^(-1/2) h(x/alpha) 1_{|x|<alpha}.

Then `V_alpha:K -> H` is an isometry. Put

    B_alpha(u,v) = V_alpha u + F^(-1) V_alpha v,  (u,v) in K direct-sum K.

Its Gram operator is

    B_alpha* B_alpha = [[I,C_alpha],[C_alpha*,I]],
    C_alpha = V_alpha* F^(-1) V_alpha.

With the unitary Fourier normalization using the phase `2 pi x y`, `C_alpha`
is a finite-interval Fourier operator with kernel
`alpha cos(2 pi alpha^2 x y)` on `(-1,1)^2`; it is Hilbert–Schmidt and varies
continuously in operator norm with `alpha>0`. Also `||C_alpha||<1`: compactness
would turn norm equality into a nonzero vector whose Fourier transform and
itself both have compact support, which is impossible by analyticity. Thus
`B_alpha*B_alpha` is invertible, `Ran(B_alpha)` is closed, and

    P_{S_alpha} = I - B_alpha (B_alpha*B_alpha)^(-1) B_alpha*.

On fixed `K`, `V_alpha` and `V_alpha*` vary strongly continuously (they are
restrictions of strongly continuous dilations); `B_alpha*B_alpha` and its
inverse vary in norm continuously. The displayed formula therefore proves
that `P_{S_alpha}` varies strongly continuously in `alpha`.

## Strict-window approximation and smoothing

Fix `f in S_lambda`. For `delta>0`, define

    f_delta = P_{S_(lambda+delta)} f.

Strong continuity of these projections as `delta` decreases to zero gives
`f_delta -> f` in `L2`. Each `f_delta` has both zero windows strictly larger
than `lambda`.

For `alpha=lambda+delta`, the dilation formulas are

    supp-gap(U_t f_delta) >= alpha exp(-t),
    Fourier-gap(U_t f_delta) >= alpha exp(t).

Choose `0<eta<log(alpha/lambda)` and a smooth compactly supported function
`phi_eta` in `(-eta,eta)` with integral one. Then every `U_t f_delta` in the
support of `phi_eta` belongs to `S_lambda`, so the Bochner integral

    g_(delta,eta) = integral phi_eta(t) U_t f_delta dt

also belongs to `S_lambda`. It is in `Dom(A)`: its orbit is

    U_s g_(delta,eta) = integral phi_eta(u-s) U_u f_delta du,

which is differentiable in `L2` by differentiating the smooth compactly
supported scalar factor. As `eta` decreases to zero, strong continuity of
`U_t` gives `g_(delta,eta) -> f_delta`. A diagonal choice of `delta` and
`eta` proves

    closure_(L2)(Dom(A) intersect S_lambda) = S_lambda.

This gives an explicit dense family by strict-window projection followed by
compactly supported smoothing in the dilation parameter. It is a Hilbert
space density result; it does **not** assert that this family is a graph core
for the restricted operator.

## Extension consequence

Let `A_lambda` be `A` restricted to `Dom(A) intersect S_lambda`. By HP-95.04,
it is symmetric and maps its domain into `S_lambda`; the density just proved
makes it a densely defined operator. It is closed: if `f_n -> f` and
`A_lambda f_n -> g` in `S_lambda`, ambient closedness of `A` gives
`f in Dom(A)` and `Af=g`, while `g in S_lambda`.

The Fourier transform `F` preserves the even Sonin space (it exchanges the
two zero-window conditions), preserves `Dom(A)`, and satisfies
`F A_lambda F^(-1)=-A_lambda`. The same relation holds for the adjoint, so
`F` maps `ker(A_lambda* - i)` linearly onto `ker(A_lambda* + i)`. The two
deficiency indices are equal. Von Neumann's extension theorem therefore
gives self-adjoint extensions of `A_lambda`.

This is an abstract existence statement. No extension is explicitly
constructed, no extension is shown to have discrete or zeta-related spectrum,
and no zero correspondence, RH proof, or novelty claim follows. The
parameter-continuity argument and dilation-smoothing proof are manual and have
not been machine checked or independently human reviewed.

## Next question

Describe the deficiency spaces or a useful boundary parametrization of these
extensions, then test whether a zero-independent extension has a defensible
spectral/determinant link to the Hadamard quotient. A graph-core result for
the explicit dense family is a separate technical question.
