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
    ll n,i,j,k,l,cnt=0,flg=0,pre=-1,curr;
    cin>>n>>k;
    vll v(n);
    rep(i,0,n) cin>>v[i],cnt+=v[i];
    sort(all(v));
    rrep(i,n-1,0){
            curr=((k-cnt>=0)? (k-cnt)/(i+1):-1);
            flg+=(i+1)*(curr-pre);
            pre=curr;
            cnt-=v[i];
    }
    cout<<flg<<endl;

}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}
//7
//1 2 2 
//2 3 3 
//3 4 4
//4 5 5
//5 6 6
//6 7 7
//7 8 8
//8 9 9