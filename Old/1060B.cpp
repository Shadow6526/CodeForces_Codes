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
      l=0;
      string s;
      cin>>s;
      cnt=(s[0]-'0')*pow(10,s.size()-1);
      flg=stoll(s);
      cnt--;
      flg-=cnt; 
      while(flg) l+=flg%10,flg/=10;
      while(cnt) l+=cnt%10,cnt/=10;
      cout<<l<<endl;
    }
    return 0;
}