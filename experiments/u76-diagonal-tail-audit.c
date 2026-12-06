/* Stable high-frequency summation for the diagonal subtracted-kernel tail. */
#define main u76_odd_audit_unused_main
#include "u76-odd-2x2-arb-audit.c"
#undef main

#ifndef KDIAG
#define KDIAG 100
#endif
#ifndef RDIAG
#define RDIAG 200
#endif

static void ztail_from(arb_t out, ulong r, ulong J) {
    arb_t s,q,z;
    arb_init(s);arb_init(q);arb_init(z);
    arb_set_ui(s,r);arb_set_ui(q,4*J+1);arb_div_ui(q,q,4,PREC);
    arb_hurwitz_zeta(z,s,q,PREC);arb_mul_2exp_si(out,z,-(slong)r);
    arb_clear(s);arb_clear(q);arb_clear(z);
}

static void diagonal_tail_fast(arb_t out, ulong n, const arb_t h,
                               const arb_t pi) {
    ulong J=2*n;
    arb_t w,a,sum,z,power,term,rem,sigma,e,d,d2,endpoint,x,ratio,one,bound;
    arb_init(w);arb_init(a);arb_init(sum);arb_init(z);arb_init(power);
    arb_init(term);arb_init(rem);arb_init(sigma);arb_init(e);arb_init(d);
    arb_init(d2);arb_init(endpoint);arb_init(x);arb_init(ratio);arb_init(one);
    arb_init(bound);
    arb_mul_ui(w,pi,n,PREC);arb_div(w,w,h,PREC);arb_zero(sum);
    for(ulong j=0;j<J;++j) {
        rat(a,(slong)(4*j+1),2);diag_M(term,a,n,h,w,pi);arb_add(sum,sum,term,PREC);
    }
    arb_set_si(sigma,(n&1UL)?-1:1);
    arb_mul(x,w,w,PREC);arb_set(power,x);
    for(ulong m=1;m<KDIAG;++m) {
        ulong r1=2*m+1;
        ztail_from(z,r1,J);
        if(m&1UL)arb_neg(term,power);else arb_set(term,power);
        arb_mul(term,term,z,PREC);arb_add(sum,sum,term,PREC);
        arb_mul(power,power,x,PREC);
    }
    arb_one(power);
    for(ulong m=0;m<KDIAG;++m) {
        ulong r2=2*m+2;
        ztail_from(z,r2,J);
        if(m&1UL)arb_neg(term,power);else arb_set(term,power);
        arb_mul_ui(term,term,m+1,PREC);arb_mul(term,term,z,PREC);
        arb_mul_ui(term,term,2,PREC);arb_div(term,term,h,PREC);
        arb_sub(sum,sum,term,PREC);
        arb_mul(power,power,x,PREC);
    }
    arb_one(power);arb_mul_2exp_si(power,power,-1);
    for(ulong r=2;r<=RDIAG;++r) {
        ztail_from(z,r,J);
        if(r&1UL)arb_set(term,power);else arb_neg(term,power);
        arb_mul(term,term,z,PREC);arb_sub(sum,sum,term,PREC);
        arb_mul_2exp_si(power,power,-1);
    }
    ztail_from(z,2*KDIAG+1,J);arb_pow_ui(rem,w,2*KDIAG,PREC);
    arb_mul(rem,rem,z,PREC);arb_abs(rem,rem);arb_add_error(sum,rem);
    ztail_from(z,2*KDIAG+2,J);arb_pow_ui(rem,w,2*KDIAG,PREC);
    arb_mul_ui(rem,rem,KDIAG+1,PREC);arb_mul(rem,rem,z,PREC);
    arb_mul_ui(rem,rem,2,PREC);arb_div(rem,rem,h,PREC);arb_abs(rem,rem);arb_add_error(sum,rem);
    ztail_from(z,RDIAG+1,J);arb_mul_2exp_si(rem,z,-(slong)RDIAG);
    arb_abs(rem,rem);arb_add_error(sum,rem);

    /* Add 40 exact endpoint corrections, then enclose the remaining tail. */
    for(ulong j=J;j<J+40;++j) {
        rat(a,(slong)(4*j+1),2);arb_mul(x,a,h,PREC);arb_neg(x,x);arb_exp(e,x,PREC);
        arb_mul(d,a,a,PREC);arb_mul(x,w,w,PREC);arb_add(d,d,x,PREC);
        arb_mul(d2,d,d,PREC);arb_mul(endpoint,e,a,PREC);arb_mul(endpoint,endpoint,a,PREC);
        arb_mul(endpoint,endpoint,sigma,PREC);arb_mul_ui(endpoint,endpoint,2,PREC);
        arb_div(endpoint,endpoint,h,PREC);arb_div(endpoint,endpoint,d2,PREC);
        arb_add(sum,sum,endpoint,PREC);
        rat(endpoint,1,2);arb_add(x,a,endpoint,PREC);arb_mul(term,x,h,PREC);
        arb_neg(term,term);arb_exp(term,term,PREC);arb_div(term,term,x,PREC);
        arb_add(sum,sum,term,PREC);
    }
    rat(a,(slong)(4*(J+40)+1),2);arb_mul(x,a,h,PREC);arb_neg(x,x);arb_exp(e,x,PREC);
    arb_mul(d,a,a,PREC);arb_div(bound,e,d,PREC);
    arb_mul_ui(bound,bound,2,PREC);arb_div(bound,bound,h,PREC);
    rat(endpoint,1,2);arb_add(x,a,endpoint,PREC);arb_mul(term,x,h,PREC);
    arb_neg(term,term);arb_exp(term,term,PREC);arb_div(term,term,x,PREC);
    arb_add(bound,bound,term,PREC);
    arb_mul_ui(x,h,2,PREC);arb_neg(x,x);arb_exp(ratio,x,PREC);
    arb_one(one);arb_sub(x,one,ratio,PREC);arb_div(bound,bound,x,PREC);
    arb_add_error(sum,bound);arb_set(out,sum);
    arb_clear(w);arb_clear(a);arb_clear(sum);arb_clear(z);arb_clear(power);
    arb_clear(term);arb_clear(rem);arb_clear(sigma);arb_clear(e);arb_clear(d);
    arb_clear(d2);arb_clear(endpoint);arb_clear(x);arb_clear(ratio);arb_clear(one);
    arb_clear(bound);
}

static void diagonal_tail_ibp(arb_t out, ulong n, const arb_t h,
                              const arb_t pi) {
    arb_t w,a,sum,at0,ath,b,tmp,z,e,cn,x;
    arb_init(w);arb_init(a);arb_init(sum);arb_init(at0);arb_init(ath);
    arb_init(b);arb_init(tmp);arb_init(z);arb_init(e);arb_init(cn);arb_init(x);
    arb_mul_ui(w,pi,n,PREC);arb_div(w,w,h,PREC);arb_zero(sum);
    for(ulong j=0;j<2;++j) {
        rat(a,(slong)(4*j+1),2);diag_M(tmp,a,n,h,w,pi);arb_add(sum,sum,tmp,PREC);
    }
    arb_zero(at0);arb_zero(ath);
    arb_one(tmp);arb_div_ui(x,h,2,PREC);arb_neg(x,x);arb_exp(x,x,PREC);
    for(ulong k=0;k<NIBP;++k) {
        ulong rr=k+1;
        diag_endpoint(b,k,0,n,h,w,x,pi);diag_endpoint(tmp,k,1,n,h,w,x,pi);
        if(k>0) { ztail(z,rr);arb_mul(b,b,z,PREC);arb_add(at0,at0,b,PREC); }
        etail(e,rr,h);arb_mul(tmp,tmp,e,PREC);arb_add(ath,ath,tmp,PREC);
    }
    arb_add(sum,sum,at0,PREC);arb_sub(sum,sum,ath,PREC);
    arb_pow_ui(cn,w,NIBP,PREC);arb_pow_ui(tmp,w,NIBP-1,PREC);
    arb_mul_ui(tmp,tmp,NIBP,PREC);arb_div(tmp,tmp,h,PREC);arb_add(cn,cn,tmp,PREC);
    arb_pow_ui(tmp,w,NIBP,PREC);arb_mul_ui(b,pi,n,PREC);arb_div(tmp,tmp,b,PREC);arb_add(cn,cn,tmp,PREC);
    arb_one(tmp);arb_mul_2exp_si(tmp,tmp,-(slong)NIBP);arb_add(cn,cn,tmp,PREC);
    ztail(z,NIBP+1);arb_mul(cn,cn,z,PREC);arb_add_error(sum,cn);arb_set(out,sum);
    arb_clear(w);arb_clear(a);arb_clear(sum);arb_clear(at0);arb_clear(ath);
    arb_clear(b);arb_clear(tmp);arb_clear(z);arb_clear(e);arb_clear(cn);arb_clear(x);
}

#ifndef U76_DIAGONAL_NO_MAIN
int main(void) {
    arb_t h,pi,fast,ref,high;
    arb_init(h);arb_init(pi);arb_init(fast);arb_init(ref);arb_init(high);
    rat(h,251,100);arb_const_pi(pi,PREC);
    printf("Certified diagonal M-tail split; precision %d bits; K=%d; R=%d\n",PREC,KDIAG,RDIAG);
    int failed=0;
    for(ulong n=1;n<=3;++n) {
        diagonal_tail_fast(fast,n,h,pi);diagonal_tail_ibp(ref,n,h,pi);
        int overlap=arb_overlaps(fast,ref);printf("n=%lu fast/reference intervals overlap: %s\n",n,overlap?"true":"false");
        if(!overlap || !arb_is_finite(fast) || !arb_is_finite(ref))failed=1;
        print_interval("fast diagonal kernel half-sum",fast);
    }
    diagonal_tail_fast(high,101,h,pi);
    if(!arb_is_finite(high))failed=1;
    print_interval("n=101 fast diagonal kernel half-sum",high);
    diagonal_tail_fast(high,103,h,pi);
    if(!arb_is_finite(high))failed=1;
    print_interval("n=103 fast diagonal kernel half-sum",high);
    arb_clear(h);arb_clear(pi);arb_clear(fast);arb_clear(ref);arb_clear(high);
    return failed;
}
#endif
