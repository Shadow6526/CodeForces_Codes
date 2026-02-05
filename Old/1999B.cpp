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
int f(int a,int b){
     if(a>b) return 1;
     if(a==b) return 0;
     return -1;
}

void solve(){
     ll a,b,c,d,cnt=0;
     cin>>a>>b>>c>>d;
     a=a+b-(b=max(a,b));
     c=c+d-(d=max(c,d));
     if(f(a,c)+f(b,d)>0) cnt++;
     if(f(a,d)+f(b,c)>0) cnt++;
     if(f(b,c)+f(a,d)>0) cnt++;
     if(f(b,d)+f(a,c)>0) cnt++;
     cout<<cnt<<endl;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}