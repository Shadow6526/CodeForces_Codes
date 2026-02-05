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
typedef pair<int,int> pii;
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
      ll n,i,j,k,l,x,y,z,a,b,c,maxi,mini,cnt=0,flg=0;
      cin>>a>>b;
      l=4;
      while(l--){
         cin>>k;
         cin>>x;
         maxi=mini=x;
         rep(i,1,k){
            cin>>x;
            maxi=max(maxi,x);
            mini=min(mini,x);
         }
         k=(l>1 ? b:a);
         cnt=max(cnt,(maxi-mini)*k);
      }
      cout<<cnt<<endl;
    }
    return 0;
}