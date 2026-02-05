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
 
 
 void solve(){
     ll n,i,j,k,w,cnt=0,flg=0;
     string s;
     cin>>n>>s;
     rep(i,0,n-3){
          if(s[i]=='2' && s[i+1]=='0' && s[i+2]=='2' && s[i+3]=='5') cnt++;
     }
     rep(i,0,n-3){
          if(s[i]=='2' && s[i+1]=='0' && s[i+2]=='2' && s[i+3]=='6'){
               flg++;
               cnt=0;
               break;
          }
     }     
     ctel((cnt>0));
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