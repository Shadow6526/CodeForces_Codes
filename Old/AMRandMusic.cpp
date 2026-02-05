#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)

typedef vector<int> vi;
typedef pair<int,int> pii;
typedef vector<char> vc;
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
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      cin>>n>>k;
      vector<pii> v;
      vll ans;
      rep(i,0,n){
         cin>>x;
         v.pb({x,i+1});
      }
      i=0;
      sort(all(v));
      while(cnt+v[i].first<=k && i<n){
         cnt+=v[i++].first;
         ans.pb(v[i-1].second);
      }
      cout<<ans.size()<<endl;
      for(auto x:ans) cout<<x<<" ";;
      if(cnt)cout<<endl;
    }
    return 0;
}