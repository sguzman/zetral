/* Independent original-form G_00/G_02/G_22 even-block audit using FLINT/Arb
   ball arithmetic for G_02/G_22 and directed MPFR arithmetic for the
   determinant. This differs from the fixed-point JS entry generator. */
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

static void laplace_a22(arb_t out, const arb_t a, const arb_t h,
                        const arb_t w, const arb_t pi) {
    arb_t ah, e, one_minus, den, a2, w2, c, s, t, num, den2, halfpi;
    arb_init(ah); arb_init(e); arb_init(one_minus); arb_init(den);
    arb_init(a2); arb_init(w2); arb_init(c); arb_init(s); arb_init(t);
    arb_init(num); arb_init(den2); arb_init(halfpi);
    arb_mul(ah, a, h, PREC); arb_neg(ah, ah); arb_exp(e, ah, PREC);
    arb_one(one_minus); arb_sub(one_minus, one_minus, e, PREC);
    arb_mul(a2, a, a, PREC); arb_mul(w2, w, w, PREC);
    arb_add(den, a2, w2, PREC);
    arb_mul(c, a, one_minus, PREC); arb_div(c, c, den, PREC);
    arb_mul(s, w, one_minus, PREC); arb_div(s, s, den, PREC);
    arb_sub(num, a2, w2, PREC); arb_mul(num, num, one_minus, PREC);
    arb_mul(t, a, h, PREC); arb_mul(t, t, e, PREC); arb_mul(t, t, den, PREC);
    arb_sub(num, num, t, PREC); arb_mul(den2, den, den, PREC);
    arb_div(t, num, den2, PREC); arb_div(t, t, h, PREC);
    arb_mul_ui(halfpi, pi, 2, PREC); arb_div(s, s, halfpi, PREC);
    arb_sub(out, c, t, PREC); arb_sub(out, out, s, PREC);
    arb_clear(ah); arb_clear(e); arb_clear(one_minus); arb_clear(den);
    arb_clear(a2); arb_clear(w2); arb_clear(c); arb_clear(s); arb_clear(t);
    arb_clear(num); arb_clear(den2); arb_clear(halfpi);
}

static void laplace_m22(arb_t out, const arb_t a, const arb_t h,
                        const arb_t w, const arb_t pi) {
    arb_t A, b, bh, e, num;
    arb_init(A); arb_init(b); arb_init(bh); arb_init(e); arb_init(num);
    laplace_a22(A, a, h, w, pi);
    arb_t half; arb_init(half); set_q(half, 1, 2); arb_add(b, a, half, PREC);
    arb_mul(bh, b, h, PREC); arb_neg(bh, bh); arb_exp(e, bh, PREC);
    arb_one(num); arb_sub(num, num, e, PREC); arb_div(num, num, b, PREC);
    arb_sub(out, A, num, PREC);
    arb_clear(A); arb_clear(b); arb_clear(bh); arb_clear(e); arb_clear(num); arb_clear(half);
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

static void endpoint_f22(arb_t out, ulong n, int at_h, const arb_t h,
                         const arb_t w, const arb_t exp_half, const arb_t pi) {
    const int ctab[] = {1, 0, -1, 0};
    const int stab[] = {0, 1, 0, -1};
    arb_t wn, wp, term, taper, trig, expo, q, half, result;
    arb_init(wn); arb_init(wp); arb_init(term); arb_init(taper); arb_init(trig);
    arb_init(expo); arb_init(q); arb_init(half); arb_init(result);
    arb_pow_ui(wn, w, n, PREC);
    arb_zero(result);
    if (n == 0) {
        if (at_h) { arb_neg(result, exp_half); }
        arb_set(out, result);
        goto cleanup;
    }
    arb_pow_ui(wp, w, n-1, PREC);
    /* g=(1-t/h)cos(wt)-sin(wt)/(2pi), f=g-exp(-t/2). */
    if (!at_h) {
        arb_mul_si(term, wn, ctab[n % 4], PREC);
        arb_mul_ui(taper, wp, n, PREC); arb_div(taper, taper, h, PREC);
        arb_mul_si(taper, taper, ctab[(n+3)%4], PREC);
        arb_sub(result, term, taper, PREC);
    } else {
        arb_mul_ui(taper, wp, n, PREC); arb_div(taper, taper, h, PREC);
        arb_mul_si(taper, taper, ctab[(n+3)%4], PREC);
        arb_neg(result, taper);
    }
    arb_mul_si(trig, wn, stab[n % 4], PREC);
    arb_mul_ui(q, pi, 2, PREC); arb_div(trig, trig, q, PREC);
    arb_sub(result, result, trig, PREC);
    arb_one(half); arb_mul_2exp_si(half, half, -1);
    arb_pow_ui(q, half, n, PREC);
    arb_set_si(expo, ((n % 2) == 0) ? -1 : 1);
    if (at_h) arb_mul(expo, expo, exp_half, PREC);
    arb_mul(expo, expo, q, PREC);
    arb_add(result, result, expo, PREC);
    arb_set(out, result);
cleanup:
    arb_clear(wn); arb_clear(wp); arb_clear(term); arb_clear(taper); arb_clear(trig);
    arb_clear(expo); arb_clear(q); arb_clear(half); arb_clear(result);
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

static void print_mpfr_value(const char *name, mpfr_t x, mpfr_rnd_t rnd) {
    mpfr_exp_t e10;
    char *digits = mpfr_get_str(NULL, &e10, 10, 40, x, rnd);
    int negative = digits[0] == '-';
    const char *d = digits + negative;
    printf("%s = %s%c.%se%ld\n", name, negative ? "-" : "", d[0], d+1, (long)(e10-1));
    mpfr_free_str(digits);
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

    /* Independent G_22 diagonal entry and the direct even 2x2 determinant. */
    arb_t arch22, prime22, kernel22, entry22, gamma, pole, hyper, exp_half;
    arb_t aa, bb, cc, dd, ee, ff, fzero, fend, ztail, etail, cnbound;
    arb_init(arch22); arb_init(prime22); arb_init(kernel22); arb_init(entry22);
    arb_init(gamma); arb_init(pole); arb_init(hyper); arb_init(exp_half);
    arb_init(aa); arb_init(bb); arb_init(cc); arb_init(dd); arb_init(ee); arb_init(ff);
    arb_init(fzero); arb_init(fend); arb_init(ztail); arb_init(etail); arb_init(cnbound);
    set_q(a, 1, 2); arb_neg(a, a); laplace_a22(aa, a, h, w, pi);
    set_q(a, 1, 2); laplace_a22(bb, a, h, w, pi); arb_add(aa, aa, bb, PREC);
    arb_mul_ui(arch22, aa, 2, PREC);

    arb_zero(prime22);
    for (int i = 0; i < 8; ++i) {
        set_log_ui(lp, ps[i]); set_log_ui(lq, qs[i]);
        arb_mul(x, w, lq, PREC); arb_cos(si, x, PREC);
        arb_div(t, lq, h, PREC); arb_one(u); arb_sub(t, u, t, PREC);
        arb_mul(t, t, si, PREC);
        arb_sin(v, x, PREC); arb_mul_ui(z, pi, 2, PREC); arb_div(v, v, z, PREC);
        arb_sub(t, t, v, PREC);
        arb_sqrt_ui(rootq, qs[i], PREC); arb_div(t, t, rootq, PREC);
        arb_mul(t, t, lp, PREC); arb_mul_ui(t, t, 2, PREC);
        arb_add(prime22, prime22, t, PREC);
    }

    arb_mul_ui(exp_half, h, 1, PREC); arb_div_ui(exp_half, exp_half, 2, PREC);
    arb_neg(exp_half, exp_half); arb_exp(exp_half, exp_half, PREC);
    set_q(a, 1, 2); laplace_m22(aa, a, h, w, pi);
    set_q(a, 5, 2); laplace_m22(bb, a, h, w, pi); arb_add(aa, aa, bb, PREC);
    arb_zero(fzero); arb_zero(fend);
    for (ulong k = 0; k < NIBP; ++k) {
        ulong r = k + 1;
        endpoint_f22(cc, k, 0, h, w, exp_half, pi);
        endpoint_f22(dd, k, 1, h, w, exp_half, pi);
        if (k > 0) {
            shifted_zeta(ztail, r); arb_mul(cc, cc, ztail, PREC);
            arb_add(fzero, fzero, cc, PREC);
        }
        exp_endpoint_sum(etail, r, h); arb_mul(dd, dd, etail, PREC);
        arb_add(fend, fend, dd, PREC);
    }
    arb_add(sum, aa, fzero, PREC); arb_sub(sum, sum, fend, PREC);
    arb_pow_ui(cnbound, w, NIBP, PREC);
    arb_pow_ui(t, w, NIBP-1, PREC); arb_mul_ui(t, t, NIBP, PREC);
    arb_div(t, t, h, PREC); arb_add(cnbound, cnbound, t, PREC);
    arb_pow_ui(t, w, NIBP, PREC); arb_mul_ui(z, pi, 2, PREC); arb_div(t, t, z, PREC);
    arb_add(cnbound, cnbound, t, PREC);
    arb_one(t); arb_mul_2exp_si(t, t, -(slong)NIBP); arb_add(cnbound, cnbound, t, PREC);
    shifted_zeta(ztail, NIBP+1); arb_mul(cnbound, cnbound, ztail, PREC);
    arb_add_error(sum, cnbound); arb_mul_ui(kernel22, sum, 2, PREC);

    arb_const_euler(gamma, PREC);
    arb_mul_ui(t, pi, 4, PREC); arb_log(pole, t, PREC); arb_add(pole, pole, gamma, PREC);
    arb_neg(t, h); arb_exp(t, t, PREC); arb_one(u); arb_add(v, u, t, PREC);
    arb_sub(z, u, t, PREC); arb_div(v, v, z, PREC); arb_log(hyper, v, PREC);
    arb_sub(entry22, arch22, prime22, PREC); arb_sub(entry22, entry22, pole, PREC);
    arb_sub(entry22, entry22, kernel22, PREC); arb_add(entry22, entry22, hyper, PREC);

    printf("FLINT/Arb interval audit; FLINT %s; precision %d bits\n", FLINT_VERSION, PREC);
    printf("h=251/100; N=%d; Hurwitz-zeta parameter=9/4; E endpoint sum j=2..40 plus geometric tail\n", NIBP);
    print_interval("G02 archimedean", arch);
    print_interval("G02 prime term", prime);
    print_interval("G02 subtracted kernel", kernel);
    print_interval("G02 direct", entry);
    print_interval("G22 archimedean", arch22);
    print_interval("G22 prime term", prime22);
    print_interval("G22 subtracted kernel", kernel22);
    print_interval("G22 direct", entry22);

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

    mpq_t dLo, dHi; mpq_init(dLo); mpq_init(dHi);
    mpq_set_str(dLo, "80199034220936762009844548174243781943276049348760272028211057399", 10);
    mpq_set_den(dLo, scale); mpq_canonicalize(dLo);
    mpq_set_str(dHi, "80199034220936762009844548174243781943276049348760272028216191782", 10);
    mpq_set_den(dHi, scale); mpq_canonicalize(dHi);
    mpfr_t g00lo, g00hi, g02lo, g02hi, g22lo, g22hi, detlo, dethi, scratch;
    mpfr_init2(g00lo, PREC); mpfr_init2(g00hi, PREC); mpfr_init2(g02lo, PREC); mpfr_init2(g02hi, PREC);
    mpfr_init2(g22lo, PREC); mpfr_init2(g22hi, PREC); mpfr_init2(detlo, PREC); mpfr_init2(dethi, PREC); mpfr_init2(scratch, PREC);
    arb_get_interval_mpfr(g02lo, g02hi, entry);
    arb_get_interval_mpfr(g22lo, g22hi, entry22);
    /* U76-18's direct G00 interval, rounded outward from its persisted decimal endpoints. */
    mpfr_set_str(g00lo, "3.901061288309636302351041827662418531294021901102620835394688011551317764249891184e-2", 10, MPFR_RNDD);
    mpfr_set_str(g00hi, "3.901061288309636302351041827662418531294021901102620835394688011551328928650961369e-2", 10, MPFR_RNDU);
    mpfr_mul(detlo, g00lo, g22lo, MPFR_RNDD); mpfr_mul(scratch, g02hi, g02hi, MPFR_RNDU);
    mpfr_sub(detlo, detlo, scratch, MPFR_RNDD);
    mpfr_mul(dethi, g00hi, g22hi, MPFR_RNDU); mpfr_mul(scratch, g02lo, g02lo, MPFR_RNDD);
    mpfr_sub(dethi, dethi, scratch, MPFR_RNDU);
    mpfr_set_q(clo, dLo, MPFR_RNDU); mpfr_set_q(chi, dHi, MPFR_RNDD);
    arb_get_interval_mpfr(elo, ehi, entry22);
    int g22contained = mpfr_cmp(elo, clo) >= 0 && mpfr_cmp(ehi, chi) <= 0;
    printf("G22 contained in stored compressed interval: %s\n", g22contained ? "true" : "false");
    print_mpfr_value("direct G00/G02/G22 determinant lower", detlo, MPFR_RNDD);
    print_mpfr_value("direct G00/G02/G22 determinant upper", dethi, MPFR_RNDU);
    int determinant_positive = mpfr_sgn(detlo) > 0;
    printf("independent 2x2 determinant lower bound positive: %s\n", determinant_positive ? "true" : "false");
    mpfr_clear(elo); mpfr_clear(ehi); mpfr_clear(clo); mpfr_clear(chi);
    mpq_clear(qlo); mpq_clear(qhi); mpz_clear(scale);
    mpq_clear(dLo); mpq_clear(dHi);
    mpfr_clear(g00lo); mpfr_clear(g00hi); mpfr_clear(g02lo); mpfr_clear(g02hi);
    mpfr_clear(g22lo); mpfr_clear(g22hi); mpfr_clear(detlo); mpfr_clear(dethi); mpfr_clear(scratch);

    arb_clear(pi); arb_clear(h); arb_clear(w); arb_clear(sqrt2); arb_clear(coeff);
    arb_clear(arch); arb_clear(prime); arb_clear(kernel); arb_clear(entry);
    arb_clear(a); arb_clear(t); arb_clear(u); arb_clear(v); arb_clear(z); arb_clear(e);
    arb_clear(lq); arb_clear(lp); arb_clear(rootq); arb_clear(si); arb_clear(x);
    arb_clear(sum); arb_clear(zr); arb_clear(er); arb_clear(diff); arb_clear(power);
    arb_clear(rem); arb_clear(absrem); arb_clear(one); arb_clear(denom); arb_clear(tail);
    arb_clear(s);
    arb_clear(arch22); arb_clear(prime22); arb_clear(kernel22); arb_clear(entry22);
    arb_clear(gamma); arb_clear(pole); arb_clear(hyper); arb_clear(exp_half);
    arb_clear(aa); arb_clear(bb); arb_clear(cc); arb_clear(dd); arb_clear(ee); arb_clear(ff);
    arb_clear(fzero); arb_clear(fend); arb_clear(ztail); arb_clear(etail); arb_clear(cnbound);
    return contained && g22contained && determinant_positive ? 0 : 1;
}
