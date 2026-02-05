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
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l=0,x,y,z,a,b,c,h=0,cnt=0,flg=0;
      cin>>n>>x;
      vll v(n);
      rep(i,0,n) cin>>v[i];
      sort(all(v));
      while(x && l<n-1){
         if(x-(v[l+1]-v[l])*(l+1)>=0) x=x-(v[l+1]-v[l])*(l+1),h=v[++l];
         else{
            h=v[l]+x/(++l);
            flg=1;
            break;
         }
      }
      if(!flg){
         h=v[l]+x/(++l);
      }    
      cout<<h<<endl;
    }
    return 0;
}