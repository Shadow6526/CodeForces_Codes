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
unordered_set<ll> c;

void INIT(){
     ll i;
     for(i=0;i*i*i<= (1e12);i++) c.insert(i*i*i);
}
bool solve(){
     ll i,j,k,n,w,cnt=0,flg=0;
     cin>>n;
     for(i=1;i*i*i <n;i++){
          if(c.count(n-i*i*i)) return 1;
     }
     return 0;
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    INIT();         
    while(tests--){
       Yesif (solve());
    } 
    return 0;
}