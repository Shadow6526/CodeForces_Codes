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
     ll n,i,j,k,l,cnt=0,flg=0,k0,k1,k2=0;
     cin>>n;
     set<ll> s;
     rep(i,0,n){
          cin>>l;
          s.insert(l);
     }
     vll v(all(s));
     n=v.size();
     if(n==1){
          Yesif((1));
          return;
     }
     sort(all(v));
     k0=k1=k2=0;
     k0=(v[0]==0);
     k1=(v[1]==1 || v[0]==1);
     if(n>2) k2=(v[2]==2 || v[1]==2 || v[0]==2);
     if(k1){
          if(k0 || k2){
               Yesif((0));
               return;
          }
          rep(i,0,n-1){
               if(v[i+1]-v[i]==1){
                    Yesif((0));
                    return;
               }
          }
          Yesif((1));
          return;
     }
     Yesif((1));
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}