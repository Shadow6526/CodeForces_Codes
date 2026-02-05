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
      vll v(n);                       //a*i+b*(n-i-1)=v[0]   a*(i+1)+b*(n-i-1-1)=v[1];  b-a==v[i]-v[i+1]
      rep(i,0,n) cin>>v[i];           // n*n*a+ n*b=n[n]        a+b*n=v[1]
      k=v[0]-v[1];
      ll a=n*v[n-1]-v[0];
      ll b=n*v[0]-v[n-1];
      ll div=n*n-1;
      if(a<0 || b<0 || a%div || b%div){
         cout<<"No"<<endl;
         continue;
      }
      a/=div;
      b/=div;
      rep(i,0,n){
         if(a*(i+1)+b*(n-i)!=v[i]){
            flg=1;
            break;
         }
      }
      if(flg) cout<<"No";
      else cout<<"Yes";
      cout<<endl;
         
    }
    return 0;
}