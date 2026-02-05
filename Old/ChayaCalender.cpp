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
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      cin>>n;
      vll v(n);
      rep(i,0,n) cin>>v[i];
      cnt=v[0];
      rep(i,1,n){
         cnt++;
         cnt=(cnt+v[i]-1)/v[i]*v[i];
      }
      cout<<cnt<<endl;
    }
    return 0;
}