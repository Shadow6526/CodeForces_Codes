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
     string s;
     cin>>s;
     n=s.size();
     vll prefix(n,0),o;
     if(s[0]=='O') o.pb(0);
     rep(i,1,n){
          if(s[i]=='o') o.pb(i);
          prefix[i]=prefix[i-1];
          if(s[i]=='v' && s[i-1]=='v') prefix[i]++;
     }
     w=prefix[n-1];
     for(auto& i:o) cnt+=((i>=1) ? prefix[i-1]*(w-prefix[i]) : 0);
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