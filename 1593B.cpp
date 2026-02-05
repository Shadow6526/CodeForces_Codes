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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(Thor) cout<<Thor<<endl
#define INT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];
#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;

void solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     string s;
     cin>>s;
     flg=s.size();
     n=flg;
     vector<char> v={'0','0'};
     rrep(i,n-1,0){
          if(s[i]==v.back()) v.pp;
          if(v.size()==0) break;
     }      
     if(i>=0) flg=min(flg,n-i+2);

     v={'5','0'};
     rrep(i,n-1,0){
          if(s[i]==v.back()) v.pp;
          if(v.size()==0) break;
     }      
     if(i>=0) flg=min(flg,n-i);

     v={'2','5'};
     rrep(i,n-1,0){
          if(s[i]==v.back()) v.pp;
          if(v.size()==0) break;
     }      
     if(i>-1) flg=min(flg,n-i);
     v={'7','5'};
     rrep(i,n-1,0){
          if(s[i]==v.back()) v.pp;
          if(v.size()==0) break;
     }      
     if(i>-1) flg=min(flg,n-i);
     ctel(flg);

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