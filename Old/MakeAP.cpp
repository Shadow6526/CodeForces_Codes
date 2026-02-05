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
      ll a,b,c,flg=0;
      cin>>a>>b>>c;
      flg=(((2*b-c)%a==0 && (2*b-c)>0) || ((2*b-a)%c==0 && (2*b-a)>0)|| (a+c)%(2*b)==0)   ;
      if(flg) cout<<"Yes";
      else cout<<"No";
      cout<<endl;
         
    }
    return 0;
}