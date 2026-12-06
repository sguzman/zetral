/* Direct original-form odd (1,3,5) block using both certified stable tails. */
#define U76_DIAGONAL_NO_MAIN
#include "u76-diagonal-tail-audit.c"
#undef U76_DIAGONAL_NO_MAIN

#define rat split_rat
#define ztail split_ztail
#define print_interval split_print_interval
#define sine_laplace split_sine_laplace
#define main split_tail_unused_main
#include "u76-sine-laplace-tail-audit.c"
#undef rat
#undef ztail
#undef print_interval
#undef sine_laplace
#undef main

static void entry_diag_stable(arb_t out, ulong n,const arb_t h,const arb_t pi,
                              const arb_t gamma,const ulong *qs,const ulong *ps) {
    arb_t w,a,b,arch,prime,kern,lp,lq,x,F,root,term,pole,hyper;
    arb_t msum;
    arb_init(w);arb_init(a);arb_init(b);arb_init(arch);arb_init(prime);arb_init(kern);
    arb_init(lp);arb_init(lq);arb_init(x);arb_init(F);arb_init(root);arb_init(term);
    arb_init(pole);arb_init(hyper);arb_init(msum);
    arb_mul_ui(w,pi,n,PREC);arb_div(w,w,h,PREC);
    rat(a,-1,2);diag_A(b,a,n,h,w,pi);rat(a,1,2);diag_A(term,a,n,h,w,pi);
    arb_add(arch,b,term,PREC);arb_mul_ui(arch,arch,2,PREC);
    arb_zero(prime);
    for(int i=0;i<8;++i) {
        log_ui(lq,qs[i]);log_ui(lp,ps[i]);arb_mul(x,w,lq,PREC);arb_cos(F,x,PREC);
        arb_div(term,lq,h,PREC);arb_one(b);arb_sub(term,b,term,PREC);
        arb_mul(F,F,term,PREC);arb_sin(term,x,PREC);arb_mul_ui(b,pi,n,PREC);
        arb_div(term,term,b,PREC);arb_sub(F,F,term,PREC);arb_mul_ui(F,F,2,PREC);
        arb_sqrt_ui(root,qs[i],PREC);arb_div(F,F,root,PREC);arb_mul(F,F,lp,PREC);
        arb_add(prime,prime,F,PREC);
    }
    diagonal_tail_fast(msum,n,h,pi);arb_mul_ui(kern,msum,2,PREC);
    arb_set(pole,gamma);arb_mul_ui(x,pi,4,PREC);arb_log(x,x,PREC);
    arb_add(pole,pole,x,PREC);
    arb_neg(x,h);arb_exp(x,x,PREC);arb_one(b);arb_add(a,b,x,PREC);
    arb_sub(b,b,x,PREC);arb_div(a,a,b,PREC);arb_log(hyper,a,PREC);
    arb_sub(out,arch,prime,PREC);arb_sub(out,out,pole,PREC);
    arb_sub(out,out,kern,PREC);arb_add(out,out,hyper,PREC);
    arb_clear(w);arb_clear(a);arb_clear(b);arb_clear(arch);arb_clear(prime);arb_clear(kern);
    arb_clear(lp);arb_clear(lq);arb_clear(x);arb_clear(F);arb_clear(root);arb_clear(term);
    arb_clear(pole);arb_clear(hyper);arb_clear(msum);
}

static void entry_offdiag_stable(arb_t out,ulong n,ulong k,const arb_t h,
                                 const arb_t pi,const ulong *qs,const ulong *ps) {
    arb_t wn,wk,den,cn,ck,a,arch,prime,kern,x,y,lp,lq,root;
    arb_init(wn);arb_init(wk);arb_init(den);arb_init(cn);arb_init(ck);arb_init(a);
    arb_init(arch);arb_init(prime);arb_init(kern);arb_init(x);arb_init(y);
    arb_init(lp);arb_init(lq);arb_init(root);
    arb_mul_ui(wn,pi,n,PREC);arb_div(wn,wn,h,PREC);
    arb_mul_ui(wk,pi,k,PREC);arb_div(wk,wk,h,PREC);
    arb_mul(den,wn,wn,PREC);arb_mul(x,wk,wk,PREC);arb_sub(den,den,x,PREC);
    arb_neg(cn,wn);arb_mul_ui(cn,cn,4,PREC);arb_div(cn,cn,den,PREC);arb_div(cn,cn,h,PREC);
    arb_mul_ui(ck,wk,4,PREC);arb_div(ck,ck,den,PREC);arb_div(ck,ck,h,PREC);
    rat(a,-1,2);sine_laplace(x,a,h,wn,n);sine_laplace(y,a,h,wk,k);
    arb_mul(x,x,cn,PREC);arb_mul(y,y,ck,PREC);arb_add(arch,x,y,PREC);
    rat(a,1,2);sine_laplace(x,a,h,wn,n);sine_laplace(y,a,h,wk,k);
    arb_mul(x,x,cn,PREC);arb_mul(y,y,ck,PREC);arb_add(x,x,y,PREC);arb_add(arch,arch,x,PREC);
    arb_zero(prime);
    for(int i=0;i<8;++i) {
        log_ui(lq,qs[i]);log_ui(lp,ps[i]);arb_mul(x,wn,lq,PREC);arb_sin(x,x,PREC);
        arb_mul(y,wk,lq,PREC);arb_sin(y,y,PREC);arb_mul(x,x,cn,PREC);
        arb_mul(y,y,ck,PREC);arb_add(x,x,y,PREC);arb_sqrt_ui(root,qs[i],PREC);
        arb_div(x,x,root,PREC);arb_mul(x,x,lp,PREC);arb_add(prime,prime,x,PREC);
    }
    accelerated(x,n,h,pi);accelerated(y,k,h,pi);
    arb_mul(x,x,cn,PREC);arb_mul(y,y,ck,PREC);arb_add(kern,x,y,PREC);
    arb_sub(out,arch,prime,PREC);arb_sub(out,out,kern,PREC);
    arb_clear(wn);arb_clear(wk);arb_clear(den);arb_clear(cn);arb_clear(ck);arb_clear(a);
    arb_clear(arch);arb_clear(prime);arb_clear(kern);arb_clear(x);arb_clear(y);
    arb_clear(lp);arb_clear(lq);arb_clear(root);
}

#ifndef U76_ODD_BLOCK_NO_MAIN
int main(void) {
    const ulong qs[8]={2,3,4,5,7,8,9,11},ps[8]={2,3,2,5,7,2,3,11};
    const ulong ns[3]={1,3,5};
    const char *lo[3]={
      "69482970314056417111772062543954534383073523169947604567622812363",
      "70409631678140295411399736839940363233569231419216777373540256338",
      "71373298147756296890213555239879424111148431657931704906730114689"};
    const char *hi[3]={
      "69482970314056417111772062543954534383073523169947604567627307544",
      "70409631678140295411399736839940363233569231419216777373540750347",
      "71373298147756296890213555239879424111148431657931704906735511995"};
    arb_t h,pi,gamma,g[3][3],minor2,minor3,minor3_alt,x,y,z;
    arb_init(h);arb_init(pi);arb_init(gamma);arb_init(minor2);arb_init(minor3);arb_init(minor3_alt);
    arb_init(x);arb_init(y);arb_init(z);
    for(int i=0;i<3;++i)for(int j=0;j<3;++j)arb_init(g[i][j]);
    rat(h,251,100);arb_const_pi(pi,PREC);arb_const_euler(gamma,PREC);
    for(int i=0;i<3;++i)for(int j=i;j<3;++j) {
        if(i==j)entry_diag_stable(g[i][j],ns[i],h,pi,gamma,qs,ps);
        else entry_offdiag_stable(g[i][j],ns[i],ns[j],h,pi,qs,ps);
        if(i!=j)arb_set(g[j][i],g[i][j]);
    }
    arb_mul(minor2,g[0][0],g[1][1],PREC);arb_mul(x,g[0][1],g[0][1],PREC);
    arb_sub(minor2,minor2,x,PREC);
    arb_mul(x,g[1][1],g[2][2],PREC);arb_mul(y,g[1][2],g[1][2],PREC);arb_sub(x,x,y,PREC);
    arb_mul(minor3,g[0][0],x,PREC);
    arb_mul(x,g[0][1],g[2][2],PREC);arb_mul(y,g[0][2],g[1][2],PREC);
    arb_sub(x,x,y,PREC);arb_mul(x,x,g[0][1],PREC);arb_sub(minor3,minor3,x,PREC);
    arb_mul(x,g[0][1],g[1][2],PREC);arb_mul(y,g[1][1],g[0][2],PREC);
    arb_sub(x,x,y,PREC);arb_mul(x,x,g[0][2],PREC);arb_add(minor3,minor3,x,PREC);
    /* Independent cofactor expansion along the last row. */
    arb_mul(x,g[0][1],g[1][2],PREC);arb_mul(y,g[0][2],g[1][1],PREC);
    arb_sub(x,x,y,PREC);arb_mul(x,x,g[0][2],PREC);
    arb_mul(y,g[0][2],g[0][1],PREC);arb_mul(z,g[0][0],g[1][2],PREC);
    arb_sub(y,y,z,PREC);arb_mul(y,y,g[1][2],PREC);arb_add(x,x,y,PREC);
    arb_mul(y,g[2][2],minor2,PREC);arb_add(minor3_alt,x,y,PREC);
    printf("Direct stable odd (1,3,5) original-form block; precision %d bits\n",PREC);
    for(int i=0;i<3;++i)for(int j=i;j<3;++j) {
        char name[32];snprintf(name,sizeof(name),"G_%lu_%lu",ns[i],ns[j]);print_interval(name,g[i][j]);
    }
    print_interval("leading 2x2 determinant",minor2);print_interval("3x3 determinant",minor3);
    print_interval("alternate cofactor determinant",minor3_alt);
    int det_overlap=arb_overlaps(minor3,minor3_alt);
    printf("determinant expansions overlap: %s\n",det_overlap?"true":"false");
    int cmp11=inside(g[0][0],lo[0],hi[0]);
    int cmp13=inside(g[0][1],lo[1],hi[1]);
    int cmp33=inside(g[1][1],lo[2],hi[2]);
    printf("G11/G13/G33 contained in stored exact comparators: %s/%s/%s\n",
           cmp11?"true":"false",cmp13?"true":"false",cmp33?"true":"false");
    int failed=!arb_is_finite(minor2)||!arb_is_finite(minor3)||
      !arb_is_finite(minor3_alt)||!det_overlap||
      !arb_is_positive(g[0][0])||!arb_is_positive(minor2)||!arb_is_positive(minor3)||
      !cmp11||!cmp13||!cmp33;
    printf("Sylvester positive-definite interval test: %s\n",failed?"false":"true");
    for(int i=0;i<3;++i)for(int j=0;j<3;++j)arb_clear(g[i][j]);
    arb_clear(h);arb_clear(pi);arb_clear(gamma);arb_clear(minor2);arb_clear(minor3);arb_clear(minor3_alt);
    arb_clear(x);arb_clear(y);arb_clear(z);
    return failed;
}
#endif
