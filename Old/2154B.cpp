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
     ll n,i,j,k,l,cnt=0,flg=0;
     cin>>n;
     vll a(n),maxi(n);
     rep(i,0,n) cin>>a[i];
     maxi[0]=a[0];
     rep(i,1,n) maxi[i]=max(maxi[i-1],a[i]);
     rep(i,0,n){
          flg=-1;
          if(i)  flg=max(flg,a[i]-maxi[i-1]);
          if(i<n-1) flg=max(flg,a[i]-maxi[i+1]);
          cnt+=(flg+1);
          i++;
     }      
     n=1;
     cout<<cnt+n-1<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}