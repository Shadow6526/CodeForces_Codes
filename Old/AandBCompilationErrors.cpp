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
typedef pair<ll,ll> pll;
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
    // cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,cnt=0,flg=0;
      cin>>n;
      vll a(n),b(n-1),c(n-2);
      unordered_map<ll, ll> mp;
      rep(i,0,n){
         cin>>x;
         mp[x]++;
      }
      rep(i,0,n-1){
         cin>>b[i];
         mp[b[i]]--;
      }
      rep(i,0,n-2){
         cin>>c[i];
         // fre[x]++;
      }
      vll ans;
      for(auto[val, freq]:mp) {
        if(freq>0) {
            cout<<val<<endl;
            mp[val]--;
            break;
        }
    }
    for(auto x:b)mp[x]++;
    for(auto x:c)mp[x]--;
    for(auto[val,freq]:mp) {
        if(freq>0) {
            cout<<val<<endl;
            break;
        }
    }
    }
    return 0;
}