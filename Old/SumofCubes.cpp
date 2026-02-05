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
    cin>>tests;
    while(tests--) {
      long double i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      ll n;
      cin>>n;
      for(i=1;i*i*i<=n;i++){
         if(ceil(cbrt(n-i*i*i))==(cbrt(n-i*i*i)) && (n-i*i*i) ){
            flg=1;
            break;
         }
      }
      if(flg) cout<<"Yes";
      else cout<<"No";
      cout<<endl;     
    }
    return 0;
}