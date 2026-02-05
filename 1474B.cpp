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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(Thor) cout<<Thor<<endl
#define INT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];
#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;

bool IsPrime(ll n){
  if(n<2) return false;
  if(n==2 || n==3) return true;
  if(n%2==0 || n%3==0) return false;
  int i;
  for(i=5;i*i<=n;i+=6){
    if(n%i==0 || n%(i+2)==0) return false;
  }  
  return true;
}



void solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
     w=n+1;
     while(!IsPrime(w)) w+=(1+w%2);
     k=w+n;
     while(!IsPrime(k)) k+=(1+k%2);
     ctel(k*w);
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        solve();
    } 
    return 0;
}