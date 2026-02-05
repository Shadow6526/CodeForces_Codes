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


int main() {
    fastIO();
    int tests=1;
   //  cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n>>l;
      vll v(n),sum(n);
      rep(i,0,n) cin>>v[i];
      if(l<0){
         rep(i,0,n) v[i]*=(-1); 
      }
      sum[0]=v[0];
      rep(i,1,n) sum[i]=sum[i-1]+v[i];
      k=max_element(all(sum))-sum.begin();
      rep(i,0,k){
         flg=min(flg,sum[i]);
      }     
      cout<<(sum[k]-flg)*abs(l)<<endl;
    }
    return 0;
}