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
     ll n,i,j,k,l,cnt=0,flg=0;
    cin>>n;
    rep(i,1,n*n+1){
          cnt=i;
          if(i%n!=1) cnt+=i-1;
          if(i%n!=0) cnt+=i+1;
          if(i+n<=n*n && i/n!=(n-1)) cnt+=i+n;
          if(i-n>0 && i/n) cnt+=i-n;
          flg=max(flg,cnt);
    } 
    ctel(flg);
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}