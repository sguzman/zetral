/* Certified split-tail evaluation of sum_j integral exp(-(2j+1/2)t)sin(w_n t)dt.
   The accelerated tail and the endpoint-IBP tail are distinct formulas. */
#include <mpfr.h>
#include <flint/arb.h>
#include <stdio.h>

#ifndef PREC
#define PREC 256
#endif
#ifndef KACC
#define KACC 100
#endif
#ifndef NIBP
#define NIBP 900
#endif

static void rat(arb_t x, slong n, ulong d) {
    arb_set_si(x,n); arb_div_ui(x,x,d,PREC);
}
static void ztail(arb_t out, ulong r, ulong J) {
    arb_t s,q,z; arb_init(s); arb_init(q); arb_init(z);
    arb_set_ui(s,r);
    arb_set_ui(q,4*J+1); arb_div_ui(q,q,4,PREC);
    arb_hurwitz_zeta(z,s,q,PREC); arb_mul_2exp_si(out,z,-(slong)r);
    arb_clear(s); arb_clear(q); arb_clear(z);
}
static void exp_tail(arb_t out, ulong r, const arb_t h) {
    arb_t a,x,e,d,v,first,ratio,den,one,sum;
    arb_init(a);arb_init(x);arb_init(e);arb_init(d);arb_init(v);
    arb_init(first);arb_init(ratio);arb_init(den);arb_init(one);arb_init(sum);
    arb_zero(sum);
    for(ulong j=2;j<=40;++j) {
        rat(a,(slong)(4*j+1),2); arb_mul(x,a,h,PREC); arb_neg(x,x); arb_exp(e,x,PREC);
        arb_pow_ui(d,a,r,PREC); arb_div(v,e,d,PREC); arb_add(sum,sum,v,PREC);
    }
    rat(a,165,2); arb_mul(x,a,h,PREC); arb_neg(x,x); arb_exp(e,x,PREC);
    arb_pow_ui(d,a,r,PREC); arb_div(first,e,d,PREC);
    arb_mul_ui(x,h,2,PREC); arb_neg(x,x); arb_exp(ratio,x,PREC);
    arb_one(one); arb_sub(den,one,ratio,PREC); arb_div(v,first,den,PREC);
    arb_add(out,sum,v,PREC);
    arb_clear(a);arb_clear(x);arb_clear(e);arb_clear(d);arb_clear(v);
    arb_clear(first);arb_clear(ratio);arb_clear(den);arb_clear(one);arb_clear(sum);
}
static void sine_laplace(arb_t out, const arb_t a, const arb_t h,
                         const arb_t w, ulong n) {
    arb_t ah,e,u,d,a2,w2; arb_init(ah);arb_init(e);arb_init(u);arb_init(d);
    arb_init(a2);arb_init(w2);
    arb_mul(ah,a,h,PREC);arb_neg(ah,ah);arb_exp(e,ah,PREC);arb_one(u);
    if(n&1UL) arb_add(u,u,e,PREC); else arb_sub(u,u,e,PREC);
    arb_mul(a2,a,a,PREC);arb_mul(w2,w,w,PREC);arb_add(d,a2,w2,PREC);
    arb_mul(u,u,w,PREC);arb_div(out,u,d,PREC);
    arb_clear(ah);arb_clear(e);arb_clear(u);arb_clear(d);arb_clear(a2);arb_clear(w2);
}

/* Choose J=2n; for h=251/100 this gives a_J=4n+1/2 > 2 w_n.
   The non-exponential tail is a 100-term geometric expansion in w^2/a_j^2.
   The omitted exponential endpoint tail is bounded by a geometric ratio. */
static void accelerated(arb_t out, ulong n, const arb_t h, const arb_t pi) {
    ulong J=2*n;
    arb_t w,w2,a,sum,x,power,z,term,rem,e,den,tail,one;
    arb_init(w);arb_init(a);arb_init(sum);arb_init(x);arb_init(power);
    arb_init(z);arb_init(term);arb_init(rem);arb_init(e);arb_init(den);
    arb_init(tail);arb_init(one);arb_init(w2);
    arb_mul_ui(w,pi,n,PREC);arb_div(w,w,h,PREC);arb_mul(w2,w,w,PREC);arb_zero(sum);
    for(ulong j=0;j<J;++j) {
        rat(a,(slong)(4*j+1),2);sine_laplace(term,a,h,w,n);arb_add(sum,sum,term,PREC);
    }
    arb_set(power,w);arb_mul(x,w,w,PREC);
    for(ulong m=0;m<KACC;++m) {
        ulong r=2*m+2; ztail(z,r,J);
        if(m&1UL)arb_neg(term,power);else arb_set(term,power);
        arb_mul(term,term,z,PREC);arb_add(sum,sum,term,PREC);
        arb_mul(power,power,x,PREC);
    }
    ztail(z,2*KACC+2,J);arb_pow_ui(rem,w,2*KACC+1,PREC);arb_mul(rem,rem,z,PREC);
    arb_abs(rem,rem);arb_add_error(sum,rem);
    /* Evaluate the first endpoint corrections directly, then bound the rest. */
    for(ulong j=J;j<J+40;++j) {
        rat(a,(slong)(4*j+1),2);arb_mul(e,a,h,PREC);arb_neg(e,e);arb_exp(e,e,PREC);
        arb_mul(den,a,a,PREC);arb_add(den,den,w2,PREC);
        arb_div(tail,e,den,PREC);arb_mul(tail,tail,w,PREC);
        if(n&1UL) arb_add(sum,sum,tail,PREC); else arb_sub(sum,sum,tail,PREC);
    }
    /* The omitted terms start at j=J+40; bound their denominators by a_j^2. */
    rat(a,(slong)(4*(J+40)+1),2);arb_mul(e,a,h,PREC);arb_neg(e,e);arb_exp(e,e,PREC);
    arb_mul(den,a,a,PREC);arb_div(tail,e,den,PREC);arb_mul(tail,tail,w,PREC);
    arb_mul_ui(x,h,2,PREC);arb_neg(x,x);arb_exp(x,x,PREC);arb_one(one);
    arb_sub(x,one,x,PREC);arb_div(tail,tail,x,PREC);arb_add_error(sum,tail);
    arb_set(out,sum);
    arb_clear(w);arb_clear(a);arb_clear(sum);arb_clear(x);arb_clear(power);
    arb_clear(z);arb_clear(term);arb_clear(rem);arb_clear(e);arb_clear(den);
    arb_clear(tail);arb_clear(one);arb_clear(w2);
}

/* Endpoint integration by parts for j>=2; used as an independent check only
   where w<a_2, i.e. the first omitted-rate remainder is effective. */
static void endpoint_ibp(arb_t out, ulong n, const arb_t h, const arb_t pi) {
    arb_t w,a,sum,z,e,diff,power,term,rem;
    arb_init(w);arb_init(a);arb_init(sum);arb_init(z);arb_init(e);
    arb_init(diff);arb_init(power);arb_init(term);arb_init(rem);
    arb_mul_ui(w,pi,n,PREC);arb_div(w,w,h,PREC);
    rat(a,1,2);sine_laplace(sum,a,h,w,n);
    rat(a,5,2);sine_laplace(term,a,h,w,n);arb_add(sum,sum,term,PREC);
    arb_set(power,w);
    for(ulong k=1;k<NIBP;k+=2) {
        ulong r=k+1; ztail(z,r,2); exp_tail(e,r,h);
        if(n&1UL)arb_add(diff,z,e,PREC); else arb_sub(diff,z,e,PREC);
        if(((k-1)/2)&1UL)arb_neg(term,power);else arb_set(term,power);
        arb_mul(term,term,diff,PREC);arb_add(sum,sum,term,PREC);
        arb_mul(term,w,w,PREC);arb_mul(power,power,term,PREC);
    }
    ztail(z,NIBP+1,2);arb_pow_ui(rem,w,NIBP,PREC);arb_mul(rem,rem,z,PREC);
    arb_add_error(sum,rem);arb_set(out,sum);
    arb_clear(w);arb_clear(a);arb_clear(sum);arb_clear(z);arb_clear(e);
    arb_clear(diff);arb_clear(power);arb_clear(term);arb_clear(rem);
}
static void print_interval(const char *name,const arb_t x) {
    mpfr_t lo,hi;mpfr_init2(lo,PREC);mpfr_init2(hi,PREC);arb_get_interval_mpfr(lo,hi,x);
    mpfr_exp_t e10;char *s=mpfr_get_str(NULL,&e10,10,75,lo,MPFR_RNDD);
    int neg=s[0]=='-';const char *d=s+neg;
    printf("%s lower = %s%c.%se%ld\n",name,neg?"-":"",d[0],d+1,(long)(e10-1));mpfr_free_str(s);
    s=mpfr_get_str(NULL,&e10,10,75,hi,MPFR_RNDU);neg=s[0]=='-';d=s+neg;
    printf("%s upper = %s%c.%se%ld\n",name,neg?"-":"",d[0],d+1,(long)(e10-1));mpfr_free_str(s);
    mpfr_clear(lo);mpfr_clear(hi);
}
int main(void) {
    arb_t h,pi,fast,ref,high;
    int failed=0;
    arb_init(h);arb_init(pi);arb_init(fast);arb_init(ref);arb_init(high);
    rat(h,251,100);arb_const_pi(pi,PREC);
    printf("Certified sine-Laplace tail split; precision %d bits; K=%d\n",PREC,KACC);
    for(ulong n=1;n<=3;++n) {
        accelerated(fast,n,h,pi);endpoint_ibp(ref,n,h,pi);
        printf("n=%lu accelerated/reference intervals overlap: %s\n",n,
               arb_overlaps(fast,ref)?"true":"false");
        if(!arb_overlaps(fast,ref)) failed=1;
        if(n==1) print_interval("Q1 accelerated",fast);
        else if(n==2) print_interval("Q2 accelerated",fast);
        else print_interval("Q3 accelerated",fast);
    }
    accelerated(high,101,h,pi);print_interval("Q101 accelerated",high);
    arb_clear(h);arb_clear(pi);arb_clear(fast);arb_clear(ref);arb_clear(high);
    return failed;
}
