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
      string s;
      cin>>s;
      if(s[0]=='y') s[0]='Y';
      if(s[1]=='e') s[1]='E';
      if(s[2]=='s') s[2]='S';
      cout<<(s=="YES"? "YES":"NO")<<endl;

    }
    return 0;
}