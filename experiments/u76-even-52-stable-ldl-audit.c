/* Direct original-form evaluation and interval LDL of the full 52x52 even sector. */
#define U76_ODD_BLOCK_NO_MAIN
#include "u76-odd-3x3-stable-audit.c"
#undef U76_ODD_BLOCK_NO_MAIN

#define DIM 52
static void entry_offdiag_cached(arb_t out,int i,int j,const arb_t h,
    const arb_t *w,const arb_t *arch,const arb_t *qsum,const arb_t sins[DIM][8],
    const arb_t logp[8],const arb_t invrootq[8]) {
    arb_t den,cn,ck,prime,kern,x,y,archpart;
    arb_init(den);arb_init(cn);arb_init(ck);arb_init(prime);arb_init(kern);
    arb_init(x);arb_init(y);arb_init(archpart);
    arb_mul(den,w[i],w[i],PREC);arb_mul(x,w[j],w[j],PREC);arb_sub(den,den,x,PREC);
    arb_neg(cn,w[i]);arb_mul_ui(cn,cn,4,PREC);arb_div(cn,cn,den,PREC);arb_div(cn,cn,h,PREC);
    arb_mul_ui(ck,w[j],4,PREC);arb_div(ck,ck,den,PREC);arb_div(ck,ck,h,PREC);
    arb_mul(x,cn,arch[i],PREC);arb_mul(y,ck,arch[j],PREC);arb_add(archpart,x,y,PREC);
    arb_zero(prime);
    for(int p=0;p<8;++p) {
        arb_mul(x,cn,sins[i][p],PREC);arb_mul(y,ck,sins[j][p],PREC);
        arb_add(x,x,y,PREC);arb_mul(x,x,logp[p],PREC);arb_mul(x,x,invrootq[p],PREC);
        arb_add(prime,prime,x,PREC);
    }
    arb_mul(x,cn,qsum[i],PREC);arb_mul(y,ck,qsum[j],PREC);arb_add(kern,x,y,PREC);
    arb_sub(out,archpart,prime,PREC);arb_sub(out,out,kern,PREC);
    arb_clear(den);arb_clear(cn);arb_clear(ck);arb_clear(prime);arb_clear(kern);
    arb_clear(x);arb_clear(y);arb_clear(archpart);
}

int main(void) {
    const ulong qs[8]={2,3,4,5,7,8,9,11},ps[8]={2,3,2,5,7,2,3,11};
    const char *lo[3]={
      "39010612883096363023510418276624185312940219011026208353945855967",
      "55928790224483692263734139207805706061998214227887442300228105603",
      "80199034220936762009844548174243781943276049348760272028211057399"};
    const char *hi[3]={
      "39010612883096363023510418276624185312940219011026208353948085882",
      "55928790224483692263734139207805706061998214227887442300228660336",
      "80199034220936762009844548174243781943276049348760272028216191782"};
    arb_t h,pi,gamma,G[DIM][DIM],L[DIM][DIM],D[DIM],w[DIM],arch[DIM],qsum[DIM];
    arb_t sins[DIM][8],logp[8],invrootq[8],a,piv,term,num,det,candidate,swapval;
#ifndef U76_NO_PIVOT
    int perm[DIM];
#endif
    arb_init(h);arb_init(pi);arb_init(gamma);arb_init(a);arb_init(piv);
    arb_init(term);arb_init(num);arb_init(det);arb_init(candidate);arb_init(swapval);
    for(int i=0;i<DIM;++i) {
#ifndef U76_NO_PIVOT
        perm[i]=i;
#endif
        arb_init(D[i]);arb_init(w[i]);arb_init(arch[i]);arb_init(qsum[i]);
        for(int j=0;j<DIM;++j) {arb_init(G[i][j]);arb_init(L[i][j]);arb_zero(L[i][j]);}
        for(int p=0;p<8;++p)arb_init(sins[i][p]);
    }
    for(int p=0;p<8;++p) {arb_init(logp[p]);arb_init(invrootq[p]);}
    rat(h,251,100);arb_const_pi(pi,PREC);arb_const_euler(gamma,PREC);
    for(int p=0;p<8;++p) {
        log_ui(logp[p],ps[p]);arb_sqrt_ui(invrootq[p],qs[p],PREC);
        arb_inv(invrootq[p],invrootq[p],PREC);log_ui(a,qs[p]);
        for(int i=0;i<DIM;++i) {
            ulong n=(ulong)(2*i);arb_mul_ui(w[i],pi,n,PREC);arb_div(w[i],w[i],h,PREC);
            arb_mul(term,w[i],a,PREC);arb_sin(sins[i][p],term,PREC);
        }
    }
    for(int i=0;i<DIM;++i) {
        ulong n=(ulong)(2*i);
        rat(a,-1,2);sine_laplace(term,a,h,w[i],n);
        rat(a,1,2);sine_laplace(num,a,h,w[i],n);arb_add(arch[i],term,num,PREC);
        accelerated(qsum[i],n,h,pi);
    }
    printf("Direct stable original-form even 52x52; indices 0..102 even; G00 imported from U76-18; precision %d bits\n",PREC);
    for(int i=0;i<DIM;++i)for(int j=i;j<DIM;++j) {
        if(i==j) { if(i==0) arb_set_str(G[i][j],"0.03901061288309636302351041827662418531294021901102620835394688011551317764249891184 +/- 5.6e-69",PREC); else entry_diag_stable(G[i][j],(ulong)(2*i),h,pi,gamma,qs,ps); }
        else {
            entry_offdiag_cached(G[i][j],i,j,h,w,arch,qsum,sins,logp,invrootq);
            /* The normalized constant cosine mode has amplitude 1/sqrt(h),
               while positive cosine modes have sqrt(2/h). */
#ifndef U76_NO_CONST_SCALE
            if(i==0) {arb_sqrt_ui(a,2,PREC);arb_div(G[i][j],G[i][j],a,PREC);}
#endif
        }
        if(i!=j)arb_set(G[j][i],G[i][j]);
        if(!arb_is_finite(G[i][j])) {printf("nonfinite matrix entry at (%d,%d)\n",i,j);return 2;}
    }
    int c00=inside(G[0][0],lo[0],hi[0]);
    int c02=inside(G[0][1],lo[1],hi[1]);
    int c22=inside(G[1][1],lo[2],hi[2]);
    print_interval("G00 imported",G[0][0]);
    print_interval("G02 direct stable",G[0][1]);
    print_interval("G22 direct stable",G[1][1]);
    int failed=0;
#ifndef U76_NO_PIVOT
    mpfr_t lower,best_lower,upper;
    mpfr_init2(lower,PREC);mpfr_init2(best_lower,PREC);mpfr_init2(upper,PREC);
#endif
    for(int i=0;i<DIM;++i) {
#ifndef U76_NO_PIVOT
        int best=i;
        mpfr_set_inf(best_lower,-1);
        for(int r=i;r<DIM;++r) {
            arb_set(candidate,G[r][r]);
            for(int k=0;k<i;++k) {
                arb_mul(term,L[r][k],L[r][k],PREC);arb_mul(term,term,D[k],PREC);
                arb_sub(candidate,candidate,term,PREC);
            }
            arb_get_interval_mpfr(lower,upper,candidate);
            if(mpfr_cmp(lower,best_lower)>0) {best=r;mpfr_set(best_lower,lower,MPFR_RNDD);}
        }
        if(mpfr_sgn(best_lower)<=0) {
            printf("no positive remaining diagonal pivot at LDL step %d\n",i);
            print_interval("best failed pivot",candidate);failed=1;break;
        }
        if(best!=i) {
            for(int j=0;j<DIM;++j) {
                arb_set(swapval,G[i][j]);arb_set(G[i][j],G[best][j]);arb_set(G[best][j],swapval);
            }
            for(int r=0;r<DIM;++r) {
                arb_set(swapval,G[r][i]);arb_set(G[r][i],G[r][best]);arb_set(G[r][best],swapval);
            }
            for(int k=0;k<i;++k) {
                arb_set(swapval,L[i][k]);arb_set(L[i][k],L[best][k]);arb_set(L[best][k],swapval);
            }
            int pi=perm[i];perm[i]=perm[best];perm[best]=pi;
        }
#endif
        arb_set(piv,G[i][i]);
        for(int k=0;k<i;++k) {
            arb_mul(term,L[i][k],L[i][k],PREC);arb_mul(term,term,D[k],PREC);
            arb_sub(piv,piv,term,PREC);
        }
        arb_set(D[i],piv);
        if(!arb_is_positive(D[i])) {printf("LDL pivot %d not strictly positive\n",i);print_interval("failed LDL pivot",D[i]);failed=1;break;}
        arb_one(L[i][i]);
        for(int j=i+1;j<DIM;++j) {
            arb_set(num,G[j][i]);
            for(int k=0;k<i;++k) {
                arb_mul(term,L[j][k],L[i][k],PREC);arb_mul(term,term,D[k],PREC);
                arb_sub(num,num,term,PREC);
            }
            arb_div(L[j][i],num,D[i],PREC);
        }
    }
    if(!failed) {
        arb_one(det);for(int i=0;i<DIM;++i)arb_mul(det,det,D[i],PREC);
        print_interval("first pivot after symmetric pivoting",D[0]);
        print_interval("last LDL pivot",D[DIM-1]);
        print_interval("even 52x52 determinant product",det);
        if(!arb_is_positive(det)||!arb_is_finite(det))failed=1;
    }
    printf("G00/G02/G22 contained in stored exact comparators: %s/%s/%s\n",
        c00?"true":"false",c02?"true":"false",c22?"true":"false");
    printf("Even 52x52 strict interval LDL: %s\n",failed?"failed":"positive definite");
    if(!c00||!c02||!c22)failed=1;
    for(int i=0;i<DIM;++i) {
        arb_clear(D[i]);arb_clear(w[i]);arb_clear(arch[i]);arb_clear(qsum[i]);
        for(int j=0;j<DIM;++j) {arb_clear(G[i][j]);arb_clear(L[i][j]);}
        for(int p=0;p<8;++p)arb_clear(sins[i][p]);
    }
    for(int p=0;p<8;++p) {arb_clear(logp[p]);arb_clear(invrootq[p]);}
    arb_clear(h);arb_clear(pi);arb_clear(gamma);arb_clear(a);arb_clear(piv);
    arb_clear(term);arb_clear(num);arb_clear(det);arb_clear(candidate);arb_clear(swapval);
#ifndef U76_NO_PIVOT
    mpfr_clear(lower);mpfr_clear(best_lower);mpfr_clear(upper);
#endif
    return failed;
}
