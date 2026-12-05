/* Independent G_02 interval evaluation using FLINT/Arb ball arithmetic.
   This is deliberately a different arithmetic path from both the fixed-point
   JavaScript generator and the directed-MPFR G_00 verifier. */
#include <mpfr.h>
#include <gmp.h>
#include <flint/arb.h>
#include <flint/arb_hypgeom.h>
#include <stdio.h>
#include <stdlib.h>

#define PREC 256
#define NIBP 260

static void set_q(arb_t x, ulong n, ulong d) {
    arb_set_ui(x, n);
    arb_div_ui(x, x, d, PREC);
}

static void laplace_sine(arb_t out, const arb_t a, const arb_t h,
                         const arb_t w) {
    arb_t ah, e, num, den, a2, w2;
    arb_init(ah); arb_init(e); arb_init(num); arb_init(den);
    arb_init(a2); arb_init(w2);
    arb_mul(ah, a, h, PREC);
    arb_neg(ah, ah);
    arb_exp(e, ah, PREC);
    arb_one(num); arb_sub(num, num, e, PREC);
    arb_mul(a2, a, a, PREC); arb_mul(w2, w, w, PREC);
    arb_add(den, a2, w2, PREC);
    arb_mul(num, num, w, PREC); arb_div(out, num, den, PREC);
    arb_clear(ah); arb_clear(e); arb_clear(num); arb_clear(den);
    arb_clear(a2); arb_clear(w2);
}

static void shifted_zeta(arb_t out, ulong r) {
    arb_t s, a, z;
    arb_init(s); arb_init(a); arb_init(z);
    arb_set_ui(s, r); set_q(a, 9, 4);
    arb_hurwitz_zeta(z, s, a, PREC);
    arb_mul_2exp_si(out, z, -(slong)r);
    arb_clear(s); arb_clear(a); arb_clear(z);
}

static void exp_endpoint_sum(arb_t out, ulong r, const arb_t h) {
    arb_t a, ah, e, den, term, sum, step, first, ratio, one;
    arb_init(a); arb_init(ah); arb_init(e); arb_init(den); arb_init(term);
    arb_init(sum); arb_init(step); arb_init(first); arb_init(ratio); arb_init(one);
    arb_zero(sum);
    for (ulong j = 2; j <= 40; ++j) {
        set_q(a, 4*j+1, 2);
        arb_mul(ah, a, h, PREC); arb_neg(ah, ah); arb_exp(e, ah, PREC);
        arb_pow_ui(den, a, r, PREC); arb_div(term, e, den, PREC);
        arb_add(sum, sum, term, PREC);
    }
    /* For j >= 41, each denominator grows and the exponential ratio is
       exp(-2h), so first omitted term / (1-exp(-2h)) bounds the tail. */
    set_q(a, 165, 2);
    arb_mul(ah, a, h, PREC); arb_neg(ah, ah); arb_exp(e, ah, PREC);
    arb_pow_ui(den, a, r, PREC); arb_div(first, e, den, PREC);
    arb_mul_ui(step, h, 2, PREC); arb_neg(step, step); arb_exp(ratio, step, PREC);
    arb_one(one); arb_sub(step, one, ratio, PREC);
    arb_div(term, first, step, PREC); arb_add(out, sum, term, PREC);
    arb_clear(a); arb_clear(ah); arb_clear(e); arb_clear(den); arb_clear(term);
    arb_clear(sum); arb_clear(step); arb_clear(first); arb_clear(ratio); arb_clear(one);
}

static void set_log_ui(arb_t x, ulong n) {
    arb_set_ui(x, n); arb_log(x, x, PREC);
}

static void print_interval(const char *name, const arb_t x) {
    mpfr_t lo, hi;
    mpfr_init2(lo, PREC); mpfr_init2(hi, PREC);
    arb_get_interval_mpfr(lo, hi, x);
    mpfr_exp_t e10;
    char *digits = mpfr_get_str(NULL, &e10, 10, 78, lo, MPFR_RNDD);
    int negative = digits[0] == '-';
    const char *d = digits + negative;
    printf("%s lower = %s%c.%se%ld\n", name, negative ? "-" : "", d[0], d+1, (long)(e10-1));
    mpfr_free_str(digits);
    digits = mpfr_get_str(NULL, &e10, 10, 78, hi, MPFR_RNDU);
    negative = digits[0] == '-'; d = digits + negative;
    printf("%s upper = %s%c.%se%ld\n", name, negative ? "-" : "", d[0], d+1, (long)(e10-1));
    mpfr_free_str(digits);
    mpfr_clear(lo); mpfr_clear(hi);
}

int main(void) {
    arb_t pi, h, w, sqrt2, coeff, arch, prime, kernel, entry;
    arb_t a, t, u, v, z, e, lq, lp, rootq, si, x, sum, zr, er, diff;
    arb_t power, rem, absrem, one, denom, tail, s;
    arb_init(pi); arb_init(h); arb_init(w); arb_init(sqrt2); arb_init(coeff);
    arb_init(arch); arb_init(prime); arb_init(kernel); arb_init(entry);
    arb_init(a); arb_init(t); arb_init(u); arb_init(v); arb_init(z); arb_init(e);
    arb_init(lq); arb_init(lp); arb_init(rootq); arb_init(si); arb_init(x);
    arb_init(sum); arb_init(zr); arb_init(er); arb_init(diff); arb_init(power);
    arb_init(rem); arb_init(absrem); arb_init(one); arb_init(denom); arb_init(tail);
    arb_init(s);

    arb_const_pi(pi, PREC); set_q(h, 251, 100);
    arb_mul_ui(w, pi, 2, PREC); arb_div(w, w, h, PREC);
    arb_sqrt_ui(sqrt2, 2, PREC); arb_div(coeff, sqrt2, pi, PREC); arb_neg(coeff, coeff);

    /* A_02 = -(sqrt(2)/pi) (L(-1/2)+L(1/2)). */
    set_q(a, 1, 2); arb_neg(a, a); laplace_sine(t, a, h, w);
    set_q(a, 1, 2); laplace_sine(u, a, h, w); arb_add(t, t, u, PREC);
    arb_mul(arch, coeff, t, PREC);

    /* Prime-power term: sum Lambda(q)/sqrt(q) * S_02(log q). */
    const ulong qs[] = {2,3,4,5,7,8,9,11};
    const ulong ps[] = {2,3,2,5,7,2,3,11};
    arb_zero(prime);
    for (int i = 0; i < 8; ++i) {
        set_log_ui(lp, ps[i]); set_log_ui(lq, qs[i]);
        arb_mul(x, w, lq, PREC); arb_sin(si, x, PREC);
        arb_mul(t, coeff, si, PREC);
        arb_sqrt_ui(rootq, qs[i], PREC);
        arb_div(t, t, rootq, PREC); arb_mul(t, t, lp, PREC);
        char label[40]; snprintf(label, sizeof(label), "G02 prime q=%lu", qs[i]);
        print_interval(label, t);
        arb_add(prime, prime, t, PREC);
    }

    /* Subtracted kernel. Isolate rates 1/2 and 5/2, then integrate by parts
       at N=260. Z_r=2^-r zeta(r,9/4); E_r is the positive endpoint sum. */
    set_q(a, 1, 2); laplace_sine(sum, a, h, w);
    set_q(a, 5, 2); laplace_sine(t, a, h, w); arb_add(sum, sum, t, PREC);
    arb_set(power, w);
    arb_mul(u, w, w, PREC);
    for (ulong k = 1; k < NIBP; k += 2) {
        ulong r = k + 1;
        shifted_zeta(zr, r); exp_endpoint_sum(er, r, h);
        arb_sub(diff, zr, er, PREC);
        if (((k-1)/2) % 2) arb_neg(t, power); else arb_set(t, power);
        arb_mul(t, t, diff, PREC); arb_add(sum, sum, t, PREC);
        arb_mul(power, power, u, PREC);
    }
    shifted_zeta(zr, NIBP + 1);
    arb_pow_ui(rem, w, NIBP, PREC); arb_mul(rem, rem, zr, PREC);
    arb_abs(absrem, rem); arb_add_error(sum, absrem);
    arb_mul(kernel, coeff, sum, PREC);

    arb_sub(entry, arch, prime, PREC); arb_sub(entry, entry, kernel, PREC);
    printf("FLINT/Arb interval audit; FLINT %s; precision %d bits\n", FLINT_VERSION, PREC);
    printf("h=251/100; N=%d; Hurwitz-zeta parameter=9/4; E endpoint sum j=2..40 plus geometric tail\n", NIBP);
    print_interval("G02 archimedean", arch);
    print_interval("G02 prime term", prime);
    print_interval("G02 subtracted kernel", kernel);
    print_interval("G02 direct", entry);

    /* Exact stored shared-compressed enclosure, converted inward to MPFR. */
    mpz_t scale; mpz_init(scale); mpz_ui_pow_ui(scale, 10, 66);
    mpq_t qlo, qhi; mpq_init(qlo); mpq_init(qhi);
    mpq_set_str(qlo, "55928790224483692263734139207805706061998214227887442300228105603", 10);
    mpq_set_den(qlo, scale); mpq_canonicalize(qlo);
    mpq_set_str(qhi, "55928790224483692263734139207805706061998214227887442300228660336", 10);
    mpq_set_den(qhi, scale); mpq_canonicalize(qhi);
    mpfr_t elo, ehi, clo, chi;
    mpfr_init2(elo, PREC); mpfr_init2(ehi, PREC); mpfr_init2(clo, PREC); mpfr_init2(chi, PREC);
    arb_get_interval_mpfr(elo, ehi, entry);
    mpfr_set_q(clo, qlo, MPFR_RNDU); mpfr_set_q(chi, qhi, MPFR_RNDD);
    int contained = mpfr_cmp(elo, clo) >= 0 && mpfr_cmp(ehi, chi) <= 0;
    printf("contained in stored compressed interval: %s\n", contained ? "true" : "false");
    mpfr_clear(elo); mpfr_clear(ehi); mpfr_clear(clo); mpfr_clear(chi);
    mpq_clear(qlo); mpq_clear(qhi); mpz_clear(scale);

    arb_clear(pi); arb_clear(h); arb_clear(w); arb_clear(sqrt2); arb_clear(coeff);
    arb_clear(arch); arb_clear(prime); arb_clear(kernel); arb_clear(entry);
    arb_clear(a); arb_clear(t); arb_clear(u); arb_clear(v); arb_clear(z); arb_clear(e);
    arb_clear(lq); arb_clear(lp); arb_clear(rootq); arb_clear(si); arb_clear(x);
    arb_clear(sum); arb_clear(zr); arb_clear(er); arb_clear(diff); arb_clear(power);
    arb_clear(rem); arb_clear(absrem); arb_clear(one); arb_clear(denom); arb_clear(tail);
    arb_clear(s);
    return contained ? 0 : 1;
}
