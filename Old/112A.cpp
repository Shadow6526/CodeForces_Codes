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
     string a,b;
     cin>>a>>b;
     n=a.size();    
     transform(all(a),a.begin(),::tolower)  ;
     transform(all(b),b.begin(),::tolower)  ;
     rep(i,0,n){
          if(a[i]==b[i]) continue;
          elif(a[i]>b[i]){
               cout<<1<<endl; 
               return;
          }
          elif(a[i]<b[i]){
               cout<<-1<<endl;
               return;
          }
     }
     cout<<0<<endl;
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}