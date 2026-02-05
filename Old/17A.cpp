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
ll const MOD=10000007;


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
bool IsPrime(ll n){
  if(n<2) return false;
  if(n==2 || n==3) return true;
  if(n%2==0 || n%3==0) return false;
  int i;
  for(i=5;i*i<=n;i+=6){
    if(n%i==0 || n%(i+2)==0) return false;
  }  
  return true;
}


int main() {
    fastIO();
    int tests=1;
   //  cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n>>k;
      vll v;
      if(n>=2) v.pb(2);
      if(n>=3) v.pb(3);
      for(i=5;i<=n;i+=6){
         if(IsPrime(i)) v.pb(i);
         if(i+2<=n && IsPrime(i+2)) v.pb(i+2);
      }
      j=n;
      n=v.size();
      rep(i,0,n-1){
         l=v[i]+v[i+1]+1;
         if(v[i+1]>j || k==0) break;
         if( IsPrime(l)) k--;
      }
      // print(v);
      // cout<<k;
      Yesif(k==0);
    }
    return 0;
}