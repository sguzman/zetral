/* Direct original-form Arb evaluation of the odd (1,3) principal block.
   This is a separate C/Arb implementation; it does not call the JS
   compressed entry generator or the even-block audit. */
#include <mpfr.h>
#include <gmp.h>
#include <flint/arb.h>
#include <stdio.h>

#ifndef PREC
#define PREC 256
#endif
#ifndef NIBP
#define NIBP 900
#endif

static void rat(arb_t x, slong n, ulong d) {
    arb_set_si(x, n);
    arb_div_ui(x, x, d, PREC);
}

static void log_ui(arb_t x, ulong n) {
    arb_set_ui(x, n);
    arb_log(x, x, PREC);
}

static void sine_laplace(arb_t out, const arb_t a, const arb_t h,
                         const arb_t w, ulong n) {
    arb_t ah, e, num, den, a2, w2;
    arb_init(ah); arb_init(e); arb_init(num); arb_init(den);
    arb_init(a2); arb_init(w2);
    arb_mul(ah, a, h, PREC); arb_neg(ah, ah); arb_exp(e, ah, PREC);
    arb_one(num);
    if ((n & 1UL) == 0) arb_sub(num, num, e, PREC);
    else arb_add(num, num, e, PREC);
    arb_mul(a2, a, a, PREC); arb_mul(w2, w, w, PREC);
    arb_add(den, a2, w2, PREC); arb_mul(num, num, w, PREC);
    arb_div(out, num, den, PREC);
    arb_clear(ah); arb_clear(e); arb_clear(num); arb_clear(den);
    arb_clear(a2); arb_clear(w2);
}

static void ztail(arb_t out, ulong r) {
    arb_t s, q, z;
    arb_init(s); arb_init(q); arb_init(z);
    arb_set_ui(s, r); rat(q, 9, 4);
    arb_hurwitz_zeta(z, s, q, PREC);
    arb_mul_2exp_si(out, z, -(slong)r);
    arb_clear(s); arb_clear(q); arb_clear(z);
}

static void etail(arb_t out, ulong r, const arb_t h) {
    arb_t a, x, e, d, v, first, ratio, den, one, sum;
    arb_init(a); arb_init(x); arb_init(e); arb_init(d); arb_init(v);
    arb_init(first); arb_init(ratio); arb_init(den); arb_init(one); arb_init(sum);
    arb_zero(sum);
    for (ulong j=2; j<=40; ++j) {
        rat(a, (slong)(4*j+1), 2);
        arb_mul(x,a,h,PREC); arb_neg(x,x); arb_exp(e,x,PREC);
        arb_pow_ui(d,a,r,PREC); arb_div(v,e,d,PREC); arb_add(sum,sum,v,PREC);
    }
    rat(a,165,2); arb_mul(x,a,h,PREC); arb_neg(x,x); arb_exp(e,x,PREC);
    arb_pow_ui(d,a,r,PREC); arb_div(first,e,d,PREC);
    arb_mul_ui(x,h,2,PREC); arb_neg(x,x); arb_exp(ratio,x,PREC);
    arb_one(one); arb_sub(den,one,ratio,PREC); arb_div(v,first,den,PREC);
    arb_add(out,sum,v,PREC);
    arb_clear(a); arb_clear(x); arb_clear(e); arb_clear(d); arb_clear(v);
    arb_clear(first); arb_clear(ratio); arb_clear(den); arb_clear(one); arb_clear(sum);
}

static void sine_point(arb_t out, ulong n, const arb_t t,
                       const arb_t h, const arb_t pi) {
    arb_t w,x;
    arb_init(w); arb_init(x);
    arb_mul_ui(w,pi,n,PREC); arb_div(w,w,h,PREC);
    arb_mul(x,w,t,PREC); arb_sin(out,x,PREC);
    arb_clear(w); arb_clear(x);
}

static void diag_A(arb_t out, const arb_t a, ulong n, const arb_t h,
                   const arb_t w, const arb_t pi) {
    arb_t ah,e,sigma,U,d,a2,w2,c,s,t,num,d2;
    arb_init(ah); arb_init(e); arb_init(sigma); arb_init(U); arb_init(d);
    arb_init(a2); arb_init(w2); arb_init(c); arb_init(s); arb_init(t);
    arb_init(num); arb_init(d2);
    arb_mul(ah,a,h,PREC); arb_neg(ah,ah); arb_exp(e,ah,PREC);
    arb_set_si(sigma,(n&1UL)?-1:1);
    arb_mul(U,sigma,e,PREC); arb_one(num); arb_sub(U,num,U,PREC);
    arb_mul(a2,a,a,PREC); arb_mul(w2,w,w,PREC); arb_add(d,a2,w2,PREC);
    arb_mul(c,a,U,PREC); arb_div(c,c,d,PREC);
    arb_mul(s,w,U,PREC); arb_div(s,s,d,PREC);
    /* T = integral t exp(-a t) cos(wt) dt = -dC/da. */
    arb_sub(num,a2,w2,PREC); arb_mul(num,num,U,PREC);
    arb_mul(t,a,sigma,PREC); arb_mul(t,t,h,PREC); arb_mul(t,t,e,PREC);
    arb_mul(t,t,d,PREC); arb_sub(num,num,t,PREC);
    arb_mul(d2,d,d,PREC); arb_div(t,num,d2,PREC);
    arb_div(t,t,h,PREC);
    arb_mul_ui(U,pi,n,PREC); arb_div(s,s,U,PREC);
    arb_sub(out,c,t,PREC); arb_sub(out,out,s,PREC);
    arb_clear(ah); arb_clear(e); arb_clear(sigma); arb_clear(U); arb_clear(d);
    arb_clear(a2); arb_clear(w2); arb_clear(c); arb_clear(s); arb_clear(t);
    arb_clear(num); arb_clear(d2);
}

static void diag_M(arb_t out, const arb_t a, ulong n, const arb_t h,
                   const arb_t w, const arb_t pi) {
    arb_t A,b,bh,e,v;
    arb_init(A); arb_init(b); arb_init(bh); arb_init(e); arb_init(v);
    diag_A(A,a,n,h,w,pi);
    rat(b,1,2); arb_add(b,b,a,PREC); arb_mul(bh,b,h,PREC);
    arb_neg(bh,bh); arb_exp(e,bh,PREC); arb_one(v); arb_sub(v,v,e,PREC);
    arb_div(v,v,b,PREC); arb_sub(out,A,v,PREC);
    arb_clear(A); arb_clear(b); arb_clear(bh); arb_clear(e); arb_clear(v);
}

static void diag_endpoint(arb_t out, ulong k, int at_h, ulong n,
                          const arb_t h, const arb_t w, const arb_t ehalf,
                          const arb_t pi) {
    const int ct[4]={1,0,-1,0}, st[4]={0,1,0,-1};
    arb_t wk,wp,v,u,q,expo,half;
    arb_init(wk); arb_init(wp); arb_init(v); arb_init(u);
    arb_init(q); arb_init(expo); arb_init(half);
    arb_zero(out);
    if(k==0) {
        if(at_h) arb_neg(out,ehalf);
        goto done;
    }
    arb_pow_ui(wk,w,k,PREC); arb_pow_ui(wp,w,k-1,PREC);
    if(!at_h) {
        arb_mul_si(v,wk,ct[k%4],PREC);
        arb_mul_ui(u,wp,k,PREC); arb_div(u,u,h,PREC);
        arb_mul_si(u,u,ct[(k+3)%4],PREC); arb_sub(out,v,u,PREC);
    } else {
        arb_mul_ui(u,wp,k,PREC); arb_div(u,u,h,PREC);
        arb_mul_si(u,u,ct[(k+3)%4],PREC);
        arb_mul_si(out,u,((n&1UL)?1:-1),PREC);
    }
    arb_mul_si(v,wk,st[k%4],PREC); arb_mul_ui(q,pi,n,PREC);
    arb_div(v,v,q,PREC);
    if(at_h) arb_mul_si(v,v,(n&1UL)?-1:1,PREC);
    arb_sub(out,out,v,PREC);
    arb_one(half); arb_mul_2exp_si(half,half,-1); arb_pow_ui(q,half,k,PREC);
    arb_set_si(expo,(k&1UL)?1:-1);
    if(at_h) arb_mul(expo,expo,ehalf,PREC);
    arb_mul(expo,expo,q,PREC); arb_add(out,out,expo,PREC);
done:
    arb_clear(wk); arb_clear(wp); arb_clear(v); arb_clear(u);
    arb_clear(q); arb_clear(expo); arb_clear(half);
}

static void entry_diag(arb_t out, ulong n, const arb_t h, const arb_t pi,
                       const arb_t gamma, const ulong *qs, const ulong *ps) {
    arb_t w,a,b,arch,prime,kern,sum,exp_half,lp,lq,x,F,root,term;
    arb_t at0,ath,z,e,cn,tmp,pole,hyper;
    arb_init(w); arb_init(a); arb_init(b); arb_init(arch); arb_init(prime);
    arb_init(kern); arb_init(sum); arb_init(exp_half); arb_init(lp); arb_init(lq);
    arb_init(x); arb_init(F); arb_init(root); arb_init(term); arb_init(at0); arb_init(ath);
    arb_init(z); arb_init(e); arb_init(cn); arb_init(tmp); arb_init(pole); arb_init(hyper);
    arb_mul_ui(w,pi,n,PREC); arb_div(w,w,h,PREC);
    rat(a,-1,2); diag_A(b,a,n,h,w,pi); rat(a,1,2); diag_A(tmp,a,n,h,w,pi);
    arb_add(arch,b,tmp,PREC); arb_mul_ui(arch,arch,2,PREC);
    arb_zero(prime);
    for(int i=0;i<8;++i) {
        log_ui(lq,qs[i]); log_ui(lp,ps[i]); arb_mul(x,w,lq,PREC);
        arb_cos(F,x,PREC); arb_div(term,lq,h,PREC); arb_one(tmp); arb_sub(term,tmp,term,PREC);
        arb_mul(F,F,term,PREC); arb_sin(term,x,PREC); arb_mul_ui(tmp,pi,n,PREC);
        arb_div(term,term,tmp,PREC); arb_sub(F,F,term,PREC); arb_mul_ui(F,F,2,PREC);
        arb_sqrt_ui(root,qs[i],PREC); arb_div(F,F,root,PREC); arb_mul(F,F,lp,PREC);
        arb_add(prime,prime,F,PREC);
    }
    arb_div_ui(exp_half,h,2,PREC); arb_neg(exp_half,exp_half); arb_exp(exp_half,exp_half,PREC);
    rat(a,1,2); diag_M(b,a,n,h,w,pi); rat(a,5,2); diag_M(tmp,a,n,h,w,pi);
    arb_add(sum,b,tmp,PREC); arb_zero(at0); arb_zero(ath);
    for(ulong k=0;k<NIBP;++k) {
        ulong rr=k+1;
        diag_endpoint(b,k,0,n,h,w,exp_half,pi);
        diag_endpoint(tmp,k,1,n,h,w,exp_half,pi);
        if(k>0) { ztail(z,rr); arb_mul(b,b,z,PREC); arb_add(at0,at0,b,PREC); }
        etail(e,rr,h); arb_mul(tmp,tmp,e,PREC); arb_add(ath,ath,tmp,PREC);
    }
    arb_add(sum,sum,at0,PREC); arb_sub(sum,sum,ath,PREC);
    arb_pow_ui(cn,w,NIBP,PREC);
    arb_pow_ui(tmp,w,NIBP-1,PREC); arb_mul_ui(tmp,tmp,NIBP,PREC);
    arb_div(tmp,tmp,h,PREC); arb_add(cn,cn,tmp,PREC);
    arb_pow_ui(tmp,w,NIBP,PREC); arb_mul_ui(b,pi,n,PREC);
    arb_div(tmp,tmp,b,PREC); arb_add(cn,cn,tmp,PREC);
    arb_one(tmp); arb_mul_2exp_si(tmp,tmp,-(slong)NIBP); arb_add(cn,cn,tmp,PREC);
    ztail(z,NIBP+1); arb_mul(cn,cn,z,PREC); arb_add_error(sum,cn); arb_mul_ui(kern,sum,2,PREC);
    arb_set(pole,gamma); arb_mul_ui(tmp,pi,4,PREC); arb_log(tmp,tmp,PREC); arb_add(pole,pole,tmp,PREC);
    arb_neg(x,h); arb_exp(x,x,PREC); arb_one(tmp); arb_add(a,tmp,x,PREC); arb_sub(b,tmp,x,PREC);
    arb_div(a,a,b,PREC); arb_log(hyper,a,PREC);
    arb_sub(out,arch,prime,PREC); arb_sub(out,out,pole,PREC);
    arb_sub(out,out,kern,PREC); arb_add(out,out,hyper,PREC);
    arb_clear(w); arb_clear(a); arb_clear(b); arb_clear(arch); arb_clear(prime);
    arb_clear(kern); arb_clear(sum); arb_clear(exp_half); arb_clear(lp); arb_clear(lq);
    arb_clear(x); arb_clear(F); arb_clear(root); arb_clear(term); arb_clear(at0); arb_clear(ath);
    arb_clear(z); arb_clear(e); arb_clear(cn); arb_clear(tmp); arb_clear(pole); arb_clear(hyper);
}

static void entry_offdiag(arb_t out, ulong n, ulong k, const arb_t h,
                          const arb_t pi, const ulong *qs, const ulong *ps) {
    arb_t wn,wk,den,cn,ck,a,arch,prime,kern,sum,x,y,z,lp,lq,root;
    arb_t zr,er,power,remainder,term,tail,abscoeff;
    arb_init(wn); arb_init(wk); arb_init(den); arb_init(cn); arb_init(ck);
    arb_init(a); arb_init(arch); arb_init(prime); arb_init(kern);
    arb_init(sum); arb_init(x); arb_init(y); arb_init(z); arb_init(lp); arb_init(lq);
    arb_init(root); arb_init(zr); arb_init(er); arb_init(power); arb_init(remainder);
    arb_init(term); arb_init(tail); arb_init(abscoeff);
    arb_mul_ui(wn,pi,n,PREC); arb_div(wn,wn,h,PREC);
    arb_mul_ui(wk,pi,k,PREC); arb_div(wk,wk,h,PREC);
    arb_mul(den,wn,wn,PREC); arb_mul(x,wk,wk,PREC); arb_sub(den,den,x,PREC);
    /* S_nk = (4/h)/(wn^2-wk^2) * (wk sin(wk t)-wn sin(wn t)). */
    arb_div_ui(cn,wn,1,PREC); arb_neg(cn,cn); arb_div(cn,cn,den,PREC);
    arb_mul_ui(cn,cn,4,PREC); arb_div(cn,cn,h,PREC);
    arb_div(ck,wk,den,PREC); arb_mul_ui(ck,ck,4,PREC); arb_div(ck,ck,h,PREC);
    rat(a,-1,2); sine_laplace(x,a,h,wn,n); sine_laplace(y,a,h,wk,k);
    rat(a,1,2); sine_laplace(z,a,h,wn,n); sine_laplace(tail,a,h,wk,k);
    arb_add(x,x,z,PREC); arb_add(y,y,tail,PREC);
    arb_mul(x,x,cn,PREC); arb_mul(y,y,ck,PREC); arb_add(arch,x,y,PREC);
    arb_zero(prime);
    for(int i=0;i<8;++i) {
        log_ui(lq,qs[i]); log_ui(lp,ps[i]);
        sine_point(x,n,lq,h,pi); sine_point(y,k,lq,h,pi);
        arb_mul(x,x,cn,PREC); arb_mul(y,y,ck,PREC); arb_add(x,x,y,PREC);
        arb_sqrt_ui(root,qs[i],PREC); arb_div(x,x,root,PREC);
        arb_mul(x,x,lp,PREC); arb_add(prime,prime,x,PREC);
    }
    arb_zero(sum);
    rat(a,1,2); sine_laplace(x,a,h,wn,n); sine_laplace(y,a,h,wk,k);
    arb_mul(x,x,cn,PREC); arb_mul(y,y,ck,PREC); arb_add(sum,x,y,PREC);
    rat(a,5,2); sine_laplace(x,a,h,wn,n); sine_laplace(y,a,h,wk,k);
    arb_mul(x,x,cn,PREC); arb_mul(y,y,ck,PREC); arb_add(x,x,y,PREC); arb_add(sum,sum,x,PREC);
    arb_set(power,wn); arb_pow_ui(x,wn,2,PREC);
    for(ulong j=1;j<NIBP;j+=2) {
        ulong rr=j+1; ztail(zr,rr); etail(er,rr,h); arb_add(zr,zr,er,PREC);
        if(((j-1)/2)&1) arb_neg(term,power); else arb_set(term,power);
        arb_mul(term,term,zr,PREC); arb_mul(term,term,cn,PREC); arb_add(sum,sum,term,PREC);
        arb_pow_ui(term,wk,j,PREC);
        if(((j-1)/2)&1) arb_neg(term,term);
        arb_mul(term,term,zr,PREC); arb_mul(term,term,ck,PREC); arb_add(sum,sum,term,PREC);
        arb_mul(power,power,x,PREC);
    }
    arb_pow_ui(remainder,wn,NIBP,PREC); arb_mul(abscoeff,cn,remainder,PREC); arb_abs(abscoeff,abscoeff);
    arb_pow_ui(remainder,wk,NIBP,PREC); arb_mul(x,ck,remainder,PREC); arb_abs(x,x); arb_add(abscoeff,abscoeff,x,PREC);
    ztail(zr,NIBP+1); arb_mul(abscoeff,abscoeff,zr,PREC); arb_add_error(sum,abscoeff);
    arb_set(kern,sum);
    arb_sub(out,arch,prime,PREC); arb_sub(out,out,kern,PREC);
    arb_clear(wn); arb_clear(wk); arb_clear(den); arb_clear(cn); arb_clear(ck);
    arb_clear(a); arb_clear(arch); arb_clear(prime); arb_clear(kern);
    arb_clear(sum); arb_clear(x); arb_clear(y); arb_clear(z); arb_clear(lp); arb_clear(lq);
    arb_clear(root); arb_clear(zr); arb_clear(er); arb_clear(power); arb_clear(remainder);
    arb_clear(term); arb_clear(tail); arb_clear(abscoeff);
}

static void print_interval(const char *name, const arb_t x) {
    mpfr_t lo,hi; mpfr_init2(lo,PREC); mpfr_init2(hi,PREC);
    arb_get_interval_mpfr(lo,hi,x);
    mpfr_exp_t e10; char *s=mpfr_get_str(NULL,&e10,10,78,lo,MPFR_RNDD);
    int neg=s[0]=='-'; const char *d=s+neg;
    printf("%s lower = %s%c.%se%ld\n",name,neg?"-":"",d[0],d+1,(long)(e10-1)); mpfr_free_str(s);
    s=mpfr_get_str(NULL,&e10,10,78,hi,MPFR_RNDU); neg=s[0]=='-'; d=s+neg;
    printf("%s upper = %s%c.%se%ld\n",name,neg?"-":"",d[0],d+1,(long)(e10-1)); mpfr_free_str(s);
    mpfr_clear(lo); mpfr_clear(hi);
}

static int inside(const arb_t x, const char *lo_s, const char *hi_s) {
    mpz_t scale; mpz_init(scale); mpz_ui_pow_ui(scale,10,66);
    mpq_t qlo,qhi; mpq_init(qlo); mpq_init(qhi);
    mpq_set_str(qlo,lo_s,10); mpq_set_den(qlo,scale); mpq_canonicalize(qlo);
    mpq_set_str(qhi,hi_s,10); mpq_set_den(qhi,scale); mpq_canonicalize(qhi);
    mpfr_t xl,xh,cl,ch; mpfr_init2(xl,PREC); mpfr_init2(xh,PREC);
    mpfr_init2(cl,PREC); mpfr_init2(ch,PREC);
    arb_get_interval_mpfr(xl,xh,x);
    mpfr_set_q(cl,qlo,MPFR_RNDU); mpfr_set_q(ch,qhi,MPFR_RNDD);
    int ok=mpfr_cmp(xl,cl)>=0 && mpfr_cmp(xh,ch)<=0;
    mpfr_clear(xl); mpfr_clear(xh); mpfr_clear(cl); mpfr_clear(ch);
    mpq_clear(qlo); mpq_clear(qhi); mpz_clear(scale);
    return ok;
}

int main(void) {
    const ulong qs[8]={2,3,4,5,7,8,9,11}, ps[8]={2,3,2,5,7,2,3,11};
    arb_t h,pi,gamma,g11,g13,g33,det,sq;
    arb_init(h); arb_init(pi); arb_init(gamma); arb_init(g11); arb_init(g13); arb_init(g33);
    arb_init(det); arb_init(sq);
    rat(h,251,100); arb_const_pi(pi,PREC); arb_const_euler(gamma,PREC);
    entry_diag(g11,1,h,pi,gamma,qs,ps);
    entry_offdiag(g13,1,3,h,pi,qs,ps);
    entry_diag(g33,3,h,pi,gamma,qs,ps);
    arb_mul(det,g11,g33,PREC); arb_mul(sq,g13,g13,PREC); arb_sub(det,det,sq,PREC);
    printf("FLINT/Arb direct odd (1,3) original-form block; precision %d; N=%d\n",PREC,NIBP);
    print_interval("G11",g11); print_interval("G13",g13); print_interval("G33",g33);
    print_interval("odd (1,3) determinant",det);
    const char *lo[3]={
        "69482970314056417111772062543954534383073523169947604567622812363",
        "70409631678140295411399736839940363233569231419216777373540256338",
        "71373298147756296890213555239879424111148431657931704906730114689"};
    const char *hi[3]={
        "69482970314056417111772062543954534383073523169947604567627307544",
        "70409631678140295411399736839940363233569231419216777373540750347",
        "71373298147756296890213555239879424111148431657931704906735511995"};
    printf("G11 contained in exact stored comparator: %s\n",inside(g11,lo[0],hi[0])?"true":"false");
    printf("G13 contained in exact stored comparator: %s\n",inside(g13,lo[1],hi[1])?"true":"false");
    printf("G33 contained in exact stored comparator: %s\n",inside(g33,lo[2],hi[2])?"true":"false");
    mpfr_t dlo,dhi; mpfr_init2(dlo,PREC); mpfr_init2(dhi,PREC);
    arb_get_interval_mpfr(dlo,dhi,det);
    printf("odd (1,3) determinant lower bound positive: %s\n",mpfr_sgn(dlo)>0?"true":"false");
    mpfr_clear(dlo); mpfr_clear(dhi);
    arb_clear(h); arb_clear(pi); arb_clear(gamma); arb_clear(g11); arb_clear(g13); arb_clear(g33);
    arb_clear(det); arb_clear(sq);
    return 0;
}
