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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(JaiShreeKrishna) cout<<JaiShreeKrishna<<endl
#define INPUT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];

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

vll factorsof(ll n){
   vll v;
   while(n%2==0) v.pb((n/=2)*0+2);
   while(n%3==0) v.pb((n/=3)*0+3);
   for(int i=5;i*i<=n;i+=6){
      while(n%i==0) v.pb((n/=(i))*0+i);
      while(n%(i+2)==0) v.pb((n/=(i+2))*0+i+2);
   }
   if(n>1) v.pb(n);
   return v;
}


void solve(){
     ll n,i,j,k,w=1,cnt=0,flg=0;
     cin>>n;
     vll a=factorsof(n);
     if(a.size()<3){
          Yesif(0);
          return;
     }
     unordered_set<ll> s(all(a));
     if(s.size()==1){
          if(a.size()<6){
               Yesif(0);
               return;
          }
          else{
               Yesif(1);
               cout<<a[0]<<" "<<a[1]*a[2]<<" "<<n/(a[0]*a[1]*a[2])<<endl;
               return;
          }
     }
     if(s.size()==2){
          if(a.size()<4){
               Yesif(0);
               return;
          }
          else{
               Yesif(1);
               cout<<a[0]<<" "<<a[a.size()-1]<<" "<<n/(a[0]*a[a.size()-1])<<endl;
               return;
          }
     }
     else{
          Yesif(1);
          cout<<a[0]<<" "<<a[a.size()-1]<<" "<<n/(a[0]*a[a.size()-1])<<endl;
          return;
     }
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        
                solve();
        
    } 
    return 0;
}