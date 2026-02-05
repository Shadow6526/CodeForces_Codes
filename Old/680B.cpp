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
     cin>>n>>k;
     vll v(n+1+1);
     v[0]=v[n+1]=1;
     rep(i,0,n) cin>>v[i+1];
     ll low=k,high=k;
     while(low>0 || high<=n){
          if (low && high<=n) {
            if (low==high) {
                if (v[low]==1) cnt++;
            } else {
                if (v[low]==1 && v[high]==1) cnt+=2;
            }
        } else {
            if(low && v[low]==1) cnt++;
            if(high<=n && v[high]==1) cnt++;
        }

          if(high<=n) high++;
          if(low) low--;
     }
     ctel(cnt);
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}