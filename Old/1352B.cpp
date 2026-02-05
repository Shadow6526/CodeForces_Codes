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
     cin>>n>>k;
     if(n%2==0){
          if(n-2*k>=0){
               cout<<"YES"<<endl;
               k--;
               while(k--){
                    cout<<2<<" ";
                    n-=2;
               }
               cout<<n<<endl;
          }
     elif(k%2==0){
          if(n-k>=0){
               cout<<"YES"<<endl;
               k--;
               while(k--){
                    cout<<1<<" ";
                    n-=1;
               }
               cout<<n<<endl;
          }
     else cout<<"NO"<<endl;
     }
     else cout<<"NO"<<endl;
     }  
     else{
          if(k%2==0) cout<<"NO"<<endl;
          else{
               if(n-k>=0){
                    cout<<"YES"<<endl;
                    k--;
                    while(k--){
                         cout<<1<<" ";
                         n--;
                    }
                    cout<<n<<endl;
               }
               else cout<<"NO"<<endl;
          }
     }    
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}