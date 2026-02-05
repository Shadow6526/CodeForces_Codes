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

ll solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
    vll v(n);
    INT(v,n);
    ll mini = *min_element(all(v));
    ll maxi = *max_element(all(v));
    if (is_sorted(all(v))) return -1;
    vll a=v;
    sort(all(v));
    ll ans=0;
    ll l=1,h=1e9;
    while (l<=h) {
        ll m =l+(h-l)/2;
        ll dx=maxi-m;
        ll dy=mini+m;
        flg=0;
        if (dx < dy) {
            rep(i,0,n) {
                if (a[i]>dx && a[i]<dy) {
                    if (a[i]!=v[i]) {
                        flg=1;
                        break;
                    }
                }
            }
        }

        if(!flg){
            ans=m;
            l=m+1;
        } 
        else h=m-1;
        
    }

    return ans;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        ctel(solve());
    } 
    return 0;
}