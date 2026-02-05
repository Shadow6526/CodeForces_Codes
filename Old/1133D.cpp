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
//     cin>>tests;
    while(tests--) {
          ll n,i,j,k=1,l,cnt=0,flg=0;
          cin>>n;
          vll a(n),b(n);
          rep(i,0,n) cin>>a[i];
          rep(i,0,n) cin>>b[i];
          unordered_map<long double,ll> m;
          rep(i,0,n){
                if(a[i]) m[(-1)*b[i]/(long double)a[i]]++;
                else  flg+=(b[i]==0);
            }
          for(auto [a,f]:m) cnt=max(cnt,f);
          cout<<cnt+flg<<endl;
    }
    return 0;
}