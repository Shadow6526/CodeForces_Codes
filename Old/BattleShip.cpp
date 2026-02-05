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
ll const MOD=10000007;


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
      ll n,i,j,k,l,cnt=0,flg=0;
      vs s(10);
      rep(i,0,10) cin>>s[i];
      n=10;
      ll four=1,three=2,two=3,one=4;
      rep(i,0,n){
         rep(j,0,n){
            if(s[i][j]=='*') cnt++;
            else{
               if(cnt>=4 && four) four--;
               elif(cnt>=3 && three) three--;
               elif(cnt>=2 && two) two--;
               elif(one && cnt>=1 && (i==n-1 || s[i+1][j-1]!='*') && (i==0 || s[i-1][j-1])) one--;
               cnt=0;
            }
         }
         if(cnt>=4 && four) four--;
               elif(cnt>=3 && three) three--;
               elif(cnt>=2 && two) two--;
               elif(one && cnt>=1 && (i==n-1 || s[i+1][j-1]!='*') && (i==0 || s[i-1][j-1])) one--;
               cnt=0;
      }     
      rep(j,0,n){
         rep(i,0,n){
            if(s[i][j]=='*') cnt++;
            else{
               if(cnt>=4 && four) four--;
               elif(cnt>=3 && three) three--;
               elif(cnt>=2 && two) two--;
               elif(one && cnt>=1 && (i==n-1 || s[i+1][j-1]!='*') && (i==0 || s[i-1][j-1])) one--;
               cnt=0;
            }
         }
         if(cnt>=4 && four && four) four--;
               elif(cnt>=3 && three ) three--;
               elif(cnt>=2 && two) two--;
               elif(one && cnt>=1 && (i==n-1 || s[i+1][j-1]!='*') && (i==0 || s[i-1][j-1])) one--;
               cnt=0;
      }
      cout<<one<<two<<three<<four<<endl;
      Yesif(!(one || two || three || four)); 
    }
    return 0;
}