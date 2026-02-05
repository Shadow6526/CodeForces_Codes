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
     ll n,i,j,k,l,cnt=0,a=0,b=0,flg=0;
     string s;
     cin>>s;  
     n=s.size();
     if((s[n-1]-'0'+1)%2){
          n=stoll(s);
          cout<<n/2<<" "<<n/2<<endl;
          return;
     }
     rep(i,0,n){
          if(flg){
               a*=10;
               b*=10;
               k=s[i]-'0';
               a+=(k/2);
               b+=(k-k/2);
               if(k%2) flg=0;
          }
          else{
               a*=10;
               b*=10;
               k=s[i]-'0';
               b+=(k/2);
               a+=(k-k/2);
               if(k%2) flg=1;
          }
     }
     cout<<a<<" "<<b<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}