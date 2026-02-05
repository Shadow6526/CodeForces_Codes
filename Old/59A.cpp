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
     ll l=0,u=0,n,i;
     string s;
     cin>>s;
     n=s.size();
     for(i=0;i<n;i++){
          if(s[i]>='a') l++;
          else u++;
     }
     if(u>l){
         for(i=0;i<n;i++){
          if(s[i]>='a') s[i]-=32;
     } 
     }
     else{
          for(i=0;i<n;i++){
               if(s[i]<='Z') s[i]+=32;
          }
     }
     cout<<s<<endl;
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}