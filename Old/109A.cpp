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
     k=l=0;
     while(n-7*l>=0){
          if((n-7*l)%4==0){
               flg++;
               k=(n-7*l)/4;
               break;
          }
          else l++;
     }   
     string s="";
     l+=4*(k/7);
     k=k%7;
     while(k--) s+="4";
     while(l--) s+=("7");
     if(!flg) cout<<-1<<endl;
     else cout<<s<<endl;
}
int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) solve();
    return 0;
}