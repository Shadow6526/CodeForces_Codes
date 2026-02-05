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
void YesIF(ll flg){
if(flg) cout<<"Yes";
else cout<<"No";
cout<<endl;
}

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
      vector<string> a(n);
      int vis[n][n];
      rep(i,0,n){
         rep(j,0,n) vis[i][j]=0;
      }
      rep(i,0,n) cin>>a[i];
      if(n==1){
         cout<<0<<endl;
         continue;
      }
      rep(i,0,n){
         rep(j,0,n){
            if(vis[i][j]) continue;
            ll zeros=0;
            if(a[i][j]=='0') zeros++;
            
            if(a[j][n-i-1]=='0') zeros++;
            
            if(a[n-j-1][i]=='0') zeros++;
            
            if(a[n-1-i][n-j-1]=='0') zeros++;
            int flips = min(zeros, 4 - zeros);
            cnt+=flips;
            vis[n-1-i][n-j-1]=1;
            vis[n-j-1][i]=1;
            vis[j][n-i-1]=1;
            vis[i][j]=1;
         }
      }
      cout<<cnt<<endl;
    }
    return 0;
}