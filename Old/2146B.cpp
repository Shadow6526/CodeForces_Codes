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
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<endl;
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
     cin>>n>>k;
     vector<vll> a;
     vll fre(k,0);
     j=n;
     while(n--){
          cin>>l;
          vll temp;
          while(l--){
               cin>>i;
               temp.pb(i);
               fre[i-1]++;
          }
          a.pb(temp);
     }
     rep(i,0,k){
          if(!fre[i]) {
               Yesif((0))
               return;
          }
     }
     while(j-- && cnt<2){
          for(auto &x:a[j]){
               if(fre[x-1]>1) continue;
               else{
                    flg=1;    
                    break;
               }
          }
          cnt+=(flg==0);
          flg=0;
     }
     Yesif((cnt>1))
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}