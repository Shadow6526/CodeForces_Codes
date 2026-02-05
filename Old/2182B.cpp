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
     ll a,b,n,i,j,k,w,w2,cnt=0,flg=0;
     cin>>a>>b;
     rep(n,1,61){
            ll nw1=0,nd1=0,nw2=0,nd2=0;

            rep(i,0,n){
                    w=(1LL<<i);
                if(i%2==0) nw1+=w;
                else nd1+=w;
                if (i%2==0) nd2+=w;
                else nw2+=w;
            }
            if ((nw2<=a && nd2<=b)||(nw1<=a && nd1<=b)) cnt=n;
            else break;
        }
        ctel(cnt);
}
//2->4
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        
                solve();
        
    } 
    return 0;
}