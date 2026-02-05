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
     ll i,j,k,n,cnt=0,flg=0;
     cin>>n;
     stack<ll> s;
     vll v(n);
     INT(v,n);
    ll ones=count(all(v),1LL);
    ll two=count(all(v),2LL);
    ll three=count(all(v),3LL);
    ll four=count(all(v),4LL);
    k=min(ones,three);
    cnt+=k;
    ones-=k;
    three-=k;
     cnt+=three;
     two+=ones/2;
     cnt+=two/2;
     cnt+=four;
     cnt+= ((two%2+ones%2)%4!=0);
     ctel(cnt);
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--){
        solve();
    } 
    return 0;
}