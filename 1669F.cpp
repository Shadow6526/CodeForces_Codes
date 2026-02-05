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
     ll i,j,k,n,w,cntl=0,cntr=0,flg=0;
     cin>>n;
     vll v(n);
     INT(v,n);
     if(n==1){
          ctel(0);
          return;
     }
     ll l=1,r=n-2;     
     cntl+=v[0];
     cntr+=v[n-1]; 
     while(l<=r){
          if(cntl<cntr) cntl+=v[l++];
          elif(cntl>cntr) cntr+=v[r--];
          if(cntl==cntr){
               flg=max(flg, l+n-r-1);
               cntl+=v[l++];
          }
     }
     if(cntl==cntr){
               flg=max(flg, l+n-r-1);
               cntl+=v[l++];
          }
     ctel(flg);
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