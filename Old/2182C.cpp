#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<endl
#define INPUT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<char> vc;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}


void solve(){
     ll n,i,j,k,w,p,cnta=0,cntc=0,ans=0,flg=0;
     cin>>n;
     vll A(n),B(n),C(n);
     INPUT(A,n);
     INPUT(B,n);
     INPUT(C,n);
     rep(i,0,n){
            flg=1;
            rep(j,0,n){
                if (!(A[j]<B[(j+i)%n])) {flg=0;break;}
            }
            if(flg)cnta++;
        }
          rep(i,0,n){
            flg=1;
            for (int r = 0; r < n; ++r) {
                if (!(B[r]<C[(r+i)%n])) { flg=0;break; }
            }
            if(flg)cntc++;
        }
        ctel(n*cnta*cntc);
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    
    while(tests--){
        
                solve();
        
    } 
    return 0;
}