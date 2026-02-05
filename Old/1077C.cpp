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
     cin>>n;
     vll v(n),ans;
     INPUT(v,n);
     unordered_map<ll,ll> mp;
     k=accumulate(all(v),0LL);
     rep(i,0,n) mp[v[i]]++;
     rep(i,0,n){
          mp[v[i]]--;
          if(k%2==v[i]%2) if(mp[((k-v[i])/2)]) ans.pb(i+1);;
          mp[v[i]]++;    
     }   
     ctel(ans.size());
     print(ans);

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