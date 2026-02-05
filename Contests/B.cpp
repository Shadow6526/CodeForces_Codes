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

ll solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
     string s;
     cin>>s;
     ll l=-1,r=-1;
     rep(i,0,n){
          if(s[i]=='1'){
               l=i;
               break;
          }
     }
     rrep(i,n-1,0){
          if(s[i]=='1'){
               r=i;
               break;
          }
     }
     cnt=count(all(s),'1');
     if(!cnt) return (n+2)/3;
     w=(l+1)/3  + (n-r-1+1)/3;
     rep(i,l+1,n){
          if(s[i]=='1'){
               w+=(i-l-1)/3;
               l=i;
          }
     }
     return (w+cnt);
}
//  0
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        ctel(solve());
    } 
    return 0;
}