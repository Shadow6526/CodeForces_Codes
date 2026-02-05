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
ll const MOD=10000007;

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<char> vc;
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
      ll n,i,a,b,j,k,l,cnt=0,flg=0;
      cin>>n>>a>>b;
      if(a==1){
        if((n-1)%b==0) flg=1;
      }    
      else{
        cnt=1;
        while(cnt<=n){
          if((n-cnt)%b==0){
            flg=1;
            break;
          }
          cnt*=a;
        }  
      }
      if(flg) cout<<"Yes";
      else cout<<"No";
      cout<<endl;
    } // 
    return 0;
}