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
     string s;
     cin>>s;
     ll cnt=0,f=1;
     if(s.size()==1){
          ctel(0)
          return;
     }
     ll i,n=s.size();
     rep(i,0,n) cnt+=(s[i]-'0');
     while(floor(log10(cnt))) {
          s=to_string(cnt);
          n=s.size();
          cnt=0;
          rep(i,0,n) cnt+=(s[i]-'0');
          f++;
     }
     ctel(f)
          
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}