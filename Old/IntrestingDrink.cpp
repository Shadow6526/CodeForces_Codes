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

ll BnrSrch(const vll& v, ll target) {
    ll low=0;
    ll high=v.size()-1;
    while (low<=high) {
        ll mid=(low+high)/2;
        if (v[mid]==target) low++;
        else if (v[mid] < target) low=mid+1;
        else high=mid-1; 
    }
    return low;
}

int main() {
    fastIO();
    int tests=1;
    // cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      cin>>n;
      vll v(n);
      rep(i,0,n)cin>>v[i];
      cin>>x;
      sort(all(v));    
      rep(i,0,x){
         cin>>l;    
         cout<<BnrSrch(v,l)<<endl; 

      }
    }
    return 0;
}