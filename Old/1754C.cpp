#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc.first << " "<< jdsfnc.second<<endl;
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
     ll n,i,j,k,l,cnt=0,flg=0,start=0,end;;
    cin>>n;
    vll v(n+1),dp(n+1);
    rep(i,0,n) cin>>v[i+1];
    dp[0]=0;
     rep(i,1,n+1) dp[i]=dp[i-1]+((2*(i%2)-1)*v[i]);
     rep(i,2,n){
               k=dp[n]-dp[i];
               k*=(2*(i%2)-1);
               if(dp[i]==k){
                    ctel(2)
                    cout<<1<<" "<<i<<endl;
                    cout<<i+1<<" "<<n<<endl;
                    return;
               }
     }
    ctel(-1);
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}