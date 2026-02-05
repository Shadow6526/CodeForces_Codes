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
ll const MOD=10000007;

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
      ll n,i,z=0,cnt=0,flg=0,flg1=1,maxi=0;
      string s;
      cin>>s;
      n=s.size();
      if(n==1){
         if(s[0]=='1') cout<<1;
         else cout<<0;
         cout<<endl;
         continue;
      }
      if(s[0]=='1' && s[n-1]=='1') flg=1;
      rep(i,0,n){
         if(s[i]=='1') cnt++;
         else{
            if(flg1) z=cnt;
            maxi=max(maxi,cnt);
            cnt=flg1=0;
         }
      }
      maxi=max(maxi,cnt+z*flg);
      if(maxi==n) cout<<n*n;
      elif(!maxi) cout<<0;
      else{
         cnt=0;
         rep(i,0,maxi){
            cnt=max(cnt,(1+i)*(maxi-i));
         }
         cout<<cnt;
      }
      cout<<endl;

    }
    return 0;
}