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
      ll n,i,j,k,l,cnt=0,flg=0,curr=1,next=1;
      cin>>n;
      vll a(n);
      rep(i,0,n) cin>>a[i];
      cnt=abs(a[n-1]-a[0]);
      if(a[n-1]==a[0]) cnt=0;
      rep(i,1,n/2){
         curr=abs(a[n-1-i]-a[i]);
         if(curr==0) continue;
         if(cnt==0) cnt=curr;
         cnt=__gcd(cnt,curr);
      }
      if(n==1) cnt=0;
      cout<<cnt<<endl;
    }
    return 0;
}