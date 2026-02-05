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
    const ll MOD=1e9+7; 
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt,flg=0;
      cin>>n;
      cnt=n*(4*n-1)%MOD*(n+1)%MOD;
      l=1LL*337*cnt%MOD;
      cout<<l<<setprecision(15)<<endl;;
    }
    return 0;
}