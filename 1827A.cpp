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
ll M=(1e9) +7;
ll fac(ll n){
     int ans=1;
     if(n<=0) return 1;
     do{
          ans*=(n--);
          ans%=M;
     }while(n);
     return ans;
}

ll solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
     vll a(n),b(n);
     INT(a,n);
     INT(b,n);
     sort(all(a));
     sort(all(b));
     cnt=1;
     rep(i,0,n){
          cnt=(cnt*fac(upper_bound(all(b),a[i])-b.begin()-i))%M;
     }
     return cnt;
}
//2 4 5 6 8 9
//1 1 3 4 5 6
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        ctel(solve());
    } 
    return 0;
}