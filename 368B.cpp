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
     ll i,j,k,n,q,w,cnt=0,flg=0;
     cin>>n>>q;  
     vll v(n);
     INT(v,n);
     map<ll,ll> m;
     // rep(i,0,n) m[v[i]]++;
     vll suff(n+1,0);
     // suff[n]=m.size();
     rrep(i,n-1,0){
          m[v[i]]++;
          suff[i]=suff[i+1]-((m[v[i]])==1);
     }
     
     while(q--){
          // vll t(1000000,0);
          cin>>w;
          ctel(suff[n]-suff[w-1]);
     }    
}
int main() {
    fastIO();
    int tests=1;
//     cin>>tests;
    while(tests--){
        solve();
    } 
    return 0;
}