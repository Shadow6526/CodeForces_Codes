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
     ios_base::sync_with_stdio(false);
     // cin.tie(NULL);
     cout.tie(NULL);
     ll n,i,j,m,l,k,cnt=0,flg=0;
     string s,t,a,b;
     cin>>n>>m>>s>>t;
     k=s.find('*');
     if(s.find('*')==-1){
          Yesif((s==t))
          return;
     }
     a=s.substr(0,k);
     b=s.substr(k+1);
     if(a.size()+b.size()>m){
          Yesif((0))
          return;
     }
     l=a.size();
     rep(i,0,l){
          if(t[i]!=a[i]){
               Yesif((0))
               return;
          }
     }
     i=m;
     j=b.size();
     while(j && i && t[--i]==b[--j]);
     Yesif((!j && t[i]==b[j]))
}
int main() {
    fastIO();
    int tests=1;
//     cin>>tests;
    while(tests--) solve();
    return 0;
}