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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<endl
#define INPUT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];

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


void solve(){
     ll n,i,j,k,w,x,y,cnt=0,flg=0;
     cin>>n;

     vector<pll> v;
     rep(i,0,n){
          cin>>x>>y;
          v.pb({x,y});
     }
     rep(i,0,n){
          x=v[i].first;
          y=v[i].second;
          ll flg_xl=0,flg_xr=0,flg_yl=0,flg_yr=0,tf_x,tf_y;
          rep(j,0,n){
               if(i==j) continue;
               tf_y=v[j].second;
               tf_x=v[j].first;
               if(x==tf_x){
                    if(tf_y>y) flg_yr++;
                    else flg_yl++;
               }
               if(y==tf_y){
                    if(tf_x>x) flg_xr++;
                    else flg_xl++;
               }
               
          }
          if(flg_xr && flg_xl && flg_yr && flg_yl) cnt++;
     }
     ctel(cnt);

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