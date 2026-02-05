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
     long double n,i,j,l,r,k,w,cnt=0,flg=0;
     cin>>n>>k;
     vf v(n);
     INPUT(v,n);
     i=1;
     rep(l,0,k) cnt+=(i++)*v[l];
     i=k;
     rep(r,n-k,n) cnt+=(i--)*v[r];
     // ctel(cnt);  
     rep(i,k,n-k) cnt+=k*v[i];
     rrep(i,k-1,n-k) cnt-=k*v[i];
     cout<<fixed<<setprecision(7)<<cnt*1.00/(n-k+1)<<endl;
}

int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--){
        
                solve();
        
    } 
    return 0;
}