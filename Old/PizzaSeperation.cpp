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
   //  cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=360;
      cin>>n;
      vll v(n);
      rep(i,0,n) cin>>v[i];
      sort(all(v));
      ll lo=0,hi=n-1;
      cnt=v[n-1];
      if(n!=1){
      while(hi+1){
         if(cnt+v[hi]<=180) cnt+=v[hi];
         else if(hi!=0)cnt+=v[0];
         if(cnt>=180){
            flg=min(flg,2*cnt-360);
            if(hi!=0)cnt=v[hi-1];
         }
         hi--;
         
      }
   }
      cout<<abs(flg)<<endl;
    }
    return 0;
}