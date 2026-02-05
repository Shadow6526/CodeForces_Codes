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
  vll v(n),a;
  INT(v,n);
  a=v;
  sort(all(a));
  vll t1(n+1),t2(n+1);
  t1[0]=t2[0]=0;
  rep(i,1,n+1) t1[i]=(t1[i-1]+v[i-1]);
  rep(i,1,n+1) t2[i]=(t2[i-1]+a[i-1]);
  ll q;
  cin>>q;
  while(q--){
    ll l,r;
    cin>>w>>l>>r;
    if(w==1) ctel(t1[r]-t1[l-1]);
    if(w==2) ctel(t2[r]-t2[l-1]);
  }
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--){
        solve();
    } 
    return 0;
}