#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)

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
   //  cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      cin>>n;
      k=log2(n/5 + 1);
      a=n-5*(pow(2,k)-1);
      b=ceil(a*1.0/pow(2,k));
      switch (b){
      case 1:
         cout<<"Sheldon";
         break;
      case 2:
         cout<<"Leonard";
         break;
      case 3:
         cout<<"Penny";
         break;
      case 4:
         cout<<"Rajesh";
         break;
      case 5:
         cout<<"Howard";
         break;
      default:
         cout<<"Howard";
         break;
      }
      cout<<endl;
         
    }
    return 0;
}