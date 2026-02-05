#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)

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
    string s;
    cin>>s;
    ll k=s.length();
    //cin>>tests;
    while(tests--) {
      ll n,l,r,i,j,cnt=0,flg=0;
      cin>>n;
      rep(i,0,n){
         cin>>l>>r;
         rep(j,l-1,r-1){
            if(i<k-1 && s[j]==s[j+1]) cnt++;
         }
         cout<<cnt<<endl;
         cnt=0;
      }
         
    }
    return 0;
}