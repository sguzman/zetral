#include <stdio.h>
#include <stdlib.h>

#include <flint/acb.h>
#include <flint/acb_dirichlet.h>
#include <flint/arb.h>
#include <flint/fmpz.h>

/*
 * A deliberately conservative interval-Riemann enclosure for
 *
 *   H(a) = 2 a integral_0^infinity |zeta(1/2 + i x)|^2/(x^2-a^2) dx
 *
 * at a certified positive critical-line zero. The singular neighborhood is
 * bounded after factoring both zeta factors by (x-a); the remaining compact
 * pieces use interval ranges, not point samples. The small endpoint bound is
 * recorded in HP03-58-explicit-tail-bounds.md; the large tail uses partial
 * summation with an explicit second-moment error bound.
 */

static void zeta_on_line(acb_t out, const arb_t x, int conjugate, slong prec)
{
    acb_t s;
    acb_init(s);
    arb_one(acb_realref(s));
    arb_mul_2exp_si(acb_realref(s), acb_realref(s), -1);
    if (conjugate)
        arb_neg(acb_imagref(s), x);
    else
        arb_set(acb_imagref(s), x);
    acb_dirichlet_zeta(out, s, prec);
    acb_clear(s);
}

static int hardy_z_sign_at(const arf_t t, slong prec)
{
    acb_t z;
    arb_t x;
    int sign;
    acb_init(z);
    arb_init(x);
    arb_set_arf(x, t);
    acb_zero(z);
    arb_set(acb_realref(z), x);
    acb_dirichlet_hardy_z(z, z, NULL, NULL, 1, prec);
    sign = arb_sgn_nonzero(acb_realref(z));
    arb_clear(x);
    acb_clear(z);
    return sign;
}

static void print_bounds(const char *label, const arb_t x, slong prec)
{
    arf_t lo, hi;
    arf_init(lo);
    arf_init(hi);
    arb_get_lbound_arf(lo, x, prec);
    arb_get_ubound_arf(hi, x, prec);
    printf("\n%s", label);
    arf_printd(lo, 14);
    printf(" .. ");
    arf_printd(hi, 14);
    arf_clear(hi);
    arf_clear(lo);
}

static int add_panel_range(arb_t sum, double left, double right,
                           const arb_t a, slong prec)
{
    arb_t x, denominator, numerator, factor, width, term, left_ball, right_ball;
    acb_t zp, zm, product;
    arf_t lo, hi;
    int ok = 1;

    arb_init(x);
    arb_init(denominator);
    arb_init(numerator);
    arb_init(factor);
    arb_init(width);
    arb_init(term);
    arb_init(left_ball);
    arb_init(right_ball);
    acb_init(zp);
    acb_init(zm);
    acb_init(product);
    arf_init(lo);
    arf_init(hi);

    arf_set_d(lo, left);
    arf_set_d(hi, right);
    arb_set_interval_arf(x, lo, hi, prec);
    zeta_on_line(zp, x, 0, prec);
    zeta_on_line(zm, x, 1, prec);
    acb_mul(product, zp, zm, prec);
    arb_set(numerator, acb_realref(product));

    arb_mul(denominator, x, x, prec);
    arb_mul(factor, a, a, prec);
    arb_sub(denominator, denominator, factor, prec);
    if (!arb_is_nonzero(denominator))
    {
        fprintf(stderr, "Quadrature panel denominator overlaps zero\n");
        ok = 0;
        goto cleanup;
    }
    arb_mul_2exp_si(factor, a, 1);
    arb_div(factor, factor, denominator, prec);
    arb_mul(term, numerator, factor, prec);

    /* Form the panel width with Arb subtraction: a rounded double
       subtraction could otherwise make the enclosure very slightly too
       narrow even though the endpoints themselves are exact binary values. */
    arb_set_d(left_ball, left);
    arb_set_d(right_ball, right);
    arb_sub(width, right_ball, left_ball, prec);
    arb_mul(term, term, width, prec);
    arb_add(sum, sum, term, prec);

cleanup:
    arf_clear(hi);
    arf_clear(lo);
    acb_clear(product);
    acb_clear(zm);
    acb_clear(zp);
    arb_clear(term);
    arb_clear(width);
    arb_clear(right_ball);
    arb_clear(left_ball);
    arb_clear(factor);
    arb_clear(numerator);
    arb_clear(denominator);
    arb_clear(x);
    return ok;
}

static void large_tail_bound(arb_t out, const arb_t a, double cutoff, slong prec)
{
    arb_t r, log_r, sqrt_r, q, d, d2, main_term, error_term;
    arb_t A, B, log_sq, poly2, poly1, u, v, e_at_r, integral_e;

    arb_init(r);
    arb_init(log_r);
    arb_init(sqrt_r);
    arb_init(q);
    arb_init(d);
    arb_init(d2);
    arb_init(main_term);
    arb_init(error_term);
    arb_init(A);
    arb_init(B);
    arb_init(log_sq);
    arb_init(poly2);
    arb_init(poly1);
    arb_init(u);
    arb_init(v);
    arb_init(e_at_r);
    arb_init(integral_e);

    arb_set_d(r, cutoff);
    arb_log(log_r, r, prec);
    arb_sqrt(sqrt_r, r, prec);
    arb_mul(q, a, a, prec);
    arb_mul(d, r, r, prec);
    arb_div(q, q, d, prec);
    arb_one(d);
    arb_sub(d, d, q, prec);
    arb_mul(d2, d, d, prec);

    /* Main second-moment term: bound log(x/(2pi))+2gamma by log(x)+2. */
    arb_add_ui(main_term, log_r, 3, prec);
    arb_div(main_term, main_term, r, prec);
    arb_div(main_term, main_term, d, prec);

    /* Conservative upward rounding of the published bound
       |E(T)| <= 18.169 sqrt(T) log^2(T), T >= 100. */
    arb_set_ui(A, 1817);
    arb_div_ui(A, A, 100, prec);
    arb_zero(B);
    arb_mul(log_sq, log_r, log_r, prec);

    /* |E(R)| g(R). */
    arb_mul(u, A, sqrt_r, prec);
    arb_mul(u, u, log_sq, prec);
    arb_mul(v, B, sqrt_r, prec);
    arb_mul(v, v, log_r, prec);
    arb_add(e_at_r, u, v, prec);
    arb_mul(u, r, r, prec);
    arb_mul(u, u, d, prec);
    arb_div(e_at_r, e_at_r, u, prec);

    /* Integral of |E(x) g'(x)|, using exact power-log antiderivatives.
       The integral of x^(-5/2) log^2(x) is R^(-3/2) times poly2. */
    arb_set_ui(poly2, 2);
    arb_div_ui(poly2, poly2, 3, prec);
    arb_mul(poly2, poly2, log_sq, prec);
    arb_set_ui(u, 8);
    arb_div_ui(u, u, 9, prec);
    arb_mul(u, u, log_r, prec);
    arb_add(poly2, poly2, u, prec);
    arb_set_ui(u, 16);
    arb_div_ui(u, u, 27, prec);
    arb_add(poly2, poly2, u, prec);

    arb_set_ui(poly1, 2);
    arb_div_ui(poly1, poly1, 3, prec);
    arb_mul(poly1, poly1, log_r, prec);
    arb_set_ui(u, 4);
    arb_div_ui(u, u, 9, prec);
    arb_add(poly1, poly1, u, prec);

    arb_mul(u, A, poly2, prec);
    arb_mul(v, B, poly1, prec);
    arb_add(integral_e, u, v, prec);
    arb_mul(u, r, sqrt_r, prec); /* R^(3/2) */
    arb_div(integral_e, integral_e, u, prec);
    arb_mul_ui(integral_e, integral_e, 2, prec);
    arb_div(integral_e, integral_e, d2, prec);

    arb_add(error_term, e_at_r, integral_e, prec);
    arb_add(out, main_term, error_term, prec);
    /* Convert the bound for integral_R^infinity F(x)/(x^2-a^2) dx
       to the H(a) tail by multiplying by its defining factor 2a. */
    arb_mul_ui(out, out, 2, prec);
    arb_mul(out, out, a, prec);

    arb_clear(integral_e);
    arb_clear(e_at_r);
    arb_clear(v);
    arb_clear(u);
    arb_clear(poly1);
    arb_clear(poly2);
    arb_clear(log_sq);
    arb_clear(B);
    arb_clear(A);
    arb_clear(error_term);
    arb_clear(main_term);
    arb_clear(d2);
    arb_clear(d);
    arb_clear(q);
    arb_clear(sqrt_r);
    arb_clear(log_r);
    arb_clear(r);
}

int main(int argc, char **argv)
{
    const slong prec = 128;
    const long panels = argc > 1 ? strtol(argv[1], NULL, 10) : 131072;
    const unsigned long zero_index = argc > 2 ? strtoul(argv[2], NULL, 10) : 1;
    double left_end;
    double right_start;
    double cutoff;
    long far_panels;
    fmpz_t index;
    arf_t root_lo, root_hi;
    arb_t a, root_box, endpoint, bound;
    arb_t hardy_derivative, zeta_derivative_bound, central_length, central_error;
    arb_t large_tail, middle, total, central_range, tail_range, boundary_value;
    arf_t central_upper, tail_upper, lower_endpoint, upper_endpoint, zero_endpoint;
    acb_t zeta_zero, sbox;
    acb_struct jet[2];
    int status = 1;
    int sign_lo, sign_hi;
    int h_excludes_zero;
    int h_gt_one;

    if (panels < 1024 || panels > 1048576)
    {
        fprintf(stderr, "panel count must be in [1024, 1048576]\n");
        return 2;
    }
    if (zero_index == 1)
    {
        left_end = 14.125;
        right_start = 14.25;
        cutoff = 512.0;
    }
    else if (zero_index == 2)
    {
        left_end = 21.015;
        right_start = 21.030;
        cutoff = 2048.0;
    }
    else
    {
        fprintf(stderr, "supported seed indices are 1 and 2\n");
        return 2;
    }
    far_panels = zero_index == 2 ? 4 * panels : panels;

    fmpz_init(index);
    fmpz_set_ui(index, zero_index);
    arf_init(root_lo);
    arf_init(root_hi);
    arb_init(a);
    arb_init(root_box);
    arb_init(endpoint);
    arb_init(bound);
    arb_init(hardy_derivative);
    arb_init(zeta_derivative_bound);
    arb_init(central_length);
    arb_init(central_error);
    arb_init(large_tail);
    arb_init(middle);
    arb_init(total);
    arb_init(central_range);
    arb_init(tail_range);
    arb_init(boundary_value);
    arf_init(central_upper);
    arf_init(tail_upper);
    arf_init(lower_endpoint);
    arf_init(upper_endpoint);
    arf_init(zero_endpoint);
    acb_init(zeta_zero);
    acb_init(sbox);
    acb_init(jet);
    acb_init(jet + 1);

    acb_dirichlet_hardy_z_zero(a, index, prec);
    if (!arb_is_finite(a))
    {
        fprintf(stderr, "Hardy-Z isolator returned a non-finite ball\n");
        goto cleanup;
    }
    arb_set(root_box, a);
    arb_add_error_2exp_si(root_box, -24);
    arb_get_lbound_arf(root_lo, root_box, prec);
    arb_get_ubound_arf(root_hi, root_box, prec);
    arb_set_d(endpoint, left_end);
    if (!arb_gt(root_box, endpoint))
    {
        fprintf(stderr, "Root interval is not strictly inside the omitted neighborhood\n");
        goto cleanup;
    }
    arb_set_d(endpoint, right_start);
    if (!arb_lt(root_box, endpoint))
    {
        fprintf(stderr, "Root interval is not strictly inside the omitted neighborhood\n");
        goto cleanup;
    }
    sign_lo = hardy_z_sign_at(root_lo, prec);
    sign_hi = hardy_z_sign_at(root_hi, prec);
    if (sign_lo == 0 || sign_hi == 0 || sign_lo == sign_hi)
    {
        fprintf(stderr, "Root interval endpoint signs are not opposite\n");
        goto cleanup;
    }

    /* The full root box is inside the Hardy-Z Taylor-jet input; nonvanishing
       of Z' there independently certifies simplicity. */
    acb_zero(sbox);
    arb_set(acb_realref(sbox), root_box);
    acb_dirichlet_hardy_z(jet, sbox, NULL, NULL, 2, prec);
    if (!arb_is_finite(acb_realref(jet + 1)) ||
        arb_contains_zero(acb_realref(jet + 1)))
    {
        fprintf(stderr, "Hardy-Z derivative enclosure contains zero\n");
        goto cleanup;
    }
    arb_set(hardy_derivative, acb_realref(jet + 1));

    acb_dirichlet_zeta_zero(zeta_zero, index, prec);
    arb_set_d(endpoint, 0.5);
    if (!acb_is_finite(zeta_zero) ||
        !arb_overlaps(acb_realref(zeta_zero), endpoint) ||
        !arb_overlaps(acb_imagref(zeta_zero), a))
    {
        fprintf(stderr, "Critical-line zeta-zero enclosure check failed\n");
        goto cleanup;
    }

    /* The sign change proves a root in root_box; use that entire certified
       enclosure as the unknown parameter a in all interval operations. */
    arb_set(a, root_box);

    /* Enclose |zeta'(1/2+i x)| on the factorized central interval. */
    arb_set_d(acb_realref(sbox), 0.5);
    arf_set_d(root_lo, left_end);
    arf_set_d(root_hi, right_start);
    arb_set_interval_arf(acb_imagref(sbox), root_lo, root_hi, prec);
    acb_dirichlet_zeta_jet(jet, sbox, 0, 2, prec);
    acb_abs(zeta_derivative_bound, jet + 1, prec);
    if (!arb_is_finite(zeta_derivative_bound))
    {
        fprintf(stderr, "Central derivative bound is not finite\n");
        goto cleanup;
    }

    arb_zero(middle);
    for (long k = 0; k < panels; ++k)
    {
        double l = left_end * (double) k / panels;
        double r = left_end * (double) (k + 1) / panels;
        if (!add_panel_range(middle, l, r, a, prec))
            goto cleanup;
    }
    for (long k = 0; k < panels; ++k)
    {
        double l = right_start + (64.0 - right_start) * (double) k / panels;
        double r = right_start + (64.0 - right_start) * (double) (k + 1) / panels;
        if (!add_panel_range(middle, l, r, a, prec))
            goto cleanup;
    }
    for (long k = 0; k < far_panels; ++k)
    {
        double l = 64.0 + (cutoff - 64.0) * (double) k / far_panels;
        double r = 64.0 + (cutoff - 64.0) * (double) (k + 1) / far_panels;
        if (!add_panel_range(middle, l, r, a, prec))
            goto cleanup;
    }

    /* |H| on [left_end,right_start] after removing the root factor. */
    arb_set_d(central_length, right_start - left_end);
    arb_sqr(central_error, zeta_derivative_bound, prec);
    arb_mul(central_error, central_error, central_length, prec);
    arb_mul(central_error, central_error, central_length, prec);
    arb_set_d(endpoint, left_end);
    arb_div(central_error, central_error, endpoint, prec);
    arb_mul(central_error, central_error, a, prec);
    /* Turn the nonnegative bound into a nonnegative point ball. */
    arb_get_ubound_arf(central_upper, central_error, prec);
    arb_set_arf(central_error, central_upper);

    /* Summation-by-parts tail using the explicit second-moment error bound. */
    large_tail_bound(large_tail, a, cutoff, prec);

    /* On x >= cutoff > a, the integrand is nonnegative. Keep the tail
       enclosure one-sided; only the omitted root neighborhood is signed. */
    arb_get_ubound_arf(tail_upper, large_tail, prec);
    arf_neg(lower_endpoint, central_upper);
    arf_set(upper_endpoint, central_upper);
    arb_set_interval_arf(central_range, lower_endpoint, upper_endpoint, prec);
    arf_zero(zero_endpoint);
    arb_set_interval_arf(tail_range, zero_endpoint, tail_upper, prec);
    arb_add(total, middle, central_range, prec);
    arb_add(total, total, tail_range, prec);
    arb_mul_ui(bound, a, 2, prec);
    arb_div(boundary_value, total, bound, prec);
    /* arb_is_negative may return -1 in FLINT's three-valued sign API, so a
       logical OR is unsafe here; arb_is_nonzero directly tests separation. */
    h_excludes_zero = arb_is_nonzero(total);
    arb_set_ui(bound, 1);
    h_gt_one = arb_gt(total, bound);

    printf("certified positive critical-line root box (local, not globally indexed): ");
    arb_printn(a, 35, 0);
    printf("\nroot endpoint signs: %d, %d", sign_lo, sign_hi);
    printf("\nHardy-Z derivative on root box: ");
    arb_printn(hardy_derivative, 20, 0);
    printf("\ncentral |zeta'| bound: ");
    arb_printn(zeta_derivative_bound, 20, 0);
    printf("\ninterval-Riemann compact integral [0,%.0f] minus root neighborhood: ", cutoff);
    arb_printn(middle, 25, 0);
    print_bounds("\ncompact integral bounds: ", middle, prec);
    printf("\ncentral root-factor allowance: ");
    arb_printn(central_error, 20, 0);
    print_bounds("\ncentral error ball bounds: ", central_error, prec);
    printf("\nlarge tail allowance (mean-square partial summation): ");
    arb_printn(large_tail, 20, 0);
    printf("\nfull H(a) enclosure: ");
    arb_printn(total, 25, 0);
    print_bounds("\nfull H(a) interval endpoints: ", total, prec);
    printf("\nnormalized boundary value M(a^2+i0)=H(a)/(2a): ");
    arb_printn(boundary_value, 25, 0);
    print_bounds("\nM interval endpoints: ", boundary_value, prec);
    printf("\nFLINT predicates: is_nonzero=%d contains_zero=%d positive=%d negative=%d",
           arb_is_nonzero(total), arb_contains_zero(total),
           arb_is_positive(total), arb_is_negative(total));
    printf("\nH(a) enclosure %s zero; panels first/near/far=%ld/%ld/%ld, precision=%ld bits\n",
           h_excludes_zero ? "excludes" : "does not exclude", panels, panels,
           far_panels, prec);
    printf("certified strict lower bound H(a) > 1: %s\n",
           h_gt_one ? "yes" : "not established");
    status = 0;

cleanup:
    acb_clear(jet + 1);
    acb_clear(jet);
    acb_clear(sbox);
    acb_clear(zeta_zero);
    arb_clear(total);
    arb_clear(boundary_value);
    arb_clear(tail_range);
    arb_clear(central_range);
    arb_clear(middle);
    arb_clear(large_tail);
    arb_clear(central_error);
    arb_clear(central_length);
    arb_clear(zeta_derivative_bound);
    arb_clear(hardy_derivative);
    arb_clear(bound);
    arb_clear(endpoint);
    arb_clear(root_box);
    arb_clear(a);
    arf_clear(root_hi);
    arf_clear(root_lo);
    arf_clear(zero_endpoint);
    arf_clear(upper_endpoint);
    arf_clear(lower_endpoint);
    arf_clear(tail_upper);
    arf_clear(central_upper);
    fmpz_clear(index);
    return status;
}
