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
    string a,b;
    cin>>n>>a>>b;
    ll zeros=0,ones=0;
    vector<bool> can(n,0);
    rep(i,0,n){
          if(a[i]=='0') zeros++;
          else ones++;
          if(ones==zeros) can[i]=1;
    }
    rrep(i,n-1,0){
      if(!flg){
          if(a[i]!=b[i]){
               if(can[i]) flg=1;
          
          else{
               Yesif(0);
               return;
          }
     }
      }
      else{
          if(a[i]==b[i]){
               if(can[i]) flg=0;
               else{
                    Yesif(0);
                    return;
               }
          }
      }
    }
    Yesif(1);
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