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
      ll l=0,r,n,i,j,k,cnt=0,flg=0;
      cin>>n;
      vll v(n);
      rep(i,0,n) cin>>v[i];
      r=n-1;
      string ans;//7 1 6 2 5 3 4
      rep(i,0,n){
         if(i%2){
            if(v[l]<=v[r]){
            ans.pb('L');
            l++;
         }
            else{
               ans.pb('R');
               r--;
         }}
         else{
            if(v[l]>=v[r]){
            ans.pb('L');
            l++;
         }
            else{
               ans.pb('R');
               r--;
         }
         }
      }
      cout<<ans<<endl;
    }
    return 0;
}