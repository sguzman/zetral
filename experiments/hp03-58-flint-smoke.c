#include <stdio.h>

#include <flint/acb.h>
#include <flint/acb_dirichlet.h>
#include <flint/arb.h>
#include <flint/fmpz.h>

static int hardy_z_sign_at(arb_t value, const arf_t t, slong precision)
{
    acb_t z;
    int sign;

    acb_init(z);
    acb_zero(z);
    arb_set_arf(acb_realref(z), t);
    acb_dirichlet_hardy_z(z, z, NULL, NULL, 1, precision);
    arb_set(value, acb_realref(z));
    sign = arb_sgn_nonzero(value);
    acb_clear(z);
    return sign;
}

int main(void)
{
    fmpz_t index;
    arf_t lower, upper;
    arb_t ordinate, root_box, bound, half, z_lower, z_upper;
    acb_t zero, t_box;
    acb_struct derivative_jet[2];
    acb_ptr jet = derivative_jet;
    int status = 1;
    int lower_sign, upper_sign;
    const slong precision = 128;

    fmpz_init(index);
    fmpz_set_ui(index, 1);
    arf_init(lower);
    arf_init(upper);
    arb_init(ordinate);
    arb_init(root_box);
    arb_init(bound);
    arb_init(half);
    arb_init(z_lower);
    arb_init(z_upper);
    acb_init(zero);
    acb_init(t_box);
    acb_init(jet);
    acb_init(jet + 1);

    acb_dirichlet_hardy_z_zero(ordinate, index, precision);
    if (!arb_is_finite(ordinate))
    {
        fprintf(stderr, "Hardy-Z zero isolator returned a non-finite ball\n");
        goto cleanup;
    }

    arb_set_si(bound, 14);
    if (!arb_gt(ordinate, bound))
    {
        fprintf(stderr, "First ordinate enclosure is not strictly above 14\n");
        goto cleanup;
    }
    arb_set_si(bound, 15);
    if (!arb_lt(ordinate, bound))
    {
        fprintf(stderr, "First ordinate enclosure is not strictly below 15\n");
        goto cleanup;
    }

    /* Expand the isolator output to a convenient local interval. The next
       checks certify a root directly, without using its global index. */
    arb_set(root_box, ordinate);
    arb_add_error_2exp_si(root_box, -24);
    arb_set_si(bound, 14);
    if (!arb_gt(root_box, bound))
    {
        fprintf(stderr, "Local root interval is not strictly above 14\n");
        goto cleanup;
    }
    arb_set_si(bound, 15);
    if (!arb_lt(root_box, bound))
    {
        fprintf(stderr, "Local root interval is not strictly below 15\n");
        goto cleanup;
    }
    arb_get_lbound_arf(lower, root_box, precision);
    arb_get_ubound_arf(upper, root_box, precision);
    lower_sign = hardy_z_sign_at(z_lower, lower, precision);
    upper_sign = hardy_z_sign_at(z_upper, upper, precision);
    if (lower_sign == 0 || upper_sign == 0 || lower_sign == upper_sign)
    {
        fprintf(stderr, "Local endpoint signs do not certify a root\n");
        goto cleanup;
    }

    acb_zero(t_box);
    arb_set(acb_realref(t_box), root_box);
    acb_dirichlet_hardy_z(jet, t_box, NULL, NULL, 2, precision);
    if (!arb_is_finite(acb_realref(jet + 1)) ||
        arb_contains_zero(acb_realref(jet + 1)))
    {
        fprintf(stderr, "Hardy-Z derivative enclosure contains zero\n");
        goto cleanup;
    }

    acb_dirichlet_zeta_zero(zero, index, precision);
    if (!acb_is_finite(zero))
    {
        fprintf(stderr, "Zeta zero isolator returned a non-finite ball\n");
        goto cleanup;
    }
    if (!arb_overlaps(acb_imagref(zero), ordinate))
    {
        fprintf(stderr, "Hardy-Z and complex-zeta zero enclosures disagree\n");
        goto cleanup;
    }
    arb_set_d(half, 0.5);
    if (!arb_overlaps(acb_realref(zero), half))
    {
        fprintf(stderr, "Complex zeta zero enclosure misses real part 1/2\n");
        goto cleanup;
    }

    printf("first Hardy-Z ordinate enclosure: ");
    arb_printn(ordinate, 40, 0);
    printf("\nlocal root interval: ");
    arb_printn(root_box, 40, 0);
    printf("\nlocal endpoint Z signs: %d, %d", lower_sign, upper_sign);
    printf("\nlocal Hardy-Z derivative enclosure: ");
    arb_printn(acb_realref(jet + 1), 40, 0);
    printf("\nfirst complex zeta zero enclosure: ");
    acb_printn(zero, 40, 0);
    printf("\nFLINT certified-root API smoke passed at %ld bits\n", precision);
    status = 0;

cleanup:
    acb_clear(jet + 1);
    acb_clear(jet);
    acb_clear(t_box);
    acb_clear(zero);
    arb_clear(z_upper);
    arb_clear(z_lower);
    arb_clear(half);
    arb_clear(bound);
    arb_clear(root_box);
    arb_clear(ordinate);
    arf_clear(upper);
    arf_clear(lower);
    fmpz_clear(index);
    return status;
}
