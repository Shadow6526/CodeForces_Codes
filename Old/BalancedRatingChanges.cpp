#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout <<jdsfnc<<endl;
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
    // cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,positive=0,negative=0,cnt=0,flg=0;
      cin>>n;
      vll v(n);
      rep(i,0,n){
         cin>>v[i];
         cnt+=v[i]/2;
      }
      if(cnt>0){
         rep(i,0,n){
            if(v[i]<0 && v[i]%2 && cnt) v[i]=v[i]/2-1,cnt--;
            else v[i]/=2;
         }
      }
      elif(cnt<0){
         rep(i,0,n){
            if(v[i]>0 && v[i]%2 && cnt) v[i]=v[i]/2+1,cnt++;
            else v[i]/=2;
         }
      }
      else{
         rep(i,0,n) v[i]/=2;
      }
      print(v);

    }
    return 0;
}