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
#define Yesif(flg) cout<<(flg==0? "0":"1");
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
    vll fib;
    fib={0,1,2,3,5,8,13,21,34,55,89,144,233};
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n>>k;
      while(k--){
         ll a,b,c;
         cin>>a>>b>>c;
         flg= ((max(a,max(b,c))>=(fib[n]+fib[n-1])) && a>=fib[n] && b>=fib[n] && c>=fib[n]);
         Yesif(flg);
      }
      cout<<endl;
    }
    return 0;
}