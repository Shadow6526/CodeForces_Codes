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
ll n=1,k=1;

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
ll calculate(ll i){
   return abs((2*i-n)*k+(i*(i-1)- n*(n-1)/2));
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
      ll i,cnt=0;
      cin>>n>>k;
      ll low=1,high=n;
      while(high-low>4){
         ll m1=low+(high-low)/3;
         ll m2=high-(high-low)/3;
         ll v1=calculate(m1);
         ll v2=calculate(m2);
         if(v1>v2) low=++m1;
         else high=--m2;
      }
      cnt=calculate(low);
      rep(i,low+1,high+1) cnt=min(cnt,calculate(i));
      cout<<cnt<<endl;
    }
    return 0;
}