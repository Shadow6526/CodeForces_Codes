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
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<endl;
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
    ll n,x,y,i,j,k,l,cnt=0,flg=0;
    cin>>n>>x>>y;
    string s; //7 5
    cin>>s;
    x=abs(x);
    y=abs(y);
    x=x+y-(y=min(x,y));
    rep(i,0,n) cnt+=(s[i]=='4');
    if(x>n || y>n){
        Yesif((0));
        return;
    }
    flg=cnt-(n-x);
    ll chk=(y<=(n-flg));
    if(!chk){
        Yesif((0));
    }
    else Yesif((1));
}// n->3 n-1->2 n-2->1
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}