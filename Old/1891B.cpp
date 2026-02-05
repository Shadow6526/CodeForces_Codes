#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc.first << " ";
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
ll div(ll n){
     ll cnt=0;
     while(n%2==0) cnt++,n/=2;
     return cnt;
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
          ll n,i,j,k,l,cnt=0,flg=0,mini=1000000000000;
          cin>>n>>k;
          vector<pair<ll,ll>> a(n);
          vll x;
          rep(i,0,n){
               cin>>a[i].first;
               a[i].second=div(a[i].first);
          }
          rep(i,0,k){
               cin>>l;
               if(l<=mini){
                    x.pb(l);
                    mini=min(mini,l);
               }
          }
          sort(all(x));
          vll pows(30,0); 
          cnt++;
          i=0;
          for (auto xi : x) pows[xi]=(1LL<<(xi-1));
          rep(i,1,30){
            if(pows[i]==0) pows[i]=pows[i-1];
            else pows[i]+=pows[i-1];
          }
          rep(i,0,n){
               a[i].first+=pows[a[i].second];
          }
          print(a);
          cout<<endl;
    }
    return 0;
}