#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long double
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
typedef vector<long double> vll;
typedef vector<float> vf;

void solve(){
     long double i,j,k,n,w,cnt=0,flg=0;
     cin>>n>>k;
     vll e(n);
     INT(e,n);
     set<ll> s(all(e));
     vll v(all(s));
     cnt=2*v[0];
     rep(i,0,n-1) cnt=max(cnt,(v[i+1]-v[i]));
     cnt=max(cnt,2*(k-v[n-1]));
     ctel(1.00*cnt/2);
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