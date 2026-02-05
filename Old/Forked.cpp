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
ll const MOD=10000007;

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<char> vc;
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
    cin>>tests;
    while(tests--) {
      ll n,a,b,kx,ky,qx,qy,i,j,k,l,cnt=0,flg=0;
      cin>>a>>b>>kx>>ky>>qx>>qy;
      if(kx-a==qx+a && ky+b==qy-b) cnt++;
      if(kx-a==qx+a && ky-b==qy+b) cnt++;
      if(kx+a==qx-a && ky-b==qy+b) cnt++;
      if(kx+a==qx-a && ky+b==qy-b) cnt++;  
      if(kx-a==qx+b && ky+b==qy-a) cnt++;
      if(kx-a==qx+b && ky-b==qy+a) cnt++;
      if(kx+a==qx-b && ky-b==qy+a) cnt++;
      if(kx+a==qx-b && ky+b==qy-a) cnt++; 
      swap(a,b);
      if(kx-a==qx+a && ky+b==qy-b) cnt++;
      if(kx-a==qx+a && ky-b==qy+b) cnt++;
      if(kx+a==qx-a && ky-b==qy+b) cnt++;
      if(kx+a==qx-a && ky+b==qy-b) cnt++;  
      if(kx-a==qx+b && ky+b==qy-a) cnt++;
      if(kx-a==qx+b && ky-b==qy+a) cnt++;
      if(kx+a==qx-b && ky-b==qy+a) cnt++;
      if(kx+a==qx-b && ky+b==qy-a) cnt++;
      cout<<cnt<<endl;
      
      
      
    }
    return 0;
}