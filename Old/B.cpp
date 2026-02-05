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


int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,kl=0,kr=0,flg=0;
      cin>>n>>k;
      string s;
      cin>>s;
      s=" "+s;
      if(s.find('#')== string::npos || k==1 || k==n){
         cout<<1<<endl;
         continue;
      }
      if((s[k-2]=='#') || (s[k]=='#')  ){
         cout<<min(n-k+1,k)<<endl;
         continue;
      }
      rep(i,k,n+1){
         if(s[i]=='#') break;
      }
      if(i==n+1){
         cout<<1<<endl;
         continue;
      }
      kr=n-i+2;
      rrep(i,k,1){
         if(s[i]=='#') break;
      }
      if(i==0){
         cout<<1<<endl;
         continue;
      }
      kl=i+1;
      if(kr<=kl) cout << 1+max(k,kl) <<endl;
      else cout<<1+max(k,kr)<<endl;

    }
    return 0;
}