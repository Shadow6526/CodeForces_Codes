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
      vll v(n);
      INT(v,n);
      ll mx=0,mi=INT16_MAX,ans=0,sum=0;
      rep(k,1,n+1){
         if(n%k==0){
            mx=-1e18,mi=1e18;
            for(i=0;i<n;i+=k){
               sum=0;
               rep(j,0,k) sum+=v[j+i];
               mx=max(mx,sum);
               mi=min(mi,sum);
            }
            cnt=max(cnt,mx-mi);
         }
      }     
      ctel(cnt);    
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        solve();
    } 
    return 0;
}