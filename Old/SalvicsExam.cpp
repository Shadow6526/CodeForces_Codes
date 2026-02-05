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
   ll n1,n2,i,j,k,l,cnt=0,flg=0;
   string a,b;
   cin>>a>>b;
   n1=a.size();
   n2=b.size();
   if(n2>n1){
      cout<<"NO"<<endl;
      return;
   }
   i=j=0;
   while(i<n1 && j<n2){
      if(a[i]=='?' || a[i]==b[j]){
         a[i]=b[j];
         j++;
      }
      i++;
   }
   while(i<n1){
      if(a[i]=='?') a[i]='x';
      i++;
   }
   if(j<n2){
      cout<<"NO"<<endl;
   }
   else cout<<"YES\n"<<a<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}