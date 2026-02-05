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
   //  cin>>tests;
    while(tests--) {
      ll m,n,i,j,k,l,cnt=0,flg=0;
         cin>>n>>m;
         ll num ,den;
         cin>>num;
         rep(i,0,n) cin>>l;
         cin>>den;
         rep(i,0,m) cin>>l;
         if(n<m) cout<<"0/1";
         elif(n>m)cout<<(num*den<0 ? "-":"")<<"Infinity";
         else{
            if(num*den<0) flg++;
            num=abs(num);
            den=abs(den);
            l=__gcd(num,den);
            cout<<(flg ? "-":"")<<num/l<<'/'<<den/l;
         }
         cout<<endl;
    }
    return 0;
}