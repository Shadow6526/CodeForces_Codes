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
#define print(v) for(auto x:v) cout<<x<<" ";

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
    vll nos={1,8,49,288,1681,9800,57121,332928};
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
       cin>>n;
       if(binary_search(all(nos),n)){
         cout<<-1<<endl;
         continue;
       }
       vll ans(n);
       rep(i,1,n+1){
         if(binary_search(all(nos),i)){
            ans[i]=i;
            ans[i-1]=i+1;
            i++;
         }
         else ans[i-1]=i;
       }
       print(ans);
       cout<<endl;
    }
    return 0;
}