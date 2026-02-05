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
        ll n,i,j,k,l,cnt=1,flg=0;
        cin>>n;
        vll a(n,0),b(n,0);
        rep(i,0,n) cin>>a[i];
        rep(i,0,n) cin>>b[i];
        sort(all(a));
        sort(all(b));
        reverse(all(b));
        rep(i,0,n){
            flg=upper_bound(all(a),b[i])-a.begin();
            cnt=(cnt*max(n-flg-i,0LL)) %MOD;
        }       
        cout<<cnt%MOD<<endl;
    }
    return 0;
}