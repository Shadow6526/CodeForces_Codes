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
     ll m,n,i,j,k,l,cnt=0,flg=0;
     cin>>n>>m>>k;
     vll a(n),b(m);
     rep(i,0,n) cin>>a[i];
     rep(i,0,m) cin>>b[i];
     unordered_map<ll,ll> ma,mb;
     rep(i,0,n){
          ma[a[i]]++;    
     }
     rep(i,0,m){
          mb[b[i]]++;    
     }
     rep(i,0+1,k+1){
          if(ma[i]||mb[i]) cnt++;
          else{
               Yesif(0);
               return;
          }
     }
     cnt=0;
     rep(i,1,k+1){
          if(ma[i]) cnt++;
     }
     if(cnt<k/2){
          Yesif(0);
          return;
     }
     cnt=0;
     rep(i,0+1,k+1){
          if(mb[i]) cnt++;
     }
     if(cnt<k/2){
          Yesif(0);
          return;
     }
     Yesif(1);

}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}