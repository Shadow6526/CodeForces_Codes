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

static bool cmp(auto a, auto b){
     if(a.second==0 && b.second==0){
          if(a.first == b.first) return a.second < b.second;
          return a.first<b.first;
     }
     if(b.second==0) return 1;
     if(a.first == b.first) return a.second < b.second;
     return a.first<b.first;
}
void solve(){
     ll n,i,j,k,m,l,cnt=0,flg=0;
     cin>>n>>m;  
     vll sword(n);
     vector<pll> monster(m),with_zeros;
     rep(i,0,n) cin>>sword[i];
     rep(i,0,m) cin>>monster[i].first;
     rep(i,0,m) cin>>monster[i].second;
     k=*max_element(all(sword));
     // cout<<k<<endl;
     sort(all(sword))
     sort(all(monster),cmp);
     for(auto x:monster){
          if(x)
     }
     cout<<cnt<<endl;

}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}