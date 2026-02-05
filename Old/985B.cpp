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


void solve(){
     ll m,n,i,j,k,l,cnt=0,flg=0;
     cin>>n>>m;
     vector<int> t(m,0);
     vector<string> v(n);
     rep(i,0,n){
          cin>>v[i];
          rep(j,0,m) t[j]+=(v[i][j]=='1');
     }
     for(i=0;(i<n && flg==0);i++){
          flg=1;
          vector<int> f=t;
          rep(j,0,m){
               f[j]-=(v[i][j]=='1');
               if(f[j]<=0){
                    flg=0;
                    break;
               }
          }
     }
     Yesif(flg);;

}
int main() {
    fastIO();
    int tests=1;
//     cin>>tests;
    while(tests--) solve();
    return 0;
}