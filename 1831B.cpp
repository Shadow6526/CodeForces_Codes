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
     vll a(n),b(n);
     INT(a,n);
     INT(b,n);
     unordered_map<ll,ll> ma,mb;
     cnt=1;
     rep(i,0,n-1){
          if(a[i]==a[i+1]) cnt++;
          else{
               ma[a[i]]=max(ma[a[i]],cnt);
               cnt=1;
          }
     }      
     ma[a[n-1]]=max(ma[a[n-1]],cnt);
     cnt=1;
     rep(i,0,n-1){
          if(b[i]==b[i+1]) cnt++;
          else{
               mb[b[i]]=max(mb[b[i]],cnt);
               cnt=1;
          }
     }
     mb[b[n-1]]=max(mb[b[n-1]],cnt);
     ll ans=1;
     for(auto [val,f]:ma){
          ans=max(ans,f+mb[val]);
     }
     for(auto [val,f]:mb) ans=max(ans,f+ma[val]);
     ctel(ans);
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