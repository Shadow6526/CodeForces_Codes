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
   //  cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n;
      vll og(n),sums(n),ans(n);
      vector<pll> v;
      rep(i,0,n){
         cin>>k;
         og[i]=k;
         v.pb({k,i});
         sums[i]=(i!=0)*sums[i-1]+k;
      }
      rep(i,0,n){
         k=sums[i];
         ll low=i,high=n,mid;
         while(low<=high){
            mid=low+(high-low)/2 - 1;
            if((sums[mid]-v[mid].first)<v[mid+1].first) low=mid+1;
            else high=mid-1;
         }
         cout<<low;
       } //1 2 3 3  3 19999 19999 19999
      //   1 3 6 9 12 20011 40010 60009 
      // for(auto x:ans) cout<<x<<" ";
    }
    return 0;
}