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


int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
          ll n,i,j,k,l,cnt=0,flg=0;
          cin>>n;
          char c;
          string s;
          cin>>c>>s;
          s=" "+s;
          rep(i,0,n){
               if(s[i+1]!=c) break;
          }
          if(i==n){
               cout<<0<<endl;
               continue;
          }
          rrep(i,n,n/2+1){
               if(s[i]==c){
                    flg++;
                    break;
               }
          }           
          if(flg){
               cout<<1<<"\n"<<i<<endl;
               continue;
          }
          else cout<<2<<"\n"<<n-1<<" "<<n<<endl;
          

    }
    return 0;
}