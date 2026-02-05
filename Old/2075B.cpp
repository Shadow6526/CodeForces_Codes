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


void solve(){
     ll n,i,j,k,l,sum=0,flg=0;
      cin>>n>>k;
        vll a(n);
        for(i=0;i<n;i++) cin>>a[i];
        sort(all(a));
        if(k==1){
          int l = *max_element(a.begin(), a.end() - 1);
          int r = *max_element(a.begin() + 1, a.end());
          ll ans = max(l + a.back(), r + a[0]);
          cout<<ans<<endl;
          return;
        }
        k++;
        while(k--) sum+=a[k];
        cout<<sum<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}