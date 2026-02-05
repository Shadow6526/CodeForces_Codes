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


void solve(){
     ll n,i,j,k,l,cnt=0,flg=0,zeros=0;
      string s,ans="";
      cin>>s>>k;
      n=s.size();
      stack<char> v,u;
      rep(i,0,n){
          if(v.empty()) v.push(s[i]),u.push(s[i]);
          elif(s[i]=='0') u.push(s[i]); 
          else{//66
               while(!v.empty() && v.top()>s[i]){
                    if(u.top()=='0'){
                         zeros=0;
                         while(!u.empty()&& u.top()=='0') zeros++,u.pop();
                    }
                    if(zeros && v.size()==1) break;
                    if(!k) break;
                    k--;
                    v.pop();
                    u.pop();
               }
               v.push(s[i]);
               while(zeros) zeros--,u.push('0');
               u.push(s[i]);
          }
      }//66837494128
      while(!u.empty()){
          ans+=u.top();
          u.pop();
      }
      reverse(all(ans));
      while(k--) ans.pop_back();
      cout<<ans<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}
//////WRONG////////