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
   //  cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n>>k;
      vll v(n);
      rep(i,0,n) cin>>v[i];
      sort(all(v));
      if(k==n) cout<<(((v[k-1])>0 && (v[k-1])<1000000001) ? v[k-1]:-1)<<endl;
      else{
         if(k==0) cout<<((v[0]-1)>0 ? v[0]-1:-1)<<endl;
         elif(v[k]==v[k-1]) cout<<-1<<endl; // 1 1 2 2 3 4
         else cout<<(((v[k]-1)>0 && (v[k]-1)<=1000000001) ? v[k]-1:-1)<<endl;
      }
    }
    return 0;
}