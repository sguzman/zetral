# HP-95.04 — Infinitesimal dilation preserves the Sonin generator domain

Date: 2026-12-02. Status: exact operator-domain invariance; density,
self-adjointness, and zeta correspondence remain open.

## Question

Although the full dilation group moves a fixed Sonin space to different
windows, does its self-adjoint infinitesimal generator preserve the
intersection of its operator domain with that Sonin space?

## Setup

Let `S_lambda` be the even subspace of `L^2(R)` consisting of functions
`f` for which both `f` and its unitary Fourier transform vanish on
`(-lambda,lambda)`. Define the dilation group

    (U_t f)(x) = exp(t/2) f(exp(t) x).

On the even Hilbert space this is a strongly continuous unitary group. Its
self-adjoint generator, with `U_t=exp(i t A)`, is

    A = -i (x d/dx + 1/2).

The domain consists of those `L^2` functions for which the displayed
distributional expression lies in `L^2`.

## Domain-invariance proof

Take `f in Dom(A) intersect S_lambda`. On the open interval
`I=(-lambda,lambda)`, `f=0` as an `L^2` function and hence as a distribution;
therefore its distributional derivative vanishes on `I` and

    (x d/dx + 1/2) f = 0 on I.

Thus `A f` vanishes on `I`. Fourier conjugation gives

    F A F^(-1) = -A,

because `F(x d/dx + 1/2)F^(-1)=-(x d/dx+1/2)`. Applying the same local
argument to `F f`, which also vanishes on `I`, shows that `F(Af)=-A(Ff)`
vanishes on `I`. Consequently

    A(Dom(A) intersect S_lambda) subset S_lambda.

The restriction `A_lambda = A|_{Dom(A) intersect S_lambda}` is symmetric on
that domain, since it is a restriction of a self-adjoint operator and its
values remain in `S_lambda`.

## What this resolves and what it does not

This corrects a possible overreading of HP-95.03. The finite dilation group
does not preserve a fixed `S_lambda`, but that fact does **not** imply that
the infinitesimal generator fails to preserve its natural domain
intersection. The operator is a local differential expression; its value
vanishes on both open zero regions whenever it is defined.

The argument does not prove that `Dom(A) intersect S_lambda` is dense in
`S_lambda`. Without density, the restriction is not a densely defined
symmetric operator and standard self-adjoint-extension questions cannot yet
be posed. Even if dense, symmetry does not imply essential self-adjointness
or a self-adjoint extension with the desired spectrum. No map to the
Hadamard quotient or zeta-zero correspondence follows from domain
invariance. The next exact gate is density, followed by deficiency-index or
extension analysis and spectral correspondence.

This is a manual distributional argument, not machine checked or
independently human reviewed. No numerical work or novelty claim is made.
