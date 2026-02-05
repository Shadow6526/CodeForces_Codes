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
      ll n,i,j,k,l,cnt=0,flg=0;
      string s;
      cin>>s;
      reverse(all(s));
      n=s.size();
      rep(i,0,n){
         if(flg==0 && s[i]=='5') flg=1;
         elif(flg==0) cnt++;
         elif(flg){
            if(s[i]=='2' || s[i]=='7'){
               flg++;
               break;
            }
            else cnt++;
         }
      }
      if(flg==2)l=cnt;
      else l=INT16_MAX;
      cnt=flg=0;
      rep(i,0,n){
         if(s[i]=='0'|| (flg==1&&(s[i]=='5')))flg++;
         
         else cnt++;
         if(flg==2) break;
      }  
      if(flg==2)l=min(l,cnt);
      cout<<l<<endl;
    }
    return 0;
}