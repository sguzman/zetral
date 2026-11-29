const gcd=(a,b)=>{while(b){[a,b]=[b,a%b]}return a<0n?-a:a};
const F=(n,d=1n)=>{if(!d)throw Error("zero denominator");if(d<0n){n=-n;d=-d}let g=gcd(n,d);return[n/g,d/g]};
const A=(x,y)=>F(x[0]*y[1]+y[0]*x[1],x[1]*y[1]);
const N=x=>F(-x[0],x[1]),S=(x,y)=>A(x,N(y)),M=(x,y)=>F(x[0]*y[0],x[1]*y[1]),D=(x,y)=>M(x,F(y[1],y[0]));
const cmp=(x,y)=>x[0]*y[1]-y[0]*x[1];
const min=xs=>xs.reduce((x,y)=>cmp(x,y)<0n?x:y),max=xs=>xs.reduce((x,y)=>cmp(x,y)>0n?x:y);
const I=x=>[x,x],ia=(x,y)=>[A(x[0],y[0]),A(x[1],y[1])],is=(x,y)=>[S(x[0],y[1]),S(x[1],y[0])];
const im=(x,y)=>{let v=x.flatMap(a=>y.map(b=>M(a,b)));return[min(v),max(v)]};
const id=(x,y)=>{if(cmp(y[0],F(0n))<=0n&&cmp(y[1],F(0n))>=0n)throw Error("interval zero");return im(x,[D(F(1n),y[1]),D(F(1n),y[0])])};
const Q=10n**12n;
const floor=x=>{let n=x[0]*Q,d=x[1];return n>=0n?n/d:-((-n+d-1n)/d)};
const ceil=x=>-floor(N(x));const outward=x=>[F(floor(x[0]),Q),F(ceil(x[1]),Q)];
function logBound(x,n){
 let r=D(S(x,F(1n)),A(x,F(1n))),r2=M(r,r),p=r,t=F(0n);
 if(r[0]<0n)throw Error("x<1");
 for(let k=0;k<n;k++){t=A(t,D(M(F(2n),p),F(BigInt(2*k+1))));p=M(p,r2)}
 let tail=D(M(F(2n),p),M(F(BigInt(2*n+1)),S(F(1n),r2)));return[t,A(t,tail)]
}
function atanBound(x,n){
 let p=x,x2=M(x,x),s=F(0n);
 for(let k=0;k<n;k++){let term=D(p,F(BigInt(2*k+1)));s=A(s,k%2?N(term):term);p=M(p,x2)}
 let t=D(p,F(BigInt(2*n+1))),other=A(s,n%2?N(t):t);
 return[min([s,other]),max([s,other])]
}
const l2=outward(logBound(F(2n),16)),l3=outward(logBound(F(3n),24));
const pi=outward(is(im(I(F(16n)),atanBound(F(1n,5n),12)),im(I(F(4n)),atanBound(F(1n,239n),6))));
const lpi=outward([logBound(pi[0],28)[0],logBound(pi[1],28)[1]]);
let H=F(0n);for(let i=1n;i<=256n;i++)H=A(H,F(1n,i));
const gamma=outward(is(is(I(H),im(I(F(8n)),l2)),[F(1n,514n),F(1n,512n)]));
const alpha=is(I(F(0n)),ia(ia(gamma,im(I(F(1n,2n)),pi)),ia(im(I(F(3n)),l2),lpi)));
const L=im(I(F(2n)),l2),sinh=F(15n,8n),den=F(15n,4n);
const K0=id(is(I(sinh),L),I(den));
const K2=id(is(is(I(sinh),I(F(3n,4n))),im(is(L,l2),I(F(5n,4n)))),I(den));
const K3=id(is(is(I(sinh),I(F(4n,3n))),im(is(L,l3),I(F(5n,3n)))),I(den));
const sqrt2=[F(1414213562373n,Q),F(1414213562374n,Q)],sqrt3=[F(1732050807568n,Q),F(1732050807569n,Q)];
for(const [s,n] of [[sqrt2,2n],[sqrt3,3n]])if(cmp(M(s[0],s[0]),F(n))>0n||cmp(M(s[1],s[1]),F(n))<0n)throw Error("sqrt");
const prime=im(I(F(-2n)),ia(im(id(l2,sqrt2),K2),im(id(l3,sqrt3),K3)));
function Fn(k){const c=F(BigInt(k),2n),ec=k>=0?F(1n,2n**BigInt(k)):F(2n**BigInt(-k));return is(id(L,I(c)),I(D(S(F(1n),ec),M(c,c))))}
let arch=I(F(0n));
for(let j=0;j<64;j++){let r=F(BigInt(4*j+1),2n);arch=ia(arch,id(is(Fn(4*j-1),Fn(4*j+3)),I(M(F(2n),M(r,sinh)))))}
const tail=id(im(L,I(F(17n,15n))),I(F(16n*63n**2n)));
const archAll=ia(arch,[F(0n),tail[1]]);
const pole=I(F(52n,135n)),trace=ia(ia(im(alpha,K0),archAll),ia(prime,pole));
const disp=x=>[String(floor(x[0])),String(ceil(x[1]))];
const output={denominator:String(Q),log2:disp(l2),log3:disp(l3),pi:disp(pi),logPi:disp(lpi),gamma:disp(gamma),alpha0:disp(alpha),K0:disp(K0),K2:disp(K2),K3:disp(K3),arch64:disp(arch),tailUpper:String(ceil(tail[1])),prime:disp(prime),pole:disp(pole),trace:disp(trace)};
if(cmp(trace[1],F(0n))>=0n)throw Error("no strict sign");console.log(JSON.stringify(output));

