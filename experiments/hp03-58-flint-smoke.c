#include <stdio.h>

#include <flint/acb.h>
#include <flint/acb_dirichlet.h>
#include <flint/arb.h>
#include <flint/fmpz.h>

int main(void)
{
    fmpz_t index;
    arb_t ordinate, bound, half;
    acb_t zero;
    int status = 1;
    const slong precision = 128;

    fmpz_init(index);
    fmpz_set_ui(index, 1);
    arb_init(ordinate);
    arb_init(bound);
    arb_init(half);
    acb_init(zero);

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
    printf("\nfirst complex zeta zero enclosure: ");
    acb_printn(zero, 40, 0);
    printf("\nFLINT certified-root API smoke passed at %ld bits\n", precision);
    status = 0;

cleanup:
    acb_clear(zero);
    arb_clear(half);
    arb_clear(bound);
    arb_clear(ordinate);
    fmpz_clear(index);
    return status;
}
