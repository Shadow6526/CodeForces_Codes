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
      cin>>n>>k;
      vi a(n),b(n),c(n);
      // vll ans;
      rep(i,0,n){
         cin>>a[i];
         // a.push(l);
      }
      rep(i,0,n){
         cin>>b[i];
         // b.push(l);
      }
      rep(i,0,n){
         cin>>c[i];
         
      }
      
      rep(i,0,n){
         if((a[i]|k) == k) cnt=cnt|a[i];
         else break;
      }
      rep(i,0,n){
         if((b[i]|k) == k) cnt=cnt|b[i];
         else break;
      }
      rep(i,0,n){
         if((c[i]|k) == k) cnt=cnt|c[i];
         else break;
      }
         if(cnt==k) cout<<"Yes";
         else cout<<"No";  
         cout<<endl;
    }
    return 0;
}