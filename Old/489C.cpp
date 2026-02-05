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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<endl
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
     if(k==0 || k>9*n){
          if(n==1 && k==0){
               ctel("0 0");
               return;
          }
          print({"-1 -1"});
          return;
     }   
     string s="";
     rep(i,0,n) s+='0';
     i=0;
     while(k-9>=0) s[i]='9',k-=9,i++;
     s[i]=(s[i]+k);
     string t=s;
     reverse(all(t));
     rep(i,0,n){
          if(t[i]!='0') break;
     }
     if(i!=n) t[0]+=1,t[i]-=1;
     cout<<t<<" "<<s<<endl;
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}