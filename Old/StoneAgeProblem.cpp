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
ll const MOD=10000007;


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
   //  cin>>tests;
    while(tests--) {
      ll n,i,j,t,k,l,cnt=0,reset=-1;
      cin>>n>>k;
      vll v(n);
      rep(i,0,n){
         cin>>v[i];
         cnt+=v[i];
      }     
      unordered_map <ll,ll> m;
      while(k--){
         cin>>t;
         if(t==1){
            cin>>i>>l;
            i--;
            ll old;
            if(reset==-1) old=v[i];
            else{
               if(m.count(i)) old=m[i];
               else old=reset;
            }
            cnt=cnt-old+l;
            if(reset==-1) v[i]=l;
            else m[i]=l;
         }
         else {
            cin>>l;
            reset=l;
            cnt=n*l;
            m.clear();
         }
         cout<<cnt<<endl;
      }
    }
    return 0;
}