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
ll const MOD=10000007;


typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;

ll score(vll a,ll n){
   ll cnt=0,i;
   rep(i,0,n-1) cnt+=abs(a[i]-a[i+1]);
   return cnt;
}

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
      vll v(n),b;
      rep(i,0,n) cin>>v[i];
      b.pb(v[0]);
      rep(i,1,n){
         if(v[i]!=v[i-1]) b.pb(v[i]);
      }
      n=b.size();
      l=score(b,n);
      flg=n;
      rep(i,1,n-1){
         ll f1=(!((b[i-1]<=b[i])^(b[i]<=b[i+1])));
         if(f1) cnt++;
         else{
            flg-=cnt;
            cnt=0;
         }
      }
      flg-=cnt;
      if(l)cout<<flg<<endl;
      else cout<<1<<endl;

      // cout<<endl;
    }
    return 0;
}