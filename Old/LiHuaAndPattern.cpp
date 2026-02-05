#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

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
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      cin>>n>>k;
      vll v(n*n);
      rep(i,0,n*n) cin>>v[i];
      rep(i,0,n*n/2){
         if(v[i]!=v[n-1-i]) cnt++;
      }     
      if(cnt>k) cout<<"No";
      elif((k-cnt)%2==0 || n%2) cout<<"Yes";
      else cout<<"No";
      cout<<endl;
    }
    return 0;
}