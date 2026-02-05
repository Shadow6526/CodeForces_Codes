#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(Thor) cout<<Thor<<endl
#define INT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];
#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;

void solve(){
    ll i,j,k,n,w,cnt=0,flg=0;
    ll h,l;
    cin>>n>>h>>l;
    vll v(n);
    INT(v,n);
    k=w=0;
    rep(i,0,n){
        if(v[i]<=min(h,l)) w++;
        elif(v[i]<=max(h,l)) k++;
    }
    cnt=w+min(w,k);
    ctel(cnt/2);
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