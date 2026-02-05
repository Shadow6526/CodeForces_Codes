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
#define print(v) for(auto jdsfnc : v) cout << jdsfnc.second << " ";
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
    ll i,j,k,n,w,cnt=0,flg=0,t=0;
    cin>>n;
        ll main[n];
        vector<pair<ll,ll>> v1,v2;
        rep(i,0,n){
            cin>>main[i];
            v1.push_back({main[i],i+1});
        }
        sort(all(v1));
        reverse(all(v1));
        i=0;
        j=1;
        for(auto x:v1){
           i++;
            v2.push_back({x.second,j});
            if(i%2) j*=-1;
            else j=(-1)*j+1;
        }
        sort(all(v2));
        i=0;
        for(auto x:v2) t+=abs(x.second)*main[i++];
        
        cout<<2*t<<endl;
        cout<<0<<" ";
        print(v2);
        cout<<endl;    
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