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
      reverse(all(a));
      rep(i,0,n) b[i]= a[i];
      sort(all(b));
      reverse(all(b));
      rep(i,1,n+1){
         l=0;
         rep(j,0,i){
            if(a[j]==b[l]) l++;
            cnt+=a[j];
         }
         cnt+=(b[l]-a[0]);
         cout<<cnt<<" ";
         cnt=l=0;
      }

    }
    return 0;
}