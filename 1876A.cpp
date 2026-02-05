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

static bool cmp(pll a,pll b){
     if(a.first==b.first) return a.second>b.second;
     return a.first<b.first;
}

void solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n>>k;
     vector<pll> v(n);
     rep(i,0,n){
          cin>>w;
          v[i]={i,w};
     }
     rep(i,0,n) cin>>v[i].first;
     sort(all(v),cmp);
     w=k;
     ll done=1;
     for(auto [cost,shareable]:v){
          if(cost>=k) break;
          if(done+shareable >n){
          w+=((n-done)*cost);
          done=n;
          break;}
          w+=(shareable*cost);
          done+=shareable;
     }
     w+=(n-done)*k;
     ctel(w);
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