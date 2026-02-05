#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,e,r) for(i=e;i<r;i++)
#define rrep(i,e,r) for(i=e;i>=r;i--)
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
vi b3(vll v){
     int m1=-1,m2=-1,m3=-1;
     int i,n=v.size();
     rep(i,0,n){
          if(m1==-1 || v[m1]<v[i]){
               m3=m2;
               m2=m1;
               m1=i;
          }
          elif(m2==-1 || v[m2]<v[i]){
               m3=m2;
               m2=i;
          }
          elif(m3==-1 || v[m3]<v[i]){
               m3=i;
          }
     }
     return {m1,m2,m3};
}

void solve(){
     ll n,i,j,k,l,cnt=0,flg=0;
     cin>>n;
     vll a(n),b(n),c(n);
     rep(i,0,n) cin>>a[i];
     rep(i,0,n) cin>>b[i];
     rep(i,0,n) cin>>c[i];
     vi x=b3(a),y=b3(b),z=b3(c);
     for(auto q:x){
          for(auto w:y){
               for(auto e:z){
                    if(q!=w && w!=e && e!=q){
                         cnt=max(cnt,a[q]+b[w]+c[e]);
                    }
               }
          }
     }
     cout<<cnt<<endl;
     // cout<<flg<<endl; 
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}