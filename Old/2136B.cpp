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


int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
        ll n,i,j,k,l,cnt=0,flg=0;
        string s;
        cin>>n>>k>>s;
        rep(i,0,n){
            if(s[i]=='1'){
                cnt++;
                flg=max(flg,cnt);
            }
            else cnt=0;
        }        
        Yesif(flg<k);
        if(flg>=k) continue;
        vll o,z,ans(n);
        rep(i,0,n){
            if(s[i]=='1') o.pb(i);
            else z.pb(i);
        }
        cnt=1;
        for(auto x:o) ans[x]=cnt++;
        for(auto x:z) ans[x]=cnt++;
        print(ans);
        cout<<endl;
    
    }
    return 0;
}

