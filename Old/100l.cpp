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
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<" ";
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

long double pie=acos(-1);
void solve(){
     ll k,x,y;
     cin>>k>>x>>y;
     ctel((x*cos(k*1.00*pie/180)-y*sin(k*1.00*pie/180)))
     ctel((x*sin(k*1.00*pie/180)+y*cos(k*1.00*pie/180)))   
}
int main() {
    fastIO();
    int tests=1;
//     cin>>tests;
    while(tests--) solve();
    return 0;
}