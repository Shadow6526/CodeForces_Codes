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
typedef pair<int,int> pii;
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
      ll n,i,j,k,l,x,y,z,c,cnt=0,flg=0,maxi=0;
      cin>>n>>k;
      ll s=0,t=0;
      vll a(n),sb(n),sa(n),b(n);
      rep(i,0,n) cin>>a[i];
      rep(i,0,n){ 
         cin>>b[i];
         s+=a[i];
         maxi=max(maxi,b[i]);
         if(k-i-1<0) break;
         cnt=max(cnt,s+maxi*(k-i-1));
      }
      rep(j,i+1,n) cin>>l;
      cout<<cnt<<endl;
      
    }
    return 0;
}