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
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      cin>>n;
      map<ll,ll> v;
      rep(i,0,n){
         cin>>a;
         v[a]=i;
      }
      for(auto [x,i]:v){
         for(auto [y,j]:v){
            if(__gcd(x,y)==1){
               flg=max(flg,i+j);
            }
         }
      }
      cout<<flg+2-3*(flg==0)<<endl;
    }
    return 0;
}