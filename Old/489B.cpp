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

nt sum=0;
    while(n!=0){
        sum=sum+ n%10;
        n=n/10;
        
    }
    cout<<sum<<endl;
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


int main() {
    fastIO();
    int tests=1;
   //  cin>>tests;s
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n;
      vll a(n);
      rep(i,0,n) cin>>a[i];
      cin>>k;
      vll b(k);
      rep(i,0,k) cin>>b[i];(lower_bound())
      sort(all(a));
      sort(all(b));
      rep(i,0,n){
         auto it=lower_bound(all(b),a[i]-1)-b.begin();
         if(abs(a[i]-b[it])<2) {
            cnt++;
            b[it]=-3;
         }
      }
      cout<<cnt<<endl;
   }
    return 0;
}