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
     string s;
     cin>>s;
     if(s.size()==1){
          if(s[0]>='a') s[0]-=32;
          else s[0]+=32;
     }
     else if(s[0]>='a' && all_of(s.begin()+1,s.end(),::isupper)){
          rep(i,1,s.length()) s[i]+=32;
          s[0]=(s[0]-32);
     }
     else if(all_of(all(s),::isupper)){
          rep(i,0,s.length()) s[i]+=32;
     }
     cout<<s<<"\n";
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}