#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(Thor) cout<<Thor<<endl
#define INT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];
#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;
bool IS(vll v){
     vll r=v;
     reverse(all(r));
     return r==v;
}
void solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
     vll v(n);
     INT(v,n);
     ll a,b;
     for(i=0;i<n/2;i++){
          if(v[i]!=v[n-1-i]){
               flg=1;
               a=v[i];
               b=v[n-1-i];
               break;
          }
     }      
     if(!flg){
          Yesif(1);
          return;
     }
     vll A,B;
     rep(i,0,n){
          if(v[i]!=a)A.pb(v[i]);
          if(v[i]!=b) B.pb(v[i]);
     }
     Yesif((IS(A) || IS(B)));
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