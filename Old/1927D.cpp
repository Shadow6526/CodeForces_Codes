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
     ll n,i,j,k,w,cnt=0,flg=0;
         cin>>n;
     vector<pll> v(n);
     cin>>k;
     w=1;
     v[0]={w,k};
     rep(i,1,n){
          cin>>k;
          if(k!=v[i-1].second) w++;
          v[i]={w,k};
     }      
     cin>>k;
     while(k--){
          ll l,r;
          cin>>l>>r;
          l--;r--;
          if(v[l].first==v[r].first) cout<<"-1 -1"<<endl;
          else cout<<l+1<<" "<<r+1<<endl;
     }
     cout<<endl;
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