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
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<endl;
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


void solve(){
     int n,i,j,l,cnt=0,flg=0;
     ll k;
     cin>>n>>k;
     vi v(n),rem;
     rep(i,0,n) cin>>v[i];
     rep(i,0,n){
          cin>>l;
          if(l<k) rem.pb(l);
     }
     sort(all(rem));
     sort(all(v));
     reverse(all(v));
     j=0;
     rep(i,0,n){
          if(j==rem.size()) break;
          ll x=1LL*(rem[j]+1)*v[i]+rem[j];
          ll y=rem[j]+1;
          if(x<=k && y<=k) j++;
     }
     ctel(j)
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}