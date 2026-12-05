/* Independent G_00 interval evaluation using directed MPFR plus exact GMP
   rationals for Catalan's Euler transform. No JavaScript fixed-point code is
   shared. */
#include <gmp.h>
#include <mpfr.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PREC 256
#define NCAT 280
#define NE 60
#define NGAMMA 8192

typedef struct { mpfr_t lo, hi; } iv_t;

static void iv_init(iv_t *x) { mpfr_init2(x->lo, PREC); mpfr_init2(x->hi, PREC); }
static void iv_clear(iv_t *x) { mpfr_clear(x->lo); mpfr_clear(x->hi); }
static void iv_zero(iv_t *x) { mpfr_set_zero(x->lo, 0); mpfr_set_zero(x->hi, 0); }
static void iv_one(iv_t *x) { mpfr_set_ui(x->lo, 1, MPFR_RNDN); mpfr_set_ui(x->hi, 1, MPFR_RNDN); }
static void iv_q(iv_t *z, const mpq_t q) {
    mpfr_set_q(z->lo, q, MPFR_RNDD); mpfr_set_q(z->hi, q, MPFR_RNDU);
}
static void iv_frac_str(iv_t *z, const char *num, const char *den) {
    mpq_t q; mpq_init(q);
    if (mpq_set_str(q, num, 10) || mpz_set_str(mpq_denref(q), den, 10)) {
        fprintf(stderr, "bad rational literal\n"); exit(2);
    }
    mpq_canonicalize(q); iv_q(z, q); mpq_clear(q);
}
static void iv_add(iv_t *z, const iv_t *x, const iv_t *y) {
    mpfr_t lo, hi; mpfr_init2(lo, PREC); mpfr_init2(hi, PREC);
    mpfr_add(lo, x->lo, y->lo, MPFR_RNDD); mpfr_add(hi, x->hi, y->hi, MPFR_RNDU);
    mpfr_set(z->lo, lo, MPFR_RNDN); mpfr_set(z->hi, hi, MPFR_RNDN);
    mpfr_clear(lo); mpfr_clear(hi);
}
static void iv_sub(iv_t *z, const iv_t *x, const iv_t *y) {
    mpfr_t lo, hi; mpfr_init2(lo, PREC); mpfr_init2(hi, PREC);
    mpfr_sub(lo, x->lo, y->hi, MPFR_RNDD); mpfr_sub(hi, x->hi, y->lo, MPFR_RNDU);
    mpfr_set(z->lo, lo, MPFR_RNDN); mpfr_set(z->hi, hi, MPFR_RNDN);
    mpfr_clear(lo); mpfr_clear(hi);
}
static void iv_mul(iv_t *z, const iv_t *x, const iv_t *y) {
    const mpfr_t *xs[2] = {&x->lo, &x->hi};
    const mpfr_t *ys[2] = {&y->lo, &y->hi};
    mpfr_t lo, hi, t; mpfr_init2(lo, PREC); mpfr_init2(hi, PREC); mpfr_init2(t, PREC);
    mpfr_set_inf(lo, 1); mpfr_set_inf(hi, -1);
    for (int i = 0; i < 2; ++i) for (int j = 0; j < 2; ++j) {
        mpfr_mul(t, *xs[i], *ys[j], MPFR_RNDD);
        if (mpfr_cmp(t, lo) < 0) mpfr_set(lo, t, MPFR_RNDN);
        mpfr_mul(t, *xs[i], *ys[j], MPFR_RNDU);
        if (mpfr_cmp(t, hi) > 0) mpfr_set(hi, t, MPFR_RNDN);
    }
    mpfr_set(z->lo, lo, MPFR_RNDN); mpfr_set(z->hi, hi, MPFR_RNDN);
    mpfr_clear(lo); mpfr_clear(hi); mpfr_clear(t);
}
static void iv_div(iv_t *z, const iv_t *x, const iv_t *y) {
    if (mpfr_sgn(y->lo) <= 0) { fprintf(stderr, "nonpositive denominator interval\n"); exit(3); }
    iv_t r; iv_init(&r);
    mpfr_ui_div(r.lo, 1, y->hi, MPFR_RNDD);
    mpfr_ui_div(r.hi, 1, y->lo, MPFR_RNDU);
    iv_mul(z, x, &r); iv_clear(&r);
}
static void iv_scale_ui(iv_t *z, const iv_t *x, unsigned long n) {
    iv_t k; iv_init(&k); mpfr_set_ui(k.lo, n, MPFR_RNDN); mpfr_set_ui(k.hi, n, MPFR_RNDN);
    iv_mul(z, x, &k); iv_clear(&k);
}
static void iv_log(iv_t *z, const iv_t *x) {
    if (mpfr_sgn(x->lo) <= 0) { fprintf(stderr, "log domain error\n"); exit(4); }
    mpfr_log(z->lo, x->lo, MPFR_RNDD); mpfr_log(z->hi, x->hi, MPFR_RNDU);
}
static void iv_exp(iv_t *z, const iv_t *x) {
    mpfr_exp(z->lo, x->lo, MPFR_RNDD); mpfr_exp(z->hi, x->hi, MPFR_RNDU);
}
static void iv_exp_neg(iv_t *z, const iv_t *x) {
    mpfr_t t; mpfr_init2(t, PREC);
    mpfr_neg(t, x->hi, MPFR_RNDN); mpfr_exp(z->lo, t, MPFR_RNDD);
    mpfr_neg(t, x->lo, MPFR_RNDN); mpfr_exp(z->hi, t, MPFR_RNDU);
    mpfr_clear(t);
}
static void iv_sqrt(iv_t *z, const iv_t *x) {
    if (mpfr_sgn(x->lo) < 0) { fprintf(stderr, "sqrt domain error\n"); exit(5); }
    mpfr_sqrt(z->lo, x->lo, MPFR_RNDD); mpfr_sqrt(z->hi, x->hi, MPFR_RNDU);
}
static void add_q_term(iv_t *sum, const mpq_t q, unsigned long shift) {
    mpfr_t lo, hi; mpfr_init2(lo, PREC); mpfr_init2(hi, PREC);
    mpfr_set_q(lo, q, MPFR_RNDD); mpfr_set_q(hi, q, MPFR_RNDU);
    mpfr_div_2ui(lo, lo, shift, MPFR_RNDD); mpfr_div_2ui(hi, hi, shift, MPFR_RNDU);
    mpfr_add(sum->lo, sum->lo, lo, MPFR_RNDD); mpfr_add(sum->hi, sum->hi, hi, MPFR_RNDU);
    mpfr_clear(lo); mpfr_clear(hi);
}
static void catalan_interval(iv_t *g) {
    mpq_t row[NCAT];
    for (unsigned long j = 0; j < NCAT; ++j) {
        mpq_init(row[j]); unsigned long d = 2*j + 1; mpq_set_ui(row[j], 1, d*d);
    }
    iv_zero(g);
    for (unsigned long k = 0; k < NCAT; ++k) {
        add_q_term(g, row[0], k+1);
        for (unsigned long j = 0; j + 1 < NCAT-k; ++j) mpq_sub(row[j], row[j], row[j+1]);
    }
    mpfr_t tail; mpfr_init2(tail, PREC); mpfr_set_ui_2exp(tail, 1, -NCAT, MPFR_RNDU);
    mpfr_add(g->hi, g->hi, tail, MPFR_RNDU); mpfr_clear(tail);
    for (unsigned long j = 0; j < NCAT; ++j) mpq_clear(row[j]);
}
static void euler_gamma_interval(iv_t *g, const iv_t *ln2) {
    iv_t harmonic, t, nInv, coeff; iv_init(&harmonic); iv_init(&t); iv_init(&nInv); iv_init(&coeff);
    iv_zero(&harmonic);
    mpfr_t jmp; mpfr_init2(jmp, PREC);
    for (unsigned long j = 1; j <= NGAMMA; ++j) {
        mpfr_t lo, hi; mpfr_init2(lo, PREC); mpfr_init2(hi, PREC);
        mpfr_set_ui(jmp, j, MPFR_RNDN);
        mpfr_ui_div(lo, 1, jmp, MPFR_RNDD); mpfr_ui_div(hi, 1, jmp, MPFR_RNDU);
        mpfr_add(harmonic.lo, harmonic.lo, lo, MPFR_RNDD); mpfr_add(harmonic.hi, harmonic.hi, hi, MPFR_RNDU);
        mpfr_clear(lo); mpfr_clear(hi);
    }
    mpfr_clear(jmp);
    iv_scale_ui(&t, ln2, 13); iv_sub(g, &harmonic, &t);
    mpq_t q; mpq_init(q); mpq_set_ui(q, 1, 2*NGAMMA); iv_q(&nInv, q); mpq_clear(q);
    iv_sub(g, g, &nInv);
    const char *nums[] = {"1","-1","1","-1","1","-691","1","-3617"};
    const char *dens[] = {"12","120","252","240","132","32760","12","8160"};
    for (unsigned k = 0; k < 8; ++k) {
        mpq_t qk; mpq_init(qk); mpq_set_str(qk, nums[k], 10); mpz_set_str(mpq_denref(qk), dens[k], 10);
        mpz_mul_ui(mpq_denref(qk), mpq_denref(qk), NGAMMA);
        for (unsigned j = 1; j < 2*(k+1); ++j) mpz_mul_ui(mpq_denref(qk), mpq_denref(qk), NGAMMA);
        mpq_canonicalize(qk); iv_q(&coeff, qk); iv_add(g, g, &coeff); mpq_clear(qk);
    }
    mpq_t rem; mpq_init(rem); mpq_set_str(rem, "43867", 10); mpz_set_str(mpq_denref(rem), "14364", 10);
    for (unsigned j = 0; j < 18; ++j) mpz_mul_ui(mpq_denref(rem), mpq_denref(rem), NGAMMA);
    mpq_canonicalize(rem); iv_q(&coeff, rem); mpq_clear(rem);
    mpfr_add(g->hi, g->hi, coeff.hi, MPFR_RNDU);
    iv_clear(&harmonic); iv_clear(&t); iv_clear(&nInv); iv_clear(&coeff);
}
static void print_iv(const char *name, const iv_t *x) {
    mpfr_exp_t exp;
    char *lo = mpfr_get_str(NULL, &exp, 10, 82, x->lo, MPFR_RNDD);
    printf("%s = [%c.%se%ld, ", name, lo[0], lo+1, (long)(exp-1)); mpfr_free_str(lo);
    char *hi = mpfr_get_str(NULL, &exp, 10, 82, x->hi, MPFR_RNDU);
    printf("%c.%se%ld]\n", hi[0], hi+1, (long)(exp-1)); mpfr_free_str(hi);
}

int main(void) {
    iv_t pi, ln2, h, half, expP, expN, cosh, one, arch, prime, pole, gamma, cat;
    iv_t t, u, v, w, z, tmp, kernelBase, expSum, tailNum, tailDen, tail, kernel, hyper, entry;
    iv_t lp, lq, sqrtq, invsqrt, factor, term, a, b, ha, hb, aa, bb, e1, e2, den;
    iv_t logs, qint, fourpi, log4pi, total;
    iv_t *all[] = {&pi,&ln2,&h,&half,&expP,&expN,&cosh,&one,&arch,&prime,&pole,&gamma,&cat,&t,&u,&v,&w,&z,&tmp,&kernelBase,&expSum,&tailNum,&tailDen,&tail,&kernel,&hyper,&entry,&lp,&lq,&sqrtq,&invsqrt,&factor,&term,&a,&b,&ha,&hb,&aa,&bb,&e1,&e2,&den,&logs,&qint,&fourpi,&log4pi,&total};
    const size_t nall = sizeof(all)/sizeof(all[0]);
    for (size_t i=0; i<nall; ++i) iv_init(all[i]);
    mpfr_const_pi(pi.lo, MPFR_RNDD); mpfr_const_pi(pi.hi, MPFR_RNDU);
    mpfr_const_log2(ln2.lo, MPFR_RNDD); mpfr_const_log2(ln2.hi, MPFR_RNDU);
    iv_frac_str(&h, "251", "100"); iv_one(&one);
    iv_scale_ui(&half, &h, 1); mpfr_div_2ui(half.lo, half.lo, 1, MPFR_RNDD); mpfr_div_2ui(half.hi, half.hi, 1, MPFR_RNDU);
    iv_exp(&expP, &half); iv_exp_neg(&expN, &half); iv_add(&cosh, &expP, &expN); mpfr_div_2ui(cosh.lo, cosh.lo, 1, MPFR_RNDD); mpfr_div_2ui(cosh.hi, cosh.hi, 1, MPFR_RNDU);
    iv_sub(&t, &cosh, &one); iv_scale_ui(&u, &t, 16); iv_div(&arch, &u, &h);

    iv_zero(&prime);
    const unsigned long qs[] = {2,3,4,5,7,8,9,11};
    const unsigned long ps[] = {2,3,2,5,7,2,3,11};
    const unsigned long powers[] = {1,1,2,1,1,3,2,1};
    for (unsigned i=0; i<8; ++i) {
        mpfr_set_ui(qint.lo, qs[i], MPFR_RNDN); mpfr_set_ui(qint.hi, qs[i], MPFR_RNDN);
        mpfr_set_ui(logs.lo, ps[i], MPFR_RNDN); mpfr_set_ui(logs.hi, ps[i], MPFR_RNDN); iv_log(&lp, &logs);
        iv_scale_ui(&lq, &lp, powers[i]); iv_div(&u, &lq, &h); iv_sub(&factor, &one, &u);
        iv_sqrt(&sqrtq, &qint); iv_div(&invsqrt, &one, &sqrtq);
        iv_mul(&term, &lp, &invsqrt); iv_mul(&term, &term, &factor); iv_scale_ui(&term, &term, 2);
        iv_add(&prime, &prime, &term);
    }

    catalan_interval(&cat); euler_gamma_interval(&gamma, &ln2);
    iv_scale_ui(&t, &cat, 8); iv_mul(&u, &pi, &pi); iv_add(&u, &u, &t);
    iv_scale_ui(&v, &h, 4); iv_div(&w, &u, &v);
    iv_scale_ui(&t, &pi, 1); mpfr_div_2ui(t.lo,t.lo,2,MPFR_RNDD); mpfr_div_2ui(t.hi,t.hi,2,MPFR_RNDU);
    iv_scale_ui(&u, &ln2, 1); mpfr_div_2ui(u.lo,u.lo,1,MPFR_RNDD); mpfr_div_2ui(u.hi,u.hi,1,MPFR_RNDU);
    iv_add(&kernelBase, &t, &u); iv_sub(&kernelBase, &kernelBase, &w);

    iv_zero(&expSum);
    for (unsigned j=0; j<NE; ++j) {
        mpq_t aq; mpq_init(aq); mpq_set_ui(aq, 4*j+1, 2); iv_q(&a, aq); mpq_clear(aq);
        mpfr_set_ui(b.lo, 2*j+1, MPFR_RNDN); mpfr_set_ui(b.hi, 2*j+1, MPFR_RNDN);
        iv_mul(&ha, &h, &a); iv_mul(&hb, &h, &b); iv_exp_neg(&e1, &ha); iv_exp_neg(&e2, &hb);
        iv_mul(&aa, &a, &a); iv_mul(&aa, &aa, &h); iv_div(&u, &e1, &aa);
        iv_div(&v, &e2, &b); iv_add(&term, &u, &v); iv_add(&expSum, &expSum, &term);
    }
    mpq_t aq; mpq_init(aq); mpq_set_ui(aq, 4*NE+1, 2); iv_q(&a, aq); mpq_clear(aq);
    mpfr_set_ui(b.lo, 2*NE+1, MPFR_RNDN); mpfr_set_ui(b.hi, 2*NE+1, MPFR_RNDN);
    iv_mul(&ha, &h, &a); iv_mul(&hb, &h, &b); iv_exp_neg(&e1, &ha); iv_exp_neg(&e2, &hb);
    iv_mul(&aa, &a, &a); iv_mul(&aa, &aa, &h); iv_div(&u, &e1, &aa); iv_div(&v, &e2, &b); iv_add(&tailNum, &u, &v);
    iv_scale_ui(&t, &h, 2); iv_exp_neg(&expN, &t); iv_sub(&tailDen, &one, &expN); iv_div(&tail, &tailNum, &tailDen);
    mpfr_add(expSum.hi, expSum.hi, tail.hi, MPFR_RNDU);
    iv_add(&kernel, &kernelBase, &expSum); iv_scale_ui(&kernel, &kernel, 2);

    iv_scale_ui(&fourpi, &pi, 4); iv_log(&log4pi, &fourpi); iv_add(&pole, &log4pi, &gamma);
    iv_exp_neg(&expN, &h); iv_add(&t, &one, &expN); iv_sub(&u, &one, &expN); iv_div(&v, &t, &u); iv_log(&hyper, &v);
    iv_sub(&entry, &arch, &prime); iv_sub(&entry, &entry, &pole); iv_sub(&entry, &entry, &kernel); iv_add(&entry, &entry, &hyper);

    mpz_t scale; mpz_init(scale); mpz_ui_pow_ui(scale, 10, 66);
    mpq_t qlo, qhi; mpq_init(qlo); mpq_init(qhi);
    mpq_set_str(qlo, "39010612883096363023510418276624185312940219011026208353945855967", 10);
    mpq_set_den(qlo, scale); mpq_canonicalize(qlo);
    mpq_set_str(qhi, "39010612883096363023510418276624185312940219011026208353948085882", 10);
    mpq_set_den(qhi, scale); mpq_canonicalize(qhi);
    mpfr_t cmpLoUp, cmpHiDown; mpfr_init2(cmpLoUp, PREC); mpfr_init2(cmpHiDown, PREC);
    mpfr_set_q(cmpLoUp, qlo, MPFR_RNDU); mpfr_set_q(cmpHiDown, qhi, MPFR_RNDD);
    int contained = mpfr_cmp(entry.lo, cmpLoUp) >= 0 && mpfr_cmp(entry.hi, cmpHiDown) <= 0;

    printf("MPFR %s, precision %d bits; GMP %s\n", mpfr_get_version(), PREC, gmp_version);
    printf("h = 251/100; Catalan Euler-transform terms = %d; Euler-Maclaurin N = %d; exponential tail cutoff = %d\n", NCAT, NGAMMA, NE);
    print_iv("G00 direct interval", &entry);
    iv_t comparator; iv_init(&comparator); mpfr_set(comparator.lo,cmpLoUp,MPFR_RNDN); mpfr_set(comparator.hi,cmpHiDown,MPFR_RNDN);
    print_iv("G00 shared comparator inner bounds", &comparator); iv_clear(&comparator);
    printf("contained in stored compressed interval: %s\n", contained ? "true" : "false");

    mpfr_clear(cmpLoUp); mpfr_clear(cmpHiDown); mpq_clear(qlo); mpq_clear(qhi); mpz_clear(scale);
    for (size_t i=0; i<nall; ++i) iv_clear(all[i]);
    return contained ? 0 : 1;
}
