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
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n;
      vll a(n),b(n);
      rep(i,0,n) cin>>a[i];
      rep(i,0,n) cin>>b[i];
      rep(i,0,n){
         if(a[i]!=b[i]) break;
      }
      while(i){
         if(b[i]>=b[i-1])i--;
         else break;
      }
      rrep(j,n-1,0){
         if(a[j]!=b[j]) break;
      }
      while(j<n-1){
         if(b[j]<=b[j+1]) j++;
         else break;
      }
      cout<<i+1<<" "<<j+1<<endl;
         
    }
    return 0;
}