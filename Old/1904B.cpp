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
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n;
      vector<pll> v;
      rep(i,0,n){
         cin>>k;
         v.pb({k,i});
      }    
      sort(all(v));
      vll sum(n);
      sum[0]=v[0].first;
      rep(i,1,n) sum[i]=sum[i-1]+v[i].first;
      vll ans(n);
      rep(i,0,n){
         int j = i;
         int found = i;
         while(j < n) {
            pair<ll,ll> temp = {sum[j]+1,0};
            ll idx = lower_bound(v.begin(),v.end(),temp)-v.begin();
            idx--;
            if(idx==j) break;
            found+=idx - j;
            j=idx;
         }
         ans[v[i].second] = found;
      }
      print(ans);
      cout<<endl;
    }
    return 0;
}