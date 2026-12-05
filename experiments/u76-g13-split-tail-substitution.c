/* Substitute the split-tail scalar evaluator into the audited original-form G13. */
#define rat sine_rat
#define ztail sine_ztail
#define print_interval sine_print_interval
#define sine_laplace split_sine_laplace
#define main sine_tail_unused_main
#include "u76-sine-laplace-tail-audit.c"
#undef rat
#undef ztail
#undef print_interval
#undef sine_laplace
#undef main

#define rat odd_rat
#define ztail odd_ztail
#define print_interval odd_print_interval
#define main odd_block_unused_main
#include "u76-odd-2x2-arb-audit.c"
#undef rat
#undef ztail
#undef print_interval
#undef main

static void q_ibp(arb_t out, ulong n, const arb_t h, const arb_t pi) {
    arb_t w,a,sum,z,e,power,term,rem,diff;
    arb_init(w);arb_init(a);arb_init(sum);arb_init(z);arb_init(e);
    arb_init(power);arb_init(term);arb_init(rem);arb_init(diff);
    arb_mul_ui(w,pi,n,PREC);arb_div(w,w,h,PREC);
    odd_rat(a,1,2);sine_laplace(sum,a,h,w,n);
    odd_rat(a,5,2);sine_laplace(term,a,h,w,n);arb_add(sum,sum,term,PREC);
    arb_set(power,w);
    for(ulong k=1;k<NIBP;k+=2) {
        ulong r=k+1;odd_ztail(z,r);etail(e,r,h);
        if(n&1UL)arb_add(diff,z,e,PREC);else arb_sub(diff,z,e,PREC);
        if(((k-1)/2)&1UL)arb_neg(term,power);else arb_set(term,power);
        arb_mul(term,term,diff,PREC);arb_add(sum,sum,term,PREC);
        arb_mul(term,w,w,PREC);arb_mul(power,power,term,PREC);
    }
    odd_ztail(z,NIBP+1);arb_pow_ui(rem,w,NIBP,PREC);arb_mul(rem,rem,z,PREC);
    arb_add_error(sum,rem);arb_set(out,sum);
    arb_clear(w);arb_clear(a);arb_clear(sum);arb_clear(z);arb_clear(e);
    arb_clear(power);arb_clear(term);arb_clear(rem);arb_clear(diff);
}

int main(void) {
    const ulong qs[8]={2,3,4,5,7,8,9,11},ps[8]={2,3,2,5,7,2,3,11};
    const char *g13lo="70409631678140295411399736839940363233569231419216777373540256338";
    const char *g13hi="70409631678140295411399736839940363233569231419216777373540750347";
    arb_t h,pi,gamma,glegacy,gsplit,q1ref,q3ref,q1fast,q3fast;
    arb_t w1,w3,den,c1,c3,d1,d3,term,tmp;
    arb_init(h);arb_init(pi);arb_init(gamma);arb_init(glegacy);arb_init(gsplit);
    arb_init(q1ref);arb_init(q3ref);arb_init(q1fast);arb_init(q3fast);
    arb_init(w1);arb_init(w3);arb_init(den);arb_init(c1);arb_init(c3);
    arb_init(d1);arb_init(d3);arb_init(term);arb_init(tmp);
    odd_rat(h,251,100);arb_const_pi(pi,PREC);arb_const_euler(gamma,PREC);
    entry_offdiag(glegacy,1,3,h,pi,qs,ps);
    q_ibp(q1ref,1,h,pi);q_ibp(q3ref,3,h,pi);
    accelerated(q1fast,1,h,pi);accelerated(q3fast,3,h,pi);
    arb_mul_ui(w1,pi,1,PREC);arb_div(w1,w1,h,PREC);
    arb_mul_ui(w3,pi,3,PREC);arb_div(w3,w3,h,PREC);
    arb_mul(den,w1,w1,PREC);arb_mul(tmp,w3,w3,PREC);arb_sub(den,den,tmp,PREC);
    arb_neg(c1,w1);arb_mul_ui(c1,c1,4,PREC);arb_div(c1,c1,den,PREC);arb_div(c1,c1,h,PREC);
    arb_mul_ui(c3,w3,4,PREC);arb_div(c3,c3,den,PREC);arb_div(c3,c3,h,PREC);
    arb_sub(d1,q1ref,q1fast,PREC);arb_sub(d3,q3ref,q3fast,PREC);
    arb_mul(term,c1,d1,PREC);arb_mul(tmp,c3,d3,PREC);arb_add(term,term,tmp,PREC);
    arb_add(gsplit,glegacy,term,PREC);
    printf("G13 split-tail substitution; precision %d; K=%d; N=%d\n",PREC,KACC,NIBP);
    printf("Q1 independent expansions overlap: %s\n",arb_overlaps(q1ref,q1fast)?"true":"false");
    printf("Q3 independent expansions overlap: %s\n",arb_overlaps(q3ref,q3fast)?"true":"false");
    odd_print_interval("G13 split-tail enclosure",gsplit);
    printf("G13 split-tail contained in stored exact comparator: %s\n",
           inside(gsplit,g13lo,g13hi)?"true":"false");
    int failed=!arb_overlaps(q1ref,q1fast)||!arb_overlaps(q3ref,q3fast)||!inside(gsplit,g13lo,g13hi);
    arb_clear(h);arb_clear(pi);arb_clear(gamma);arb_clear(glegacy);arb_clear(gsplit);
    arb_clear(q1ref);arb_clear(q3ref);arb_clear(q1fast);arb_clear(q3fast);
    arb_clear(w1);arb_clear(w3);arb_clear(den);arb_clear(c1);arb_clear(c3);
    arb_clear(d1);arb_clear(d3);arb_clear(term);arb_clear(tmp);
    return failed;
}
