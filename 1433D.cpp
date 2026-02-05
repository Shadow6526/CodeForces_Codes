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

void solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
     vector<pll> v(n),ans;
     rep(i,0,n){
          cin>>v[i].first;
          v[i].second=i+1;
     }      
     sort(all(v));
     if(v[0].first==v[n-1].first && n!=1){
          Yesif(0);
          return;
     }
     Yesif(1);
     k=n-1;
     rrep(i,n-1,1){
          if(v[i].first!=v[0].first) ans.pb({v[0].second,v[i].second});
          else{
               k=i;
               break;
          }
     }
     rrep(i,i,1) ans.pb({v[k+1].second,v[i].second});
     for(auto [x,y]:ans) cout<<x<<" "<<y<<endl;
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