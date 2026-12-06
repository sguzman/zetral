/* Odd (1,3,5,7) original-form block; interval LDL proves strict positivity. */
#define U76_ODD_BLOCK_NO_MAIN
#include "u76-odd-3x3-stable-audit.c"
#undef U76_ODD_BLOCK_NO_MAIN

int main(void) {
    const ulong qs[8]={2,3,4,5,7,8,9,11},ps[8]={2,3,2,5,7,2,3,11};
    const ulong ns[4]={1,3,5,7};
    const char *lo[3]={
      "69482970314056417111772062543954534383073523169947604567622812363",
      "70409631678140295411399736839940363233569231419216777373540256338",
      "71373298147756296890213555239879424111148431657931704906730114689"};
    const char *hi[3]={
      "69482970314056417111772062543954534383073523169947604567627307544",
      "70409631678140295411399736839940363233569231419216777373540750347",
      "71373298147756296890213555239879424111148431657931704906735511995"};
    arb_t h,pi,gamma,G[4][4],L[4][4],D[4],piv,term,num,det;
    arb_init(h);arb_init(pi);arb_init(gamma);arb_init(piv);arb_init(term);
    arb_init(num);arb_init(det);
    for(int i=0;i<4;++i) {
        arb_init(D[i]);
        for(int j=0;j<4;++j) { arb_init(G[i][j]);arb_init(L[i][j]);arb_zero(L[i][j]); }
    }
    rat(h,251,100);arb_const_pi(pi,PREC);arb_const_euler(gamma,PREC);
    for(int i=0;i<4;++i)for(int j=i;j<4;++j) {
        if(i==j)entry_diag_stable(G[i][j],ns[i],h,pi,gamma,qs,ps);
        else entry_offdiag_stable(G[i][j],ns[i],ns[j],h,pi,qs,ps);
        if(i!=j)arb_set(G[j][i],G[i][j]);
    }
    printf("Direct stable odd (1,3,5,7) original-form block; precision %d bits\n",PREC);
    int failed=0;
    for(int i=0;i<4;++i)for(int j=i;j<4;++j) {
        char name[32];snprintf(name,sizeof(name),"G_%lu_%lu",ns[i],ns[j]);
        print_interval(name,G[i][j]);
        if(!arb_is_finite(G[i][j]))failed=1;
    }
    for(int i=0;i<4;++i) {
        arb_set(piv,G[i][i]);
        for(int k=0;k<i;++k) {
            arb_mul(term,L[i][k],L[i][k],PREC);arb_mul(term,term,D[k],PREC);
            arb_sub(piv,piv,term,PREC);
        }
        arb_set(D[i],piv);
        print_interval("LDL pivot",D[i]);
        if(!arb_is_positive(D[i]))failed=1;
        arb_one(L[i][i]);
        for(int j=i+1;j<4;++j) {
            arb_set(num,G[j][i]);
            for(int k=0;k<i;++k) {
                arb_mul(term,L[j][k],L[i][k],PREC);arb_mul(term,term,D[k],PREC);
                arb_sub(num,num,term,PREC);
            }
            arb_div(L[j][i],num,D[i],PREC);
        }
    }
    arb_one(det);for(int i=0;i<4;++i)arb_mul(det,det,D[i],PREC);
    print_interval("LDL determinant product",det);
    if(!arb_is_positive(det)||!arb_is_finite(det))failed=1;
    int cmp11=inside(G[0][0],lo[0],hi[0]);
    int cmp13=inside(G[0][1],lo[1],hi[1]);
    int cmp33=inside(G[1][1],lo[2],hi[2]);
    printf("G11/G13/G33 contained in stored exact comparators: %s/%s/%s\n",
           cmp11?"true":"false",cmp13?"true":"false",cmp33?"true":"false");
    printf("Strict interval LDL positive-definite test: %s\n",failed?"false":"true");
    if(!cmp11||!cmp13||!cmp33)failed=1;
    for(int i=0;i<4;++i) {
        arb_clear(D[i]);
        for(int j=0;j<4;++j) {arb_clear(G[i][j]);arb_clear(L[i][j]);}
    }
    arb_clear(h);arb_clear(pi);arb_clear(gamma);arb_clear(piv);arb_clear(term);
    arb_clear(num);arb_clear(det);
    return failed;
}
