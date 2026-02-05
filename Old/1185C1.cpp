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
     ll m,n,i,j,k=0,l,cnt=0,flg=0,f=0,comp=0;
     cin>>n>>m;
     vll v(n),dup;
     rep(i,0,n) cin>>v[i];
     rep(i,0,n){
          if(flg+v[i]<=m ){
               flg+=v[i];
               cout<<0<<" ";
          }
          else{
               l=flg;
               flg+=v[i];
               j=i-1;
               while(flg>m ) flg-=dup[j--];
               cout<<i-j-1<<" ";
               flg=l+v[i];
          }
          dup.pb(v[i]);
          sort(all(dup));
     }

}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}