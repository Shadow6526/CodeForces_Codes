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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(Thor) cout<<Thor<<endl
#define INT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];
#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;

void solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
     map<ll,ll> m;
     vll a(n),b(n-1),c(n-2);
     INT(a,n);
     INT(b,n-1);
     INT(c,n-2);
     rep(i,0,n-1) m[b[i]]++;
     rep(i,0,n){
          if(m[a[i]]==0) ctel(a[i]);
          else m[a[i]]--;
     }  
     rep(i,0,n-2) m[c[i]]++;
     rep(i,0,n-1){
          if(m[b[i]]==0) ctel(b[i]);
          else m[b[i]]--;
     }  
}
int main() {
    fastIO();
    int tests=1;
//     cin>>tests;
    while(tests--){
        solve();
    } 
    return 0;
}