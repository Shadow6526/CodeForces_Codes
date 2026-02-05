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
//     cin>>tests;
    while(tests--) {
          ll n,a,i,b,c,d,e,p,m,cnt;
          cin>>n;           
          vector<pair<ll,string>> v(n);
          string s;
          rep(i,0,n){
               cin>>s;
               cin>>p>>m>>a>>b>>c>>d>>e;
               cnt=100*p-50*m+a+b+c+d+e;
               v[i]={cnt,s};
          }
          sort(all(v));
          cout<<v[n-1].second<<endl;
    }
    return 0;
}