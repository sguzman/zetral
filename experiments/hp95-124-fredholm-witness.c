/*
 * Exploratory Arb evaluation of the HP-95.26 residue Riesz values at the
 * first zeta zero. The finite Taylor/Neumann model is enclosed by analytic
 * source, kernel and Neumann tails below. The constant-functional Riesz
 * basis is distinguished from HP-95.26's residue basis in the comments.
 */
#include <stdio.h>
#include <stdlib.h>

#include <flint/acb.h>
#include <flint/acb_dirichlet.h>
#include <flint/arb.h>
#include <flint/fmpz.h>

#ifndef KERNEL_DEG
#define KERNEL_DEG 12
#endif
#ifndef NEUMANN_TERMS
#define NEUMANN_TERMS 18
#endif
#ifndef KERNEL_TAIL_CUTOFF
#define KERNEL_TAIL_CUTOFF (KERNEL_DEG + 32)
#endif
#ifndef PREC
#define PREC 192
#endif

static void set_a(arb_t a)
{
    arb_set_ui(a, 1);
    arb_mul_2exp_si(a, a, -1);
}

static void poly_add(arb_ptr z, arb_srcptr x, arb_srcptr y, slong len,
                     slong prec)
{
    for (slong j = 0; j < len; ++j)
        arb_add(z + j, x + j, y + j, prec);
}

static void build_abs_lambdas(arb_ptr lambda, slong max_k,
                              const arb_t pi, slong prec)
{
    arb_t four_pi_sq, den;
    arb_init(four_pi_sq);
    arb_init(den);
    arb_mul_2exp_si(four_pi_sq, pi, 2);
    arb_mul(four_pi_sq, four_pi_sq, pi, prec);
    arb_set(lambda + 1, four_pi_sq);
    for (slong k = 1; k < max_k; ++k) {
        arb_set_ui(den, (ulong) ((2 * k + 2) * (2 * k + 1)));
        arb_mul(lambda + k + 1, lambda + k, four_pi_sq, prec);
        arb_div(lambda + k + 1, lambda + k + 1, den, prec);
    }
    arb_clear(den);
    arb_clear(four_pi_sq);
}

static void build_r(arb_ptr r, slong K, const arb_t a, const arb_t pi,
                    slong prec)
{
    arb_t sqrt_a, two_pi_a, ratio, den, apow, sum, term;
    arb_init(sqrt_a); arb_init(two_pi_a); arb_init(ratio); arb_init(den);
    arb_init(apow); arb_init(sum); arb_init(term);
    arb_sqrt(sqrt_a, a, prec);
    arb_mul(two_pi_a, pi, a, prec);
    arb_mul_2exp_si(two_pi_a, two_pi_a, 1);
    arb_mul(ratio, two_pi_a, two_pi_a, prec);
    arb_mul_2exp_si(r + 1, sqrt_a, 1);
    arb_mul(r + 1, r + 1, ratio, prec);
    arb_div_ui(r + 1, r + 1, 6, prec); /* q's t^2 coefficient */
    arb_neg(r + 1, r + 1);
    for (slong j = 2; j <= K; ++j) {
        arb_mul(r + j, r + j - 1, ratio, prec);
        arb_set_ui(den, (ulong) ((2 * j + 1) * (2 * j)));
        arb_div(r + j, r + j, den, prec);
        arb_neg(r + j, r + j);
    }
    /* r is q minus its average; enforce zero mean by defining its constant. */
    arb_zero(sum);
    for (slong j = 1; j <= K; ++j) {
        arb_pow_ui(apow, a, (ulong) (2 * j), prec);
        arb_mul(term, r + j, apow, prec);
        arb_div_ui(term, term, (ulong) (2 * j + 1), prec);
        arb_add(sum, sum, term, prec);
    }
    arb_neg(r, sum);
    arb_clear(term); arb_clear(sum); arb_clear(apow); arb_clear(den);
    arb_clear(ratio); arb_clear(two_pi_a); arb_clear(sqrt_a);
}

static void apply_C(arb_ptr out, arb_srcptr in, slong K, const arb_t a,
                    const arb_ptr lambda, slong prec)
{
    arb_t moment, apow, bracket, x, y, den, sum;
    arb_init(moment); arb_init(apow); arb_init(bracket); arb_init(x);
    arb_init(y); arb_init(den); arb_init(sum);
    for (slong k = 1; k <= K; ++k) {
        arb_zero(moment);
        for (slong j = 1; j <= K; ++j) {
            arb_set_ui(x, (ulong) (2 * k + 2 * j + 1));
            arb_one(y);
            arb_div(bracket, y, x, prec);
            arb_set_ui(den, (ulong) ((2 * k + 1) * (2 * j + 1)));
            arb_div(y, y, den, prec);
            arb_sub(bracket, bracket, y, prec);
            arb_pow_ui(apow, a, (ulong) (2 * k + 2 * j + 1), prec);
            arb_mul(x, apow, bracket, prec);
            arb_mul(x, x, in + j, prec);
            arb_add(moment, moment, x, prec);
        }
        arb_mul(out + k, lambda + k, moment, prec);
        if (k & 1)
            arb_neg(out + k, out + k);
    }
    arb_zero(sum);
    for (slong k = 1; k <= K; ++k) {
        arb_pow_ui(apow, a, (ulong) (2 * k), prec);
        arb_mul(x, out + k, apow, prec);
        arb_div_ui(x, x, (ulong) (2 * k + 1), prec);
        arb_add(sum, sum, x, prec);
    }
    arb_neg(out, sum);
    arb_clear(sum); arb_clear(den); arb_clear(y); arb_clear(x);
    arb_clear(bracket); arb_clear(apow); arb_clear(moment);
}

static void mellin_factor(acb_t factor, const acb_t s, const arb_t pi,
                          slong prec)
{
    acb_t half, logpi, exponent, expfactor, gamma;
    acb_init(half); acb_init(logpi); acb_init(exponent);
    acb_init(expfactor); acb_init(gamma);
    acb_mul_2exp_si(half, s, -1);
    acb_gamma(gamma, half, prec);
    arb_log(acb_realref(logpi), pi, prec);
    arb_zero(acb_imagref(logpi));
    acb_neg(exponent, half);
    acb_mul(exponent, exponent, logpi, prec);
    acb_exp(expfactor, exponent, prec);
    acb_mul(factor, gamma, expfactor, prec);
    acb_clear(gamma); acb_clear(expfactor); acb_clear(exponent);
    acb_clear(logpi); acb_clear(half);
}

static void mellin_poly(acb_t value, arb_srcptr coeff, slong K,
                        const acb_t s, const arb_t a, const arb_t pi,
                        slong prec)
{
    acb_t factor, loga, exponent, power, denom, term, sum, c;
    acb_init(factor); acb_init(loga); acb_init(exponent); acb_init(power);
    acb_init(denom); acb_init(term); acb_init(sum); acb_init(c);
    mellin_factor(factor, s, pi, prec);
    arb_log(acb_realref(loga), a, prec);
    arb_zero(acb_imagref(loga));
    acb_zero(sum);
    for (slong j = 0; j <= K; ++j) {
        acb_set_ui(exponent, (ulong) (2 * j + 1));
        acb_sub(exponent, exponent, s, prec);
        acb_mul(power, exponent, loga, prec);
        acb_exp(power, power, prec);
        acb_set(denom, exponent);
        acb_div(term, power, denom, prec);
        acb_set_arb(c, coeff + j);
        acb_mul(term, term, c, prec);
        acb_add(sum, sum, term, prec);
    }
    acb_mul(value, factor, sum, prec);
    acb_clear(c); acb_clear(sum); acb_clear(term); acb_clear(denom);
    acb_clear(power); acb_clear(exponent); acb_clear(loga); acb_clear(factor);
}

static void upper_point(arb_t dst, const arb_t src, slong prec)
{
    arf_t upper;
    arf_init(upper);
    arb_get_ubound_arf(upper, src, prec);
    arb_set_arf(dst, upper);
    arf_clear(upper);
}

static void norm_u_sq(arb_t res, slong k, const arb_t a, slong prec)
{
    arb_t variance, t;
    arb_init(variance); arb_init(t);
    arb_one(variance);
    arb_div_ui(variance, variance, (ulong) (4 * k + 1), prec);
    arb_one(t);
    arb_div_ui(t, t, (ulong) ((2 * k + 1) * (2 * k + 1)), prec);
    arb_sub(variance, variance, t, prec);
    arb_pow_ui(res, a, (ulong) (4 * k + 1), prec);
    arb_mul(res, res, variance, prec);
    upper_point(res, res, prec);
    arb_clear(t); arb_clear(variance);
}

static void kernel_bounds(arb_t qbound, arb_t epsilon, arb_srcptr lambda,
                          slong K, slong tail_cutoff, const arb_t a,
                          const arb_t pi, slong prec)
{
    arb_t partial, term, u2, z, zpow, ratio, one, den, tail, apow;
    arb_init(partial); arb_init(term); arb_init(u2); arb_init(z);
    arb_init(zpow); arb_init(ratio); arb_init(one); arb_init(den);
    arb_init(tail); arb_init(apow);
    arb_zero(partial); arb_zero(epsilon);
    arb_mul(z, pi, a, prec); arb_mul(z, z, a, prec);
    arb_mul_2exp_si(z, z, 1);
    for (slong k = 1; k <= K; ++k) {
        norm_u_sq(u2, k, a, prec);
        arb_mul(term, lambda + k, u2, prec);
        arb_add(partial, partial, term, prec);
    }
    for (slong k = K + 1; k <= tail_cutoff; ++k) {
        norm_u_sq(u2, k, a, prec);
        arb_mul(term, lambda + k, u2, prec);
        arb_add(epsilon, epsilon, term, prec);
    }
    /* For k>tail_cutoff, use ||u_k||^2 <= a^(4k+1). */
    slong k0 = tail_cutoff + 1;
    arb_pow_ui(apow, a, (ulong) (4 * k0 + 1), prec);
    arb_mul(tail, lambda + k0, apow, prec);
    arb_mul(zpow, z, z, prec);
    arb_set_ui(den, (ulong) ((2 * k0 + 2) * (2 * k0 + 1)));
    arb_div(ratio, zpow, den, prec);
    arb_one(one); arb_sub(den, one, ratio, prec);
    arb_div(tail, tail, den, prec);
    arb_add(epsilon, epsilon, tail, prec);
    upper_point(epsilon, epsilon, prec);
    arb_add(qbound, partial, epsilon, prec);
    upper_point(qbound, qbound, prec);
    arb_clear(apow); arb_clear(tail); arb_clear(den); arb_clear(one);
    arb_clear(ratio); arb_clear(zpow); arb_clear(z); arb_clear(u2);
    arb_clear(term); arb_clear(partial);
}

static void source_error(arb_t l2_error, arb_t sup_error, arb_t raw_error,
                         const acb_t s, const arb_t a, const arb_t pi,
                         slong K, slong prec)
{
    arb_t sqrt_a, z, z2, first, ratio, den, one, sigma, sigma_hi;
    arb_t exponent, tail, fac, a_pow;
    acb_t factor;
    arf_t upper;
    arb_init(sqrt_a); arb_init(z); arb_init(z2); arb_init(first);
    arb_init(ratio); arb_init(den); arb_init(one); arb_init(sigma);
    arb_init(sigma_hi); arb_init(exponent); arb_init(tail); arb_init(fac);
    arb_init(a_pow); acb_init(factor); arf_init(upper);
    arb_sqrt(sqrt_a, a, prec);
    arb_mul(z, pi, a, prec); arb_mul(z, z, a, prec);
    arb_mul_2exp_si(z, z, 1); arb_mul(z2, z, z, prec);
    slong k0 = K + 1;
    arb_pow_ui(first, z, (ulong) (2 * k0), prec);
    arb_fac_ui(fac, (ulong) (2 * k0 + 1), prec);
    arb_div(first, first, fac, prec);
    arb_mul_2exp_si(first, first, 1);
    arb_mul(first, first, sqrt_a, prec);
    arb_set_ui(den, (ulong) ((2 * k0 + 3) * (2 * k0 + 2)));
    arb_div(ratio, z2, den, prec);
    arb_one(one); arb_sub(den, one, ratio, prec);
    arb_div(tail, first, den, prec);
    /* r-r_K is q-tail minus its mean, hence sup norm <= 2 tail. */
    arb_mul_2exp_si(sup_error, tail, 1);
    arb_sqrt(l2_error, a, prec);
    arb_mul(l2_error, l2_error, sup_error, prec);
    arb_set(sigma, acb_realref(s));
    arb_get_ubound_arf(upper, sigma, prec);
    arb_set_arf(sigma_hi, upper);
    acb_t half;
    acb_init(half); acb_mul_2exp_si(half, s, -1);
    acb_gamma(factor, half, prec);
    arb_t logpi; arb_init(logpi); arb_log(logpi, pi, prec);
    acb_t exp_arg, expval; acb_init(exp_arg); acb_init(expval);
    acb_neg(exp_arg, half); acb_mul_arb(exp_arg, exp_arg, logpi, prec);
    acb_exp(expval, exp_arg, prec); acb_mul(factor, factor, expval, prec);
    arb_t gabs; arb_init(gabs); acb_abs(gabs, factor, prec);
    upper_point(gabs, gabs, prec);
    arb_one(exponent); arb_sub(exponent, exponent, sigma_hi, prec);
    arb_pow(a_pow, a, exponent, prec);
    arb_mul(raw_error, gabs, sup_error, prec);
    arb_mul(raw_error, raw_error, a_pow, prec);
    arb_div(raw_error, raw_error, exponent, prec);
    upper_point(raw_error, raw_error, prec);
    arb_clear(gabs); acb_clear(expval); acb_clear(exp_arg); arb_clear(logpi);
    acb_clear(half); arf_clear(upper); arb_clear(a_pow);
    arb_clear(fac); arb_clear(tail); arb_clear(exponent); arb_clear(sigma_hi);
    arb_clear(sigma); arb_clear(one); arb_clear(den); arb_clear(ratio);
    arb_clear(first); arb_clear(z2); arb_clear(z); arb_clear(sqrt_a);
}

static void mellin_u(acb_t value, slong k, const acb_t s, const arb_t a,
                     const arb_t pi, slong prec)
{
    acb_t factor, half, loga, one_minus, exponent, power, den, first;
    acb_t second, c, sum;
    arb_t a2k;
    acb_init(factor); acb_init(half); acb_init(loga); acb_init(one_minus);
    acb_init(exponent); acb_init(power); acb_init(den); acb_init(first);
    acb_init(second); acb_init(c); acb_init(sum); arb_init(a2k);
    mellin_factor(factor, s, pi, prec);
    arb_log(acb_realref(loga), a, prec); arb_zero(acb_imagref(loga));
    acb_set_ui(exponent, (ulong) (2 * k + 1));
    acb_sub(exponent, exponent, s, prec);
    acb_mul(power, exponent, loga, prec); acb_exp(power, power, prec);
    acb_div(first, power, exponent, prec);
    arb_pow_ui(a2k, a, (ulong) (2 * k), prec);
    arb_div_ui(a2k, a2k, (ulong) (2 * k + 1), prec);
    acb_one(one_minus); acb_sub(one_minus, one_minus, s, prec);
    acb_mul(power, one_minus, loga, prec); acb_exp(power, power, prec);
    acb_div(second, power, one_minus, prec);
    acb_mul_arb(second, second, a2k, prec);
    acb_sub(sum, first, second, prec);
    acb_mul(value, factor, sum, prec);
    acb_clear(sum); arb_clear(a2k); acb_clear(c); acb_clear(second);
    acb_clear(first); acb_clear(den); acb_clear(power); acb_clear(exponent);
    acb_clear(one_minus); acb_clear(loga); acb_clear(half); acb_clear(factor);
}

static void eval_smoothing_bound(arb_t Kbound, arb_t gabs,
                                 const acb_t s, const arb_t a,
                                 const arb_t pi, slong prec)
{
    acb_t factor;
    arb_t sigma, sigma_hi, exponent, apow, one, denom, sqrt_a, a_inv_sqrt;
    arf_t upper;
    acb_init(factor); arb_init(sigma); arb_init(sigma_hi); arb_init(exponent);
    arb_init(apow); arb_init(one); arb_init(denom); arb_init(sqrt_a);
    arb_init(a_inv_sqrt); arf_init(upper);
    mellin_factor(factor, s, pi, prec);
    acb_abs(gabs, factor, prec); upper_point(gabs, gabs, prec);
    arb_set(sigma, acb_realref(s)); arb_get_ubound_arf(upper, sigma, prec);
    arb_set_arf(sigma_hi, upper);
    arb_one(exponent); arb_sub(exponent, exponent, sigma_hi, prec);
    arb_pow(apow, a, exponent, prec);
    arb_one(one); arb_sub(denom, one, sigma_hi, prec);
    arb_sqrt(sqrt_a, a, prec); arb_one(a_inv_sqrt);
    arb_div(a_inv_sqrt, a_inv_sqrt, sqrt_a, prec);
    arb_mul_2exp_si(sqrt_a, sqrt_a, 1);
    arb_add(sqrt_a, sqrt_a, a_inv_sqrt, prec);
    arb_mul(Kbound, gabs, sqrt_a, prec);
    arb_mul(Kbound, Kbound, apow, prec);
    arb_div(Kbound, Kbound, denom, prec);
    upper_point(Kbound, Kbound, prec);
    arb_clear(a_inv_sqrt); arb_clear(sqrt_a); arf_clear(upper);
    arb_clear(denom); arb_clear(one); arb_clear(apow); arb_clear(exponent);
    arb_clear(sigma_hi); arb_clear(sigma); acb_clear(factor);
}

static void eval_tail_operator_bound(arb_t eta, arb_srcptr lambda,
                                     slong K, slong tail_cutoff,
                                     const acb_t s, const arb_t a,
                                     const arb_t pi, slong prec)
{
    arb_t norm2, norm, term, sum, mab, z, z2, a_pow, sigma, sigma_hi;
    arb_t tmag, tmin, gabs, exponent, factor, den1, den2, bracket;
    arb_t first, ratio, one, den, lambda_a;
    acb_t mu;
    arf_t upper, lower;
    arb_init(norm2); arb_init(norm); arb_init(term); arb_init(sum);
    arb_init(mab); arb_init(z); arb_init(z2); arb_init(a_pow); arb_init(sigma);
    arb_init(sigma_hi); arb_init(tmag); arb_init(tmin); arb_init(gabs);
    arb_init(exponent); arb_init(factor); arb_init(den1); arb_init(den2);
    arb_init(bracket); arb_init(first); arb_init(ratio); arb_init(one);
    arb_init(den); arb_init(lambda_a); acb_init(mu); arf_init(upper);
    arf_init(lower); arb_zero(sum);
    for (slong k = K + 1; k <= tail_cutoff; ++k) {
        norm_u_sq(norm2, k, a, prec); arb_sqrt(norm, norm2, prec);
        upper_point(norm, norm, prec);
        mellin_u(mu, k, s, a, pi, prec);
        acb_abs(mab, mu, prec); upper_point(mab, mab, prec);
        arb_mul(term, lambda + k, norm, prec);
        arb_mul(term, term, mab, prec);
        arb_add(sum, sum, term, prec);
    }
    acb_t g; acb_init(g); mellin_factor(g, s, pi, prec);
    acb_abs(gabs, g, prec); upper_point(gabs, gabs, prec); acb_clear(g);
    arb_set(sigma, acb_realref(s)); arb_get_ubound_arf(upper, sigma, prec);
    arb_set_arf(sigma_hi, upper);
    arb_abs(tmag, acb_imagref(s));
    arb_get_lbound_arf(lower, tmag, prec); arb_set_arf(tmin, lower);
    if (!arb_is_positive(tmin)) {
        arb_pos_inf(eta); goto cleanup;
    }
    /* For k>tail_cutoff, ||u_k|| <= a^(2k+1/2), V_k <= 1. */
    slong k0 = tail_cutoff + 1;
    arb_mul(z, pi, a, prec); arb_mul(z, z, a, prec);
    arb_mul_2exp_si(z, z, 1); arb_mul(z2, z, z, prec);
    arb_pow_ui(a_pow, a, (ulong) (4 * k0), prec);
    arb_mul(lambda_a, lambda + k0, a_pow, prec);
    arb_set_ui(exponent, 3); arb_mul_2exp_si(exponent, exponent, -1);
    arb_sub(exponent, exponent, sigma_hi, prec);
    arb_pow(a_pow, a, exponent, prec);
    arb_mul(factor, gabs, a_pow, prec);
    arb_set_ui(den1, (ulong) (2 * k0 + 1));
    arb_sub(den1, den1, sigma_hi, prec);
    arb_one(den2); arb_mul_ui(den2, den2, (ulong) (2 * k0 + 1), prec);
    arb_mul(den2, den2, tmin, prec);
    arb_one(bracket); arb_div(bracket, bracket, den1, prec);
    arb_one(den); arb_div(den, den, den2, prec);
    arb_add(bracket, bracket, den, prec);
    arb_mul(first, factor, lambda_a, prec);
    arb_mul(first, first, bracket, prec);
    arb_set_ui(den, (ulong) ((2 * k0 + 2) * (2 * k0 + 1)));
    arb_div(ratio, z2, den, prec);
    arb_one(one); arb_sub(den, one, ratio, prec);
    arb_div(first, first, den, prec);
    arb_add(eta, sum, first, prec); upper_point(eta, eta, prec);
cleanup:
    arf_clear(lower); arf_clear(upper); arb_clear(lambda_a); arb_clear(den);
    arb_clear(one); arb_clear(ratio); arb_clear(first); arb_clear(bracket);
    arb_clear(den2); arb_clear(den1); arb_clear(factor); arb_clear(exponent);
    arb_clear(gabs); arb_clear(tmin); arb_clear(tmag); arb_clear(sigma_hi);
    arb_clear(sigma); arb_clear(a_pow); arb_clear(z2); arb_clear(z);
    arb_clear(mab); arb_clear(sum); arb_clear(term); arb_clear(norm);
    arb_clear(norm2);
    acb_clear(mu);
}

static void series_value_errors(arb_t ex, arb_t ecx, const acb_t s,
                                arb_srcptr lambda, const arb_t a,
                                const arb_t pi, const arb_t qbound,
                                const arb_t epsilon, slong prec)
{
    arb_t dr, drsup, raw, eta, Kbound, gabs, rk, qpow, term;
    arb_t geom, denom, one, mterm, eps_term, eta_term, sum;
    arb_t cxsum, xsum;
    acb_t one_minus;
    arb_init(dr); arb_init(drsup); arb_init(raw); arb_init(eta);
    arb_init(Kbound); arb_init(gabs); arb_init(rk); arb_init(qpow);
    arb_init(term); arb_init(geom); arb_init(denom); arb_init(one);
    arb_init(mterm); arb_init(eps_term); arb_init(eta_term); arb_init(sum);
    arb_init(cxsum); arb_init(xsum); acb_init(one_minus);
    source_error(dr, drsup, raw, s, a, pi, KERNEL_DEG, prec);
    eval_smoothing_bound(Kbound, gabs, s, a, pi, prec);
    eval_tail_operator_bound(eta, lambda, KERNEL_DEG, KERNEL_TAIL_CUTOFF,
                             s, a, pi, prec);
    arb_one(rk); arb_add(rk, rk, dr, prec);

    /* x=(I-C^2)^(-1)r, with the raw r-r_K Mellin error at m=0. */
    arb_set(ex, raw);
    for (slong n = 1; n < NEUMANN_TERMS; ++n) {
        slong m = 2 * n;
        arb_pow_ui(qpow, qbound, (ulong) (m - 1), prec);
        arb_mul(term, Kbound, dr, prec); arb_mul(term, term, qpow, prec);
        arb_add(ex, ex, term, prec);
        arb_pow_ui(qpow, qbound, (ulong) (m - 2), prec);
        arb_mul(eps_term, Kbound, epsilon, prec);
        arb_mul(eps_term, eps_term, rk, prec);
        arb_mul_ui(eps_term, eps_term, (ulong) (m - 1), prec);
        arb_mul(eps_term, eps_term, qpow, prec);
        arb_add(ex, ex, eps_term, prec);
        arb_pow_ui(qpow, qbound, (ulong) (m - 1), prec);
        arb_mul(eta_term, eta, rk, prec); arb_mul(eta_term, eta_term, qpow, prec);
        arb_add(ex, ex, eta_term, prec);
    }
    arb_mul(geom, qbound, qbound, prec);
    arb_one(one); arb_sub(denom, one, geom, prec);
    arb_pow_ui(qpow, qbound, (ulong) (2 * NEUMANN_TERMS - 1), prec);
    arb_mul(term, Kbound, qpow, prec); arb_div(term, term, denom, prec);
    arb_add(ex, ex, term, prec); upper_point(ex, ex, prec);

    /* Cx=sum C^(2n+1)r; its terms all have a leading smoothing factor. */
    arb_zero(ecx);
    for (slong n = 0; n < NEUMANN_TERMS; ++n) {
        slong m = 2 * n + 1;
        arb_pow_ui(qpow, qbound, (ulong) (m - 1), prec);
        arb_mul(term, Kbound, dr, prec); arb_mul(term, term, qpow, prec);
        arb_add(ecx, ecx, term, prec);
        if (m >= 2) {
            arb_pow_ui(qpow, qbound, (ulong) (m - 2), prec);
            arb_mul(eps_term, Kbound, epsilon, prec);
            arb_mul(eps_term, eps_term, rk, prec);
            arb_mul_ui(eps_term, eps_term, (ulong) (m - 1), prec);
            arb_mul(eps_term, eps_term, qpow, prec);
            arb_add(ecx, ecx, eps_term, prec);
        }
        arb_pow_ui(qpow, qbound, (ulong) (m - 1), prec);
        arb_mul(eta_term, eta, rk, prec); arb_mul(eta_term, eta_term, qpow, prec);
        arb_add(ecx, ecx, eta_term, prec);
    }
    arb_pow_ui(qpow, qbound, (ulong) (2 * NEUMANN_TERMS), prec);
    arb_mul(term, Kbound, qpow, prec); arb_div(term, term, denom, prec);
    arb_add(ecx, ecx, term, prec); upper_point(ecx, ecx, prec);
    (void) one_minus; (void) mterm; (void) sum; (void) cxsum; (void) xsum;
    (void) gabs;
    acb_clear(one_minus); arb_clear(xsum); arb_clear(cxsum); arb_clear(sum);
    arb_clear(eta_term); arb_clear(eps_term); arb_clear(mterm); arb_clear(one);
    arb_clear(denom); arb_clear(geom); arb_clear(term); arb_clear(qpow);
    arb_clear(rk); arb_clear(gabs); arb_clear(Kbound); arb_clear(eta);
    arb_clear(raw); arb_clear(drsup); arb_clear(dr);
}

static void print_parity_values(const acb_t rho, arb_srcptr e, arb_srcptr x,
                                arb_srcptr cx, slong K, const arb_t a,
                                const arb_t pi, arb_srcptr lambda,
                                const arb_t qbound, const arb_t epsilon,
                                slong prec)
{
    acb_t one_minus, me_rho, me_ref, mx_rho, mx_ref, mcx_rho, mcx_ref;
    acb_t m0, m1, temp, root2, plus, minus;
    arb_t one, root2arb, invsqrt_a, err_x_rho, err_cx_rho, err_x_ref, err_cx_ref;
    arb_t err0, err1, errplus, errminus;
    mag_t magerr;
    acb_init(one_minus); acb_init(me_rho); acb_init(me_ref); acb_init(mx_rho);
    acb_init(mx_ref); acb_init(mcx_rho); acb_init(mcx_ref); acb_init(m0);
    acb_init(m1); acb_init(temp); acb_init(root2); acb_init(plus);
    acb_init(minus); arb_init(one); arb_init(root2arb); arb_init(invsqrt_a);
    arb_init(err_x_rho); arb_init(err_cx_rho); arb_init(err_x_ref);
    arb_init(err_cx_ref); arb_init(err0); arb_init(err1);
    arb_init(errplus); arb_init(errminus); mag_init(magerr);
    acb_set_ui(one_minus, 1);
    acb_sub(one_minus, one_minus, rho, prec);
    mellin_poly(me_rho, e, K, rho, a, pi, prec);
    mellin_poly(me_ref, e, K, one_minus, a, pi, prec);
    mellin_poly(mx_rho, x, K, rho, a, pi, prec);
    mellin_poly(mx_ref, x, K, one_minus, a, pi, prec);
    mellin_poly(mcx_rho, cx, K, rho, a, pi, prec);
    mellin_poly(mcx_ref, cx, K, one_minus, a, pi, prec);
    /* HP-95.26: m0 is for b0=c_(Ff), m1 is for b1=-c_f. */
    acb_sub(m0, me_ref, mx_rho, prec);
    acb_add(m0, m0, mcx_ref, prec);
    acb_neg(m1, me_rho);
    acb_sub(temp, mcx_rho, mx_ref, prec);
    acb_sub(m1, m1, temp, prec);
    arb_sqrt(invsqrt_a, a, prec);
    arb_ui_div(invsqrt_a, 1, invsqrt_a, prec);
    acb_mul_arb(m0, m0, invsqrt_a, prec);
    acb_mul_arb(m1, m1, invsqrt_a, prec);
    acb_set_ui(root2, 2);
    acb_sqrt(root2, root2, prec);
    /* HP-95.123 uses beta1=Riesz(c_f)=-b1 and beta0=b0.
       Thus beta_plus is even, beta_minus is odd. */
    acb_sub(plus, m0, m1, prec); acb_div(plus, plus, root2, prec);
    acb_add(minus, m1, m0, prec); acb_neg(minus, minus);
    acb_div(minus, minus, root2, prec);
    series_value_errors(err_x_rho, err_cx_rho, rho, lambda, a, pi,
                        qbound, epsilon, prec);
    series_value_errors(err_x_ref, err_cx_ref, one_minus, lambda, a, pi,
                        qbound, epsilon, prec);
    arb_add(err0, err_x_rho, err_cx_ref, prec);
    arb_mul(err0, err0, invsqrt_a, prec);
    arb_add(err1, err_cx_rho, err_x_ref, prec);
    arb_mul(err1, err1, invsqrt_a, prec);
    arb_add(errplus, err0, err1, prec);
    arb_sqrt_ui(root2arb, 2, prec);
    arb_div(errplus, errplus, root2arb, prec);
    arb_set(errminus, errplus);
    upper_point(errplus, errplus, prec); upper_point(errminus, errminus, prec);
    arb_get_mag(magerr, errplus); acb_add_error_mag(plus, magerr);
    arb_get_mag(magerr, errminus); acb_add_error_mag(minus, magerr);
    printf("kernel operator bound Q: "); arb_printn(qbound, 16, 0);
    printf("\nkernel tail epsilon: "); arb_printn(epsilon, 8, 0);
    printf("\nanalytic error bound for each parity value: ");
    arb_printn(errplus, 8, 0);
    printf("\ncertified even local-constant Riesz value: "); acb_printn(plus, 35, 0);
    printf("\ncertified odd local-constant Riesz value: "); acb_printn(minus, 35, 0);
    printf("\ncontains zero: plus=%d minus=%d\n",
           acb_contains_zero(plus), acb_contains_zero(minus));
    arb_clear(root2arb);
    mag_clear(magerr); arb_clear(errminus); arb_clear(errplus); arb_clear(err1);
    arb_clear(err0); arb_clear(err_cx_ref); arb_clear(err_x_ref);
    arb_clear(err_cx_rho); arb_clear(err_x_rho); arb_clear(invsqrt_a);
    arb_clear(one); acb_clear(minus); acb_clear(plus);
    acb_clear(root2); acb_clear(temp); acb_clear(m1); acb_clear(m0);
    acb_clear(mcx_ref); acb_clear(mcx_rho); acb_clear(mx_ref);
    acb_clear(mx_rho); acb_clear(me_ref); acb_clear(me_rho);
    acb_clear(one_minus); arb_clear(invsqrt_a);
}

int main(void)
{
    const slong max_lambda = KERNEL_DEG + 48;
    const slong len = KERNEL_DEG + 1;
    arb_t a, pi;
    arb_t qbound, epsilon, one;
    arb_ptr lambda = _arb_vec_init(max_lambda + 1);
    arb_ptr r = _arb_vec_init(len), e = _arb_vec_init(len);
    arb_ptr x = _arb_vec_init(len), cx = _arb_vec_init(len);
    arb_ptr v = _arb_vec_init(len), cv = _arb_vec_init(len);
    arb_ptr vv = _arb_vec_init(len), next = _arb_vec_init(len);
    fmpz_t index;
    acb_t rho;
    arb_init(a); arb_init(pi); arb_init(qbound); arb_init(epsilon);
    arb_init(one); acb_init(rho); fmpz_init(index);
    set_a(a); arb_const_pi(pi, PREC); fmpz_one(index);
    build_abs_lambdas(lambda, max_lambda, pi, PREC);
    kernel_bounds(qbound, epsilon, lambda, KERNEL_DEG,
                  KERNEL_TAIL_CUTOFF, a, pi, PREC);
    arb_one(one);
    if (!arb_lt(qbound, one)) {
        fprintf(stderr, "kernel norm bound is not below one\n");
        return 1;
    }
    build_r(r, KERNEL_DEG, a, pi, PREC);
    for (slong j = 0; j < len; ++j) arb_zero(e + j);
    arb_sqrt(e, a, PREC);
    arb_ui_div(e, 1, e, PREC);

    for (slong j = 0; j < len; ++j) {
        arb_set(x + j, r + j);
        arb_zero(cx + j);
        arb_set(v + j, r + j);
    }
    for (slong n = 0; n < NEUMANN_TERMS; ++n) {
        apply_C(cv, v, KERNEL_DEG, a, lambda, PREC);
        poly_add(cx, cx, cv, len, PREC);
        apply_C(vv, cv, KERNEL_DEG, a, lambda, PREC);
        if (n + 1 < NEUMANN_TERMS)
            poly_add(x, x, vv, len, PREC);
        for (slong j = 0; j < len; ++j) arb_set(v + j, vv + j);
    }

    acb_dirichlet_zeta_zero(rho, index, PREC);
    if (!acb_is_finite(rho)) {
        fprintf(stderr, "FLINT returned a non-finite first zeta-zero ball\n");
        return 1;
    }
    printf("first zeta-zero enclosure: "); acb_printn(rho, 35, 0); printf("\n");
    print_parity_values(rho, e, x, cx, KERNEL_DEG, a, pi, lambda,
                        qbound, epsilon, PREC);

    acb_clear(rho); fmpz_clear(index); arb_clear(one); arb_clear(epsilon);
    arb_clear(qbound); arb_clear(pi); arb_clear(a);
    _arb_vec_clear(next, len); _arb_vec_clear(vv, len); _arb_vec_clear(cv, len);
    _arb_vec_clear(v, len); _arb_vec_clear(cx, len); _arb_vec_clear(x, len);
    _arb_vec_clear(e, len); _arb_vec_clear(r, len);
    _arb_vec_clear(lambda, max_lambda + 1);
    return 0;
}
