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
     ll n,i,j,k,l=0,cnt=0,flg=0;
    cin>>n>>k;
    string s,ans="";
     cin>>s;
     ll h=n-1,rm1=0,rm0=0;
     while(n--) ans+="+";
     for(i=0;i<k && l<=h;i++){
          if(s[i]=='0'){
               // cout<<ans[l+1]<<endl;
               ans[l+1]=ans[l];
               ans[l++]='-';
          }
          elif(s[i]=='1'){
               // cout<<ans[h-1]<<endl;
               ans[h-1]=ans[h];
               ans[h--]='-';
          }
          else{
               // cout<<i<<endl;
               ans[l]='?';
               ans[h]='?';
          }
     }
     cout<<ans<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}