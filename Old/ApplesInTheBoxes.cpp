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
      ll n,i,j,k,mini=LLONG_MAX,maxi=0,cnt=0,flg=1;
      cin>>n>>k;
      vll v(n);
      rep(i,0,n){
         cin>>v[i];
         v[i]>maxi ? maxi=v[i],flg=1:(v[i]==maxi ? flg++:j=0); 
         mini=min(mini,v[i]);
         cnt+=v[i];
         cnt%=2;
      }
      if(maxi-mini-k>1 || (maxi-mini==k+1 && flg>1)){
         cout<<"Jerry"<<endl;
         continue;
      }
      else{
         // cout<<cnt<<endl;
         if((cnt+2)%2) cout<<"Tom"<<endl;
         else cout<<"Jerry"<<endl;
      }

    }
    return 0;
}