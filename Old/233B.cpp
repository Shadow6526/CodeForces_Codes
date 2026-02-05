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
ll sd(ll n){
     ll cnt=0;
     while(n) cnt+=n%10,n/=10;
     return cnt;
}

void solve(){
     ll n,i,j,s,k,l,cnt=1e18,flg=0;
     cin>>n;
     rep(s,1,90){
          k=(s*s+4*n);
          l=sqrt(k);
          // cout<<l<<endl;
          if(l*l==k){
               ll x=(l-s)/2;
               // if((l-s)%2) continue;
               if(s==sd(x)){
                    cnt=min(x,cnt);
                    // cout<<k<<endl;
               }
          }
     } 
     if(cnt==1e18) cnt=-1;
     cout<<cnt<<endl;
}
int main() {
    fastIO();
    int tests=1;
      cout << setprecision(15);
//     cin>>tests;

    while(tests--) solve();
    return 0;
}