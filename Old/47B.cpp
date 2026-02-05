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
     string a,b,c,ans="";
        cin>>a>>b>>c;
        if(a[1]=='>') swap(a[0],a[2]);
        if(b[1]=='>') swap(b[0],b[2]);
        if(c[1]=='>') swap(c[0],c[2]);
        if(a[0]==b[0]) ans={a[0],c[0],c[2]};
        else if(a[0]==c[0]) ans={a[0],b[0],b[2]};
        else if(b[0]==c[0]) ans={b[0],a[0],a[2]};
        else ans="Impossible";
        cout<<ans<<endl;
          
}
int main() {
    fastIO();
    int tests=1;
//     cin>>tests;
    while(tests--) solve();
    return 0;
}