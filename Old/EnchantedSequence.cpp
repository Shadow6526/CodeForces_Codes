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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl;
ll const MOD=1000000007;


typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}


int main() {
    fastIO();
    int tests=1;
//     cin>>tests;
    while(tests--) {
          ll n,i,j,k,l,cnt=0,flg=0,q,a,r,d;
          cin>>n>>q;
          vll v(n);
          rep(i,0,n) cin>>v[i];
          d=ceil(sqrt(n));
           vector<vector<vector<long long>>> toadd(n + 1);
          while(q--){
               cin>>l>>r>>k>>a;
               if(k>d){
                    while(l<=r) v[l]=(v[l]+a)%MOD,l+=k;
               }
               else{
                    if (toadd[k].empty()) toadd[k].assign(k,vll(n/k+3,0));
                    toadd[k][l%k][l/k]=(toadd[k][l%k][l/k]+a)%MOD;
                    toadd[k][l%k][r/k+1]=(toadd[k][l%k][r/k+1]-a+MOD)%MOD;
               }
          }
          rep(k,1,n){
               if (toadd[k].empty()) continue;
               rep(l,0,k){
                    ll add=0,p;
                    ll ns=toadd[k][l].size();
                    rep(p,0,ns){
                         add=(add+toadd[k][l][p])%MOD;
                              if(l+p*k<n) v[l+p*k]=(v[l+p*k]+add)%MOD;
                    }
               }
          }
               for(auto u:v) flg^=u;
               cout<<flg<<endl;

    }
    return 0;
}