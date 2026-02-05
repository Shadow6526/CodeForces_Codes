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
    ll n,q,i,j,k,l,r,c,cnt=0,flg=0;
    cin>>n>>k>>q;
    ll ml=n,mr=0;
    vll ans(n,k+1);
    vector<pll> fr2;
    vll minwala(n,0);
    while(q--){
        cin>>c>>l>>r;
        if(c==1){
            rep(i,l-1,r) ans[i]=k,minwala[i]=1;
        }
        else fr2.pb({l,r});        
    }
    sort(all(fr2));
    for(auto [L,R]:fr2){
        vll canbe;
        vll seen(k,0);
        rep(i,L-1,R){
            if(ans[i]==k+1) canbe.pb(i);
            elif(ans[i]!=k) seen[ans[i]]=1;
        }
        rep(i,L-1,R){
            if(ans[i]==k) canbe.pb(i);
            elif(ans[i]!=(k+1)) seen[ans[i]]=1;
        }
        j=0;
        rep(i,0,k){
            if(seen[i]) continue;
            else ans[canbe[j++]]=i;
        }
        rep(j,j,canbe.size()) ans[canbe[j]]=k+1;
    }
    print(ans)
    cout<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}