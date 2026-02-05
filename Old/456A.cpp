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
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
       cin>>n;
       vector<pll> v;
       rep(i,0,n){
         cin>>a>>b;
         v.pb({a,b});
       }
       sort(all(v));
       n=v.size();
       rep(i,0,n-1){
         if(v[i].second>v[i+1].second){
            flg=1;
            break;
         }
       }
       if(!flg) cout<<"Poor ";
       else cout<<"Happy ";
       cout<<"Alex"<<endl;  
    }
    return 0;
}