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
#define print(v) for(auto x:v) cout<<x<<" ";
const ll mod=1000000007;

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<char> vc;
typedef vector<long long> vll;
typedef vector<float> vf;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

ll power(ll base, ll pow){
   ll ans=1;
   while(pow--){ 
      ans*=base;
      ans%=mod;
   }
   return ans;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
   //  1[0] 4[1] 5[0,1] 16[2] 17[0,2] 20[1,2] 21[0,1,2] 64[3] 65[0,3] 68[1,3] 69[0,1,3] [2,3] [0,2,3] [1,2,3] [0,1,2,3]
      cin>>n>>k;
      l=floor(log2(k));
      k-=pow(2,l);
      vll ans;
      while(k){
         z=k%2;
         if(k%2) ans.pb(cnt);
         cnt++;
         k>>=1;
      }
      ans.pb(l);
      reverse(all(ans));
      cnt=0;
      for(auto x:ans){
         z=(power(n,x));
         cnt+=z;
         cnt%=mod;
      }
      cout<<cnt<<endl;
    }
    return 0;
}